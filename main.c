#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure for Course
struct Course
{
    int courseId;
    char courseName[50];
    int totalSeats;
    int enrolled;
    struct Course *next;
};

// Structure for Registration Queue
struct Registration
{
    int rollNo;
    char studentName[50];
    int courseId;
    struct Registration *next;
};

// Global pointers
struct Course *head = NULL;

struct Registration *front = NULL;
struct Registration *rear = NULL;


// Function to add a new course
void addCourse()
{
    struct Course *newCourse, *temp;

    newCourse = (struct Course *)malloc(sizeof(struct Course));

    if (newCourse == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("\nEnter Course ID: ");
    scanf("%d", &newCourse->courseId);

    temp = head;

    if (head != NULL)
    {
        do
        {
            if (temp->courseId == newCourse->courseId)
            {
                printf("Course ID already exists!\n");
                free(newCourse);
                return;
            }

            temp = temp->next;

        } while (temp != head);
    }

    printf("Enter Course Name: ");
    scanf(" %49[^\n]", newCourse->courseName);

    printf("Enter Total Seats: ");
    scanf("%d", &newCourse->totalSeats);

    if (newCourse->totalSeats <= 0)
    {
        printf("Invalid seat capacity!\n");
        free(newCourse);
        return;
    }

    newCourse->enrolled = 0;

    if (head == NULL)
    {
        head = newCourse;
        newCourse->next = head;
    }
    else
    {
        temp = head;

        while (temp->next != head)
        {
            temp = temp->next;
        }

        temp->next = newCourse;
        newCourse->next = head;
    }

    printf("\nCourse added successfully!\n");
}


// Function to display all courses
void displayCourses()
{
    struct Course *temp;

    if (head == NULL)
    {
        printf("\nNo courses available!\n");
        return;
    }

    temp = head;

    printf("\n------ AVAILABLE COURSES ------\n");

    do
    {
        printf("\nCourse ID: %d", temp->courseId);
        printf("\nCourse Name: %s", temp->courseName);
        printf("\nTotal Seats: %d", temp->totalSeats);
        printf("\nEnrolled Students: %d", temp->enrolled);
        printf("\nAvailable Seats: %d\n",
               temp->totalSeats - temp->enrolled);

        temp = temp->next;

    } while (temp != head);
}


// Function to add registration request in queue
void registerStudent()
{
    struct Registration *newRequest;

    newRequest = (struct Registration *)
                 malloc(sizeof(struct Registration));

    if (newRequest == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("\nEnter Student Roll Number: ");
    scanf("%d", &newRequest->rollNo);

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", newRequest->studentName);

    printf("Enter Course ID: ");
    scanf("%d", &newRequest->courseId);

    newRequest->next = NULL;

    if (rear == NULL)
    {
        front = rear = newRequest;
    }
    else
    {
        rear->next = newRequest;
        rear = newRequest;
    }

    printf("\nRegistration request added to queue!\n");
}


// Function to find a course
struct Course* findCourse(int id)
{
    struct Course *temp;

    if (head == NULL)
        return NULL;

    temp = head;

    do
    {
        if (temp->courseId == id)
            return temp;

        temp = temp->next;

    } while (temp != head);

    return NULL;
}


// Function to process registration queue
void processRegistration()
{
    struct Registration *temp;
    struct Course *course;

    if (front == NULL)
    {
        printf("\nNo pending registration requests!\n");
        return;
    }

    temp = front;

    front = front->next;

    if (front == NULL)
        rear = NULL;

    course = findCourse(temp->courseId);

    printf("\n------ REGISTRATION RESULT ------\n");

    printf("Student Name: %s\n", temp->studentName);
    printf("Roll Number: %d\n", temp->rollNo);

    if (course == NULL)
    {
        printf("Course not found! Registration rejected.\n");
    }
    else if (course->enrolled < course->totalSeats)
    {
        course->enrolled++;

        printf("Course: %s\n", course->courseName);
        printf("Registration Successful!\n");
    }
    else
    {
        printf("Course is full! Registration rejected.\n");
    }

    free(temp);
}


// Function to display pending queue
void displayQueue()
{
    struct Registration *temp;

    if (front == NULL)
    {
        printf("\nRegistration queue is empty!\n");
        return;
    }

    temp = front;

    printf("\n------ PENDING REGISTRATIONS ------\n");

    while (temp != NULL)
    {
        printf("\nRoll Number: %d", temp->rollNo);
        printf("\nStudent Name: %s", temp->studentName);
        printf("\nCourse ID: %d\n", temp->courseId);

        temp = temp->next;
    }
}


// Function to free allocated memory
void freeMemory()
{
    struct Course *temp;
    struct Course *current;

    if (head != NULL)
    {
        current = head->next;

        while (current != head)
        {
            temp = current;
            current = current->next;
            free(temp);
        }

        free(head);
        head = NULL;
    }

    while (front != NULL)
    {
        temp = (struct Course *)front;
        front = front->next;
        free(temp);
    }

    rear = NULL;
}


// Main function
int main()
{
    int choice;

    do
    {
        printf("\n\n================================");
        printf("\n STUDENT COURSE REGISTRATION");
        printf("\n================================");

        printf("\n1. Add Course");
        printf("\n2. Display Courses");
        printf("\n3. Register Student");
        printf("\n4. Process Registration");
        printf("\n5. Display Pending Queue");
        printf("\n6. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addCourse();
                break;

            case 2:
                displayCourses();
                break;

            case 3:
                registerStudent();
                break;

            case 4:
                processRegistration();
                break;

            case 5:
                displayQueue();
                break;

            case 6:
                freeMemory();
                printf("\nThank you for using the system!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 6);

    return 0;
}
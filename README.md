# Student Course Registration System

## About the Project
The Student Course Registration System is a mini project developed using the C programming language as part of Data Structures and Algorithms (DSA).

The project helps manage available courses and student registration requests using two important data structures: Circular Linked List and Queue.

## Technologies Used
- Programming Language: C
- IDE: Visual Studio Code
- Data Structures:
  - Circular Linked List
  - Queue

## Features
- Add new courses.
- Display all available courses.
- Register students for courses.
- Process registration requests in FIFO order.
- Display pending registration requests.
- Check course seat availability.
- Reject registration if a course is full.

## Data Structures Used

### 1. Circular Linked List
- Used to store available courses.
- Each node contains Course ID, Course Name, Total Seats and Enrolled Students.
- The last node points back to the first node.

### 2. Queue
- Used to store student registration requests.
- Follows FIFO (First In First Out).
- The first registration request is processed first.

## How to Run the Project

**Step 1:** Clone the repository.

```bash
git clone YOUR_REPOSITORY_LINK
```

**Step 2:** Open the project folder in VS Code.

**Step 3:** Compile the C program.

```bash
gcc main.c -o main
```

**Step 4:** Run the program.

```bash
./main
```

For Windows PowerShell:

```bash
.\main.exe
```

## Project Menu

1. Add Course
2. Display Courses
3. Register Student
4. Process Registration
5. Display Pending Queue
6. Exit

## Learning Outcomes
- Understanding of Circular Linked List.
- Understanding of Queue and FIFO operations.
- Practical use of structures and pointers in C.
- Learning dynamic memory allocation using malloc().
- Improving problem-solving and programming skills.

## Future Improvements
- Store student records permanently using file handling.
- Prevent duplicate student registrations.
- Add student search and cancellation features.
- Develop a graphical user interface.

## Author
**Vineet Jangra**

B.Tech – Computer Science and Engineering (AI)

## Project Type
Academic Mini Project – Data Structures and Algorithms (DSA)

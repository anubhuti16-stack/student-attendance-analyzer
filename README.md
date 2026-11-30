Student Attendance Analyzer

1. Project Title

Student Attendance Analyzer

⸻

1. Problem Statement

Develop a C program to record and analyze attendance for a class of students.

The program stores attendance for at least 10 students across multiple classes, records whether a student is present or absent, calculates each student’s attendance percentage, and identifies students whose attendance is below 75%.

⸻

1. Team Details

Batch: 30

Team Members
- Reet
- ⁠Anubhuti

⸻

1. Objectives

The main objectives of this project are:

* To record attendance of 10 students.
* To store attendance for multiple classes.
* To record students as Present or Absent.
* To calculate the attendance percentage of every student.
* To display the complete attendance report.
* To display an individual student’s attendance report.
* To identify students having attendance below 75%.
* To apply basic C programming concepts in a practical program.

⸻

1. Features of the Program

The Student Attendance Analyzer provides the following features:

* Stores attendance for 10 students.
* Records attendance for 5 classes.
* Uses 1 for Present and 0 for Absent.
* Checks for invalid attendance input.
* Calculates the number of classes attended by each student.
* Calculates attendance percentage automatically.
* Displays the complete attendance report.
* Displays an individual student’s attendance report.
* Displays students whose attendance is below 75%.
* Provides a menu-driven interface.
* Provides an option to exit the program.

⸻

1. Algorithm

1. Start the program.
2. Store the names of 10 students.
3. Create a 2D array to store attendance for 5 classes.
4. Take attendance input for every student in every class.
5. Enter 1 for Present and 0 for Absent.
6. Check whether the entered attendance is valid.
7. If the input is invalid, ask the user to enter it again.
8. Count the total number of classes attended by each student.
9. Calculate attendance percentage using:

Attendance Percentage = (Number of Classes Present / Total Number of Classes) × 100

1. Display the main menu.
2. If the user selects option 1, display the complete attendance report.
3. If the user selects option 2, display the selected student’s individual report.
4. If the user selects option 3, display students having attendance below 75%.
5. If the user selects option 4, exit the program.
6. Repeat the menu until the user chooses Exit.
7. End the program.

⸻

1. Pseudocode

START
Set STUDENTS = 10
Set CLASSES = 5
Store Student1 to Student10
FOR each class
    FOR each student
        INPUT attendance
        WHILE attendance is not 0 or 1
            Display "Invalid Input"
            INPUT attendance again
        END WHILE
    END FOR
END FOR
FOR each student
    Set present count = 0
    FOR each class
        IF attendance = 1
            Increase present count by 1
        END IF
    END FOR
    Calculate percentage =
    (present count / total classes) * 100
END FOR
DO
    Display Menu
    1. View Complete Attendance Report
    2. View Individual Student Report
    3. View Students Below 75% Attendance
    4. Exit
    INPUT choice
    IF choice = 1
        Display complete attendance report
    ELSE IF choice = 2
        INPUT student number
        Display individual student report
    ELSE IF choice = 3
        FOR each student
            IF percentage < 75
                Display student name and percentage
            END IF
        END FOR
    ELSE IF choice = 4
        Display "Program ended successfully"
    ELSE
        Display "Invalid Choice"
    END IF
WHILE choice is not 4
STOP

⸻

1. Flowchart

The flowchart of the program represents the following process:

Start → Initialize Students and Classes → Enter Attendance → Validate Input → Calculate Present Count → Calculate Attendance Percentage → Display Menu → Perform Selected Operation → Exit → End

The flowchart image is included separately in the project repository as:

flowchart.png

⸻

1. C Programming Concepts Used

The following basic C programming concepts are used in this project:

Variables

Variables are used to store values such as menu choice, student number, attendance, and loop counters.

Arrays

A one-dimensional array is used to store the number of classes attended and attendance percentages.

Two-Dimensional Array

A two-dimensional array is used to store attendance because attendance depends on both the student and the class.

int attendance[STUDENTS][CLASSES];

For Loop

for loops are used to take attendance and calculate attendance for all students.

While Loop

A while loop is used to check invalid attendance input.

Do-While Loop

A do-while loop is used to display the menu repeatedly until the user selects Exit.

If-Else Statement

if-else statements are used for input validation and checking whether attendance is below 75%.

Switch Statement

A switch statement is used to perform different operations according to the menu choice.

printf() and scanf()

printf() is used to display information and scanf() is used to take input from the user.

⸻

1. Compilation and Execution

Using GCC

Compile the program using:

gcc student_attendance.c -o student_attendance

Run the program using:

./student_attendance

On Windows

After compilation, the program can be executed using:

student_attendance.exe

The program can also be compiled and executed using any C-supported IDE or compiler.

⸻

1. Sample Output

Example complete attendance report:

========== ATTENDANCE REPORT ==========
Student          Present   Absent   Percentage
------------------------------------------------
Student1            3         2       60.00%
Student2            5         0      100.00%
Student3            4         1       80.00%
Student4            2         3       40.00%
Student5            4         1       80.00%
Student6            3         2       60.00%
Student7            4         1       80.00%
Student8            5         0      100.00%
Student9            3         2       60.00%
Student10           3         2       60.00%

Example students below 75% attendance:

===== STUDENTS BELOW 75% ATTENDANCE =====
Student1 - 60.00%
Student4 - 40.00%
Student6 - 60.00%
Student9 - 60.00%
Student10 - 60.00%

⸻

1. Sample Test Cases

Test Case	Input / Action	Expected Output	Actual Output	Result
1	Enter 1 for attendance	Student recorded as Present	Student recorded as Present	Pass
2	Enter 0 for attendance	Student recorded as Absent	Student recorded as Absent	Pass
3	Enter invalid value such as 2	Program asks for 0 or 1 again	Invalid input message displayed	Pass
4	Select menu option 1	Complete attendance report displayed	Complete report displayed	Pass
5	Select option 2 and enter student number 4	Student4 report displayed	Student4 report displayed	Pass
6	Select menu option 3	Students below 75% displayed	Students below 75% displayed	Pass
7	Select menu option 4	Program exits	Program ended successfully	Pass

⸻

1. Expected Output

The program generates:

* Student-wise attendance report.
* Number of classes attended by each student.
* Number of classes missed by each student.
* Attendance percentage of each student.
* Individual student attendance report.
* List of students whose attendance is below 75%.

⸻

1. Conclusion

The Student Attendance Analyzer successfully records and analyzes attendance for 10 students across multiple classes. It calculates attendance percentages and identifies students whose attendance is below the required 75% threshold.

This project demonstrates the practical use of basic C programming concepts such as arrays, loops, conditional statements, switch statements, input/output operations, and two-dimensional arrays.

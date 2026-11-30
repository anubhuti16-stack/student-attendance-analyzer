#include <stdio.h>

// Total number of students
#define STUDENTS 10

// Total number of classes
#define CLASSES 5

int main()
{
    // Names of 10 students
    char names[STUDENTS][20] = {
        "Student1",
        "Student2",
        "Student3",
        "Student4",
        "Student5",
        "Student6",
        "Student7",
        "Student8",
        "Student9",
        "Student10"
    };

    // 2D array to store attendance
    // 1 means Present and 0 means Absent
    int attendance[STUDENTS][CLASSES];

    // Stores number of classes attended by each student
    int present[STUDENTS] = {0};

    // Stores attendance percentage of each student
    float percentage[STUDENTS];

    int i, j;
    int choice;
    int studentNumber;

    printf("=====================================\n");
    printf("     STUDENT ATTENDANCE ANALYZER\n");
    printf("=====================================\n");

    printf("\nEnter attendance for %d classes.\n", CLASSES);
    printf("Enter 1 for Present and 0 for Absent.\n");

    // Taking attendance class by class
    for (j = 0; j < CLASSES; j++)
    {
        printf("\n----- Class %d -----\n", j + 1);

        // Taking attendance of all 10 students
        for (i = 0; i < STUDENTS; i++)
        {
            printf("%s: ", names[i]);
            scanf("%d", &attendance[i][j]);

            // Checking for invalid attendance input
            while (attendance[i][j] != 0 && attendance[i][j] != 1)
            {
                printf("Invalid input! Enter only 1 or 0: ");
                scanf("%d", &attendance[i][j]);
            }
        }
    }

    // Calculating attendance of every student
    for (i = 0; i < STUDENTS; i++)
    {
        present[i] = 0;

        // Counting the number of classes attended
        for (j = 0; j < CLASSES; j++)
        {
            if (attendance[i][j] == 1)
            {
                present[i]++;
            }
        }

        // Calculating attendance percentage
        percentage[i] = ((float)present[i] / CLASSES) * 100;
    }

    // Display menu until user chooses Exit
    do
    {
        printf("\n=====================================\n");
        printf("                MENU\n");
        printf("=====================================\n");

        printf("1. View Complete Attendance Report\n");
        printf("2. View Individual Student Report\n");
        printf("3. View Students Below 75%% Attendance\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            // Complete attendance report
            case 1:

                printf("\n========== ATTENDANCE REPORT ==========\n");

                printf("\nStudent\t\tPresent\tAbsent\tPercentage\n");
                printf("------------------------------------------------\n");

                for (i = 0; i < STUDENTS; i++)
                {
                    printf("%s\t\t%d\t%d\t%.2f%%\n",
                           names[i],
                           present[i],
                           CLASSES - present[i],
                           percentage[i]);
                }

                break;

            // Individual student's attendance
            case 2:

                printf("\nEnter student number (1-10): ");
                scanf("%d", &studentNumber);

                // Checking if student number is valid
                if (studentNumber >= 1 && studentNumber <= 10)
                {
                    i = studentNumber - 1;

                    printf("\n===== STUDENT REPORT =====\n");

                    printf("Name: %s\n", names[i]);
                    printf("Total Classes: %d\n", CLASSES);
                    printf("Present: %d\n", present[i]);
                    printf("Absent: %d\n", CLASSES - present[i]);
                    printf("Attendance: %.2f%%\n", percentage[i]);

                    // Checking attendance requirement
                    if (percentage[i] < 75)
                    {
                        printf("Status: Attendance Below 75%%\n");
                    }
                    else
                    {
                        printf("Status: Attendance Satisfactory\n");
                    }
                }
                else
                {
                    printf("Invalid student number!\n");
                }

                break;

            // Display students whose attendance is below 75%
            case 3:

                printf("\n===== STUDENTS BELOW 75%% ATTENDANCE =====\n");

                for (i = 0; i < STUDENTS; i++)
                {
                    if (percentage[i] < 75)
                    {
                        printf("%s - %.2f%%\n",
                               names[i],
                               percentage[i]);
                    }
                }

                break;

            // Exit program
            case 4:

                printf("\nProgram ended successfully.\n");
                printf("Thank you!\n");

                break;

            // If user enters an incorrect menu choice
            default:

                printf("\nInvalid choice! Please enter 1 to 4.\n");
        }

    } while (choice != 4);

    return 0;
}

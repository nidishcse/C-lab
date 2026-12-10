
#include <stdio.h>

#define MAX 100

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct Employee emp[MAX];
    int count = 0;
    int choice, i, searchId, found;

    do
    {
        printf("\n===== EMPLOYEE MANAGEMENT SYSTEM =====\n");
        printf("1. Add Employee\n");
        printf("2. Display All Employees\n");
        printf("3. Search Employee by ID\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (count < MAX)
                {
                    printf("Enter Employee ID: ");
                    scanf("%d", &emp[count].id);

                    printf("Enter Employee Name: ");
                    scanf(" %49[^\n]", emp[count].name);

                    printf("Enter Employee Salary: ");
                    scanf("%f", &emp[count].salary);

                    count++;

                    printf("\nEmployee added successfully!\n");
                }
                else
                {
                    printf("\nEmployee storage is full!\n");
                }
                break;

            case 2:
                if (count == 0)
                {
                    printf("\nNo employee records available.\n");
                }
                else
                {
                    printf("\n----- EMPLOYEE DETAILS -----\n");

                    for (i = 0; i < count; i++)
                    {
                        printf("\nEmployee %d\n", i + 1);
                        printf("ID     : %d\n", emp[i].id);
                        printf("Name   : %s\n", emp[i].name);
                        printf("Salary : Rs. %.2f\n",
                               emp[i].salary);
                    }
                }
                break;

            case 3:
                printf("Enter Employee ID to search: ");
                scanf("%d", &searchId);

                found = 0;

                for (i = 0; i < count; i++)
                {
                    if (emp[i].id == searchId)
                    {
                        printf("\nEmployee Found!\n");
                        printf("ID     : %d\n", emp[i].id);
                        printf("Name   : %s\n", emp[i].name);
                        printf("Salary : Rs. %.2f\n",
                               emp[i].salary);

                        found = 1;
                        break;
                    }
                }

                if (found == 0)
                {
                    printf("\nEmployee not found.\n");
                }
                break;

            case 4:
                printf("\nExiting Employee Management System.\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 4);

    return 0;
}

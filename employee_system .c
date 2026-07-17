#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
};

int main() {
    struct Employee emp[100];
    int n = 0, choice, id, i, found;

    do {
        printf("\n===== EMPLOYEE MANAGEMENT SYSTEM =====\n");
        printf("1. Add Employee\n");
        printf("2. View Employees\n");
        printf("3. Search Employee\n");
        printf("4. Update Employee\n");
        printf("5. Delete Employee\n");
        printf("6. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice) {

        case 1:
            printf("Enter ID: ");
            scanf("%d", &emp[n].id);
            printf("Enter Name: ");
            scanf("%s", emp[n].name);
            printf("Enter Salary: ");
            scanf("%f", &emp[n].salary);
            n++;
            printf("Employee Added Successfully!\n");
            break;

        case 2:
            printf("\nID\tName\tSalary\n");
            for(i = 0; i < n; i++)
                printf("%d\t%s\t%.2f\n", emp[i].id, emp[i].name, emp[i].salary);
            break;

        case 3:
            printf("Enter ID to Search: ");
            scanf("%d", &id);
            found = 0;
            for(i = 0; i < n; i++)
                if(emp[i].id == id){
                    printf("ID: %d\nName: %s\nSalary: %.2f\n", emp[i].id, emp[i].name, emp[i].salary);
                    found = 1;
                }
            if(!found) printf("Employee Not Found!\n");
            break;

        case 4:
            printf("Enter ID to Update: ");
            scanf("%d", &id);
            for(i = 0; i < n; i++)
                if(emp[i].id == id){
                    printf("Enter New Name: ");
                    scanf("%s", emp[i].name);
                    printf("Enter New Salary: ");
                    scanf("%f", &emp[i].salary);
                    printf("Updated Successfully!\n");
                }
            break;

        case 5:
            printf("Enter ID to Delete: ");
            scanf("%d", &id);
            for(i = 0; i < n; i++)
                if(emp[i].id == id){
                    for(int j = i; j < n - 1; j++)
                        emp[j] = emp[j + 1];
                    n--;
                    printf("Deleted Successfully!\n");
                    break;
                }
            break;

        case 6:
            printf("Thank You!\n");
            break;

        default:
            printf("Invalid Choice!\n");
        }

    } while(choice != 6);

    return 0;
}
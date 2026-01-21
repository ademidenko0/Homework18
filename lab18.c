#include <stdio.h>
#include <locale.h>

#define SIZE 5

typedef struct {
    char lastName[30];
    char firstName[30];
    char middleName[30];
    char position[30];
    float salary;
    int birthDay;
    int birthMonth;
    int birthYear;
} employee_t;

void fill_array(employee_t* arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("\nСотрудник %d\n", i + 1);
        printf("Фамилия: ");   
        scanf("%s", arr[i].lastName);
        printf("Имя: ");       
        scanf("%s", arr[i].firstName);
        printf("Отчество: ");  
        scanf("%s", arr[i].middleName);
        printf("Должность: "); 
        scanf("%s", arr[i].position);
        printf("Зарплата: "); 
        scanf("%f", &arr[i].salary);
        printf("Дата рождения (д м г): ");
        scanf("%d %d %d",
            &arr[i].birthDay,
            &arr[i].birthMonth,
            &arr[i].birthYear);
    }
}

void print_employee(employee_t e) {
    printf("%-10s %-10s %-12s %-12s %8.2f  %02d.%02d.%04d\n",
        e.lastName, e.firstName, e.middleName,
        e.position, e.salary,
        e.birthDay, e.birthMonth, e.birthYear);
}

void print_may(employee_t* arr, int size) {
    printf("\nСотрудники, родившиеся в мае:\n");
    for (int i = 0; i < size; i++) {
        if (arr[i].birthMonth == 5) {
            print_employee(arr[i]);
        }
    }
}

void main() {
    setlocale(LC_ALL, "RUS");

    employee_t employees[SIZE];

    fill_array(employees, SIZE);
    print_may(employees, SIZE);

    system("pause");
}

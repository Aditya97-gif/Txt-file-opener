#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

struct employeee {
    int id;
    char name[20];
    float salary;
};

void file_write_employee(struct employeee emp1, struct employeee emp2) {
    FILE *file = fopen("test.txt", "w");
    if (file != NULL) {
        fprintf(file, "Employee 1: ID=%d, Name=%s, Salary=%.2f\n", emp1.id, emp1.name, emp1.salary);
        fprintf(file, "Employee 2: ID=%d, Name=%s, Salary=%.2f\n", emp2.id, emp2.name, emp2.salary);
        fclose(file);
        printf("Employee info written to test.txt\n");
    } else {
        printf("Failed to open file for writing.\n");
    }
}

int main() {
    struct employeee emp1, emp2;
    emp1.id = 1;
    emp1.salary = 50000.50;
    snprintf(emp1.name, sizeof(emp1.name), "Alice");
    emp2.id = 2;
    emp2.salary = 60000.75;
    snprintf(emp2.name, sizeof(emp2.name), "Bob");

    printf("Employee 1: ID=%d, Name=%s, Salary=%.2f\n", emp1.id, emp1.name, emp1.salary);
    printf("Employee 2: ID=%d, Name=%s, Salary=%.2f\n", emp2.id, emp2.name, emp2.salary);

    file_write_employee(emp1, emp2);
    return 0;
}
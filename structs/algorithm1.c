#include <stdio.h>

/*
Create a structure called "Student" with members name, age, and total marks. Write a C program to input data for two students, display their information, and find the average of total marks.
*/

struct Student
{
	char name[50];
	int age;
	float mark;
};

int main(void)
{
	struct Student student1;
	struct Student student2;

	fprintf(stdout, "enter name for student 1: ");
	scanf("%s", student1.name);
	fprintf(stdout, "enter age for student 1: ");
	scanf("%d", &student1.age);
	fprintf(stdout, "enter mark for student 1: ");
	scanf("%f", &student1.mark);

	fprintf(stdout, "enter name for student 2: ");
        scanf("%s", student2.name);
        fprintf(stdout, "enter age for student 2: ");
        scanf("%d", &student2.age);
        fprintf(stdout, "enter mark for student 2: ");
        scanf("%f", &student2.mark);

	float mean = (student1.mark + student2.mark) / 2;

	fprintf(stdout, "avarage of marks: %.2f\n", mean);

	return 0;
}

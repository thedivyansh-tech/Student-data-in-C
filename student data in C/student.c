#include <stdio.h>

struct student
{
    char student[50];
    int cls;
    float marks;
} s[3];

int i;

int main()
{
    for (i = 0; i < 3; i++)
    {
        printf("\nEnter your name : ");
        scanf("%s", s[i].student);

        printf("Enter your class : ");
        scanf("%d", &s[i].cls);

        printf("Enter your marks : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n\nData of all the candidates:\n");

    for (i = 0; i < 3; i++)
    {
        printf("\nStudent = %s\tClass = %d\tMarks = %.2f",
               s[i].student,
               s[i].cls,
               s[i].marks);
    }

    return 0;
}
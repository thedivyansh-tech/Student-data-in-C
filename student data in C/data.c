#include <stdio.h>

struct student
{
    int id;
    char name[50];
    int marks;
} s[5];

int i;

int main()
{
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter id : ");
        scanf("%d", &s[i].id);

        printf("Enter name : ");
        scanf("%s", s[i].name);

        printf("Enter marks : ");
        scanf("%d", &s[i].marks);
    }

    printf("\n\nData of all the candidates:\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nID = %d\tName = %s\tMarks = %d",
               s[i].id,
               s[i].name,
               s[i].marks);
    }

    return 0;
}
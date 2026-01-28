#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int x = get_int("what is x?");
if (x<30)
{
    printf("E\n");
}
else if (x>=30 && x<=34)
{
    printf("D-\n");
}
else if (x>=35 && x<=39)
{
    printf("D\n");
}
else if (x>40 && x<=44)
{
    printf("D+\n");
}
else if (x>=45 && x<=49)
{
    printf("C-\n");
}
else if (x>=50 && x<=54)
{
    printf("C\n");
}
else if (x>=55 && x<=59)
{
    printf("C+\n");
}
else if (x>=60 && x<=64)
{
    printf("B-\n");
}
else if (x>=65 && x<=69)
{
    printf("B\n");
}
else if (x>=70 && x<=74)
{
    printf("B+\n");
}
else if (x>=75 && x<=79)
{
    printf("A-\n");
}
else if (x>=80 && x<=100)
{
    printf("A\n");
}
}

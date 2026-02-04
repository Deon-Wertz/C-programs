#include <stdio.h>
#include <conio.h>
int main()
{
float radius, circle;
printf("Enter the readius of circle:");
scanf("%2f", &radius);
circle=3.14f*radius*radius;
printf("Area of circle is: %2f", circle);
return 0;
getch();
}
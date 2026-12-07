#include<stdio.h>

void circle()
{
    float radius, area;
    printf("enter the radius of circle: ");
    scanf("%f", &radius);
    area = 3.14 *radius*radius;
    printf("the area of circle is: %f\n", area);

}

// area of rectangle 

void rectangle()
{
    float length, breadth, area;
    printf("enter the length of rectangle :");
    scanf("%f", &length);
    printf("enter the  breadth of rectangle :");
    scanf("%f", &breadth);
    area = length * breadth;
    printf("the area of rectangle is: %f\n", area);

}

//area of triangle 

void triangle()
{
    float base, height, area;
    printf("enter the base of triangle :");
    scanf("%f", &base);
    printf("enter the height of triangle :");
    scanf("%f", &height);
    area = 0.5 *base *height;
    printf(" the area of triangle is: %f\n", area);

}
int main()
{
    circle();
    rectangle();
    triangle();
    return 0;
}
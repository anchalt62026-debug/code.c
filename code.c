#include<stdio.h>
//function of circle
void circle()
{
    float r,area;
    printf("enter radius");
    scanf("%f",&r);
    area=3.14*r*r;
    printf("area of circle=%.2f\n",area);
}
//function for rectangle
void rectangle()
{
    float l,b,area;
    printf("enter length and breadth");
    scanf("%f%f",&l,&b);
    area=l*b;
    printf("area of rectangle=%.2f\n",area);
}
//function for triangle
void triangle()
{
    float b,h,area;
    printf("enter base and height");
    scanf("%f%f",&b,&h);
    area=0.5*b*h;
    printf("area of triangle=%.2f\n",area);
}
int main()
{
    circle();
    rectangle();
    triangle();
    return 0;
}
                            
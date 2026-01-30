#include <stdio.h>

int main()
{
    char sec = 'C';
    char name = 'P';
    int rollno = 82;
    printf("Name =%c", name);
    printf("\nRoll No =%d", rollno);
    printf("\nSection=%c", sec);

    int a = 10;
    int b = 3;
    printf("\nSum:%d", a + b);
    printf("\nDifference:%d", a - b);
    printf("\nProduct:%d", a * b);

    float x = 10.98655;
    printf("\nFloating No :%.2f", x);

    char p = 'P';
    printf("\nASCII Value:%d", p);

    int q = 87;
    printf("\nChar Value:%c", q);

    int c = 34;
    printf("\nC=%f", (float)c);

    float d = 12.54;
    printf("\nD=%d", (int)d);

    double e = 12.23456433223;
    printf("\nE=%d", (int)e);

    int f = 12;
    float g = 12.43;
    printf("\nSum=%f", f + g);

    int area = 23;
    printf("\nArea:%d", area * area);
}
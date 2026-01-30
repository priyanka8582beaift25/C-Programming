// Ternary operator
// c=(a>b)?a:b; here ? represent if condition and : represent else condition

// Question 10:- read two integer and print the greater number using ternary operator.
// #include <stdio.h>
// int main()
// {
//     int a = 5;
//     int b = 6;
//     int c = (a > b) ? a : b;
//     printf("%d", c);
//     return 0;
// }

// Question 11:- Read an integer and print EVEN if it is an even otherwise print odd using ternary operator.
// #include <stdio.h>
// int main()
// {
//     int a = 5;
//     int b = 6;
//     (a % 2 == 0) ? printf("even") : printf("odd");
//     (b % 2 == 0) ? printf("even") : printf("odd");
//     return 0;
// }

// Question 12:- Read marks if marks are 40 or more print pass otherwise print fail.
// #include <stdio.h>
// int main()
// {
//     int a = 45;
//     int b = 26;
//     (a >= 40) ? printf("pass") : printf("fail");
//     (b >= 40) ? printf("pass") : printf("fail");
//     return 0;
// }

// Question 13:- read an integer and check whether it is positive or negative using ternary operator.
// #include <stdio.h>
// int main()
// {
//     int a = 45;
//     (a > 0) ? printf("positive") : printf("negative");

//     return 0;
// }

// Question 14:-
// Add an interger 5 and float 2.5 and print the result.
// #include <stdio.h>
// int main()
// {
//     int a = 5;
//     float c;
//     float b = 2.5;
//     c = a;
//     printf("%f", c + b);
//     return 0;
// }

// Question 15:- evaluate and print the result.
// #include <stdio.h>
// int main()
// {
//     int a = 10;
//     float c;
//     float b = 4.0;
//     c = a;
//     printf("%.1f", c / b);
//     return 0;
// }

// Question 16:- typecast float 9.8 into an integer 9 and print the result.
// #include <stdio.h>
// int main()
// {
//     float a = 9.8;
//     int c;
//     c = a;
//     printf("%d", c);
//     return 0;
// }

// Question 17:- evaluate and print the result of (float)5/2.
// #include <stdio.h>
// int main()
// {
//     float a = 5;
//     int b = 2;
//     printf("%.1f", a / b);
//     return 0;
// }

// Question 18:- assign an float value 7.9 to an integer variable and print integer value.
// #include <stdio.h>
// int main()
// {
//     float a = 7.5;
//     int b = a;
//     printf("%d", b);
//     return 0;
// }

// Question 19:- take two number print greater value using ternary operator.
// #include <stdio.h>
// int main()
// {
//     int a = 4;
//     float b = 4.5;
//     printf("%.1f", (a > b) ? a : b);
//     return 0;
// }

// Question 20:- read three integers and print largest number using ternary operator.
// galat approach
// #include <stdio.h>
// int main(){
//     int a=10;
//     int b=25;
//     int c=15;
//     printf("%d",(a>b) & (a>c)?a:(b>a)&(b>c)?b:c);

//     return 0;
// }

// // Correct approach:-
// #include <stdio.h>
// int main()
// {
//     int a = 10;
//     int b = 25;
//     int c = 15;
//     printf("%d",(a>b)?((a>c)?a:c): (b));

//     return 0;
// }

// Question 21:-

////////////// If-else

// Question1:- read an integer if the number is positive print positive.
// int main()
// {
//     int a = 5;
//     if (a > 0)
//     {
//         printf("positive");
//     }
//     else
//     {
//         printf("negative");
//     }
// }

// Question2:-read an integer if the number is even print even otherwise print odd.
// int main()
// {
//     int a = 5;
//     if (a % 2 == 0)
//     {
//         printf("even");
//     }
//     else
//     {
//         printf("odd");
//     }
// }
//finding sum and average of three numbers
#include<stdio.h>
int main()
{
int a,b,c,sum;
float avg;
printf ("enter the three numbers:\n");
scanf ("%d%d%d",&a,&b,&c);
sum=a+b+c;
avg=(a+b+c)/3;
printf ("the sum of three numbers is :%d\n",sum);
printf ("the average of three numbers is :%f",avg);
}
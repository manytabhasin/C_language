#include<stdio.h>
int main()
{
    float tbill;
    int calls;
    printf("enter the numver  of calls");
    scanf("%d", &calls);
    if (calls <= 100) 
       printf("the total bill is free");
    if(calls>=101)&&(calls<=200)
    {
     calls = calls - 100;
        tbill = calls * 1;
    }
    if(calls>=201)&&(calls<=300)
       {
        calls = calls - 200;
        tbill = 100 + (calls * 2);
       }
    if(calls>=301)&&(calls<=400)
       {
        calls = calls - 300;
        tbill = 300 + (calls * 4);
       }
    if(calls>=401)
       {
        calls = calls - 400;
        tbill = 700 + (calls * 6);
       }
    printf("the total bill is %f", tbill);
}
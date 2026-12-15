
#include <stdio.h>
int main()
{
    int n, i, sum, res;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("\nNumbers from 1 to %d:\n", n);
    for(i = 1; i <= n; i++)
    {
        printf("%d ", i);
    }
    sum = 0;
    i = 1;
    while(i <= n)
    {
        sum = sum + i;
        i++;
    }
    res = 1;
    i = 1;
    do
    {
        res = res * i;
        i++;
    } 
        while(i <= n);
    printf("\n\nSum of numbers = %d", sum);
    printf("\nFactorial of %d = %d", n, res);
    return 0;
}
//
OUTPUT
===== BRANCHING STATEMENTS ===== 
Enter the first number: 25 
Enter the second number: 18 
----- MENU -----
1. Check Positive, Negative or Zero 
2. Check Even or Odd 
3. Find Largest of Two Numbers 
4. Check Divisibility by 5 
Enter your choice: 3 
----- RESULT -----
25 is the Largest Number

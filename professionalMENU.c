#include <stdio.h>

int main()

{
    while (1)

    {

        char x;

        printf("\n======= THE MENU =======\n");
        printf("Please pick the desired operation you want to you\n");
        printf("A).  Find Even/Odd.\n");
        printf("B).  Find Leap year.\n");
        printf("C).  Find largest number among all.\n");
        printf("D).  Find the second largest number among all.\n");
        printf("E).  exit the program.\n");

        printf("\n Enter your choice:\n");
        scanf(" %c", &x);

        switch (x)
        {
            // even/odd  code starts here
        case 'A':
        case 'a':

        {
            printf("You have chosen option 'A'.\n");

            int m;

            printf("Enter your number:\n");
            scanf("%d", &m);

            if (m % 2 == 0)
            {
                printf("%d is an even number.\n", m);
            }

            else
            {
                printf("%d is an odd number.\n", m);
            }

            break;
        }

        // leap year code starts here
        case 'B':
        case 'b':
        {

            printf("You have chosen option 'B'.\n");

            int n;
            printf("Enter the desired year:");
            scanf("%d", &n);

            if ((n % 4 == 0 && n % 100 != 0) || (n % 400 == 0))
            {
                printf("%d is a leap year.", n);
            }

            else
            {
                printf("%d is not a leap year.", n);
            }

            break;
        }

        // largest number code starts here
        case 'C':
        case 'c':
        {

            printf("You have chosen option 'C'.\n");

            int p, q, r;

            printf("Insert your numbers:\n");
            scanf(" %d %d %d", &p , &q , &r);

            if (p > q && p > r)
            {
                printf("%d is the largest number\n", p);
            }

            else if (q > p && q > r)
            {
                printf("%d is the largest number\n", q);
            }

            else
            {
                printf("%d is the largest number\n", r);
            }

            break;
        }

        // 2nd largest code starts here
        case 'D':
        case 'd':
        {

            printf("You have chosen option 'D'.\n");

            int e, f, g;
            printf("Enter the desired numbers:\n");
            scanf("%d %d %d", &e , &f , &g);

            if ((e > f && e < g) || (e > g && e < f))
            {
                printf("%d is the second largest number.", e);
            }

            else if ((f > e && f < g) || (f > g && f < e))
            {
                printf("%d is the second largest number.", f);
            }

            else
            {
                printf("%d is the second largest number.", g);
            }

            break;
        }

        // Exit code
        case 'e':
        case 'E':
        {

            return 0;
        }

        default:
        {
            printf("\n<========INVALID INPUT========>\n");

            break;
        }
        }
    }
}
#include <stdio.h>

int main()
{

    char x ;


    printf("\n======= THE MENU =======\n");
    printf("Please pick the desired operation you want to you\n");
    printf("A).  Find Even/Odd.\n");
    printf("B).  Find Leap year.\n");
    printf("C).  Find largest number amoung all.\n");
    printf("D).  Find the second largest number amoung all.\n");
        
        printf("\n Enter your choice:\n");
        scanf(" %c" , &x);


        // even/odd code starts here


        if (x == 'a' || x == 'A')
        {
            printf("You have chosen option 'A'.\n");

          int m;

            printf("Enter your number:\n");
                scanf("%d", &m);

                if (m % 2 == 0)
                {
                    printf("%d is an even number.\n" , m);
                }
                
                else
                {
                    printf("%d is an odd number.\n" , m);
                }
                
        }


        // leap year code starts here
        else if (x == 'b' || x == 'B')
        {
           printf("You have chose option 'B'.\n");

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
        }
    

        // largest number code starts here
            else if (x == 'c' || x == 'C')
        {
           printf("You have chose option 'C'.\n");

           int p,q,r ;
    
   printf("Insert your numbers:\n");
   scanf(" %d",  &p);
    scanf("%d" , &q);
    scanf("%d" , &r);

   if (p>q && p>r)
   {
    printf("%d is the largest number\n" , p);
   }

   else if (q>p && q>r)
   {
    printf("%d is the largest number\n" , q);
   }

   else
   {
    printf("%d is the largest number\n" , r);
   }
        }


    // 2nd largest code starts here
    else if (x == 'd' || x == 'D')
    {
        printf("You have chose option 'D'.\n");
          
            int e,f,g;
     printf("Enter the desired numbers:\n");
     scanf("%d", &e);
     scanf("%d", &f);
     scanf("%d", &g);


     if ((e>f && e<g) || (e>g && e<f))
     {
        printf("%d is the second largest number.", e);
     }


     else if ((f>e && f<g) || (f>g && f<e))
     {
        printf("%d is the second largest number.", f);
     }
     

     else
     {
        printf("%d is the second largest number.", g);
     }


    }


    else
    {
        printf("\n<========INVALID INPUT========>\n");
    }
    
    

    return 0;

}
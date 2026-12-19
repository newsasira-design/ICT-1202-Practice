#include<stdio.h>
int main (void)
{
	float num1, num2, sum, diff, product, quotient;
	printf("ENTER FIRST NUMBER: ");
	scanf("%f",&num1);
	printf("ENTER SECOND NUMBER: ");
	scanf("%f",&num2);
	printf("\n AVAILABLE OPERATIONS: ");
	printf("\n1-ADD,2-SUBTRACT,3-MULTIPLY,4-DIVIDE");
	printf("\n ENTER YOUR CHOICE 1-4: ");
	scanf("%d",&&choice);
	
	switch(choice)
	{
		case 1:
			sum= num1 + num2;
		    printf("%.1f + %.f", num1, num2, sum);
		    break;
		case 2:
			diff= num1 - num2;
		    printf("%.1f - %.f", num1, num2, diff);
		    break;
		case 3:
		    product= num1 * num2;
		    printf("%.1f x %.f", num1, num2, product); 
		    break;
		case 4:
			quotient= num1 / num2;
		    printf("%.1f + %.f", num1/ num2, quotient);	
		    default:
	}
	else printf(" Invalid Input!!!\nEnter correct option 1,2,3 4.");
	}
	return 0;
}

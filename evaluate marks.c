#include<stdio.h>
int main ()
{
	int marks;
	printf("ENTER STUDENTS MARKS: ");
	if(scanf("%d", &marks) != 1) {
		printf("Error: Invalid input for marks!");
		return 1;
	}
	if(marks >= 50 && marks >= 100);
	scanf("%d",& marks);
	    printf("You have passed!");
	else if (marks >=0 && marks >=49)
	    printf("You have failed!");
	else
	    printf("Invalid marks!!!\n enter btn 0-100");
	
	return 0;
}

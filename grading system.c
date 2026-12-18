#include<stdio.h>
int main(void)
{
	int marks;
	printf("ENTER STUDENT MARKS: ");
	scanf("%d", &marks);
	
	if(marks >= 80 && marks <= 100)
	   printf("GRADE: A");
	else if(marks >= 70 && marks <=79)
	   printf("GRADE: B");
	else if(marks >= 60 && marks <= 69)
	   printf("GRADE: C");
	else if(marks >= 50 && marks <= 59)
	   printf("GRADE: D");
	else if(marks >= 0 && marks <= 49)
	   printf("GRADE: F");
	else 
	   printf("Invalid  Input!!!\nMarks have to be between 0 and 100");
	return 0;
}

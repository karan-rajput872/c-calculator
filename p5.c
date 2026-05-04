// To calculates total marks, percentage, and grade of a student.

#include <stdio.h>
int main () {
	int a, b, c, d, e;
	int Total;
	float Percentage;
	char Grade;
	
	printf("Enter the Marks of  5 subjects :\n");
	scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
	
	Total = a + b + c + d+ e;
	Percentage = Total / 5;
	
		if (Percentage >= 90)
		printf("Grade = A");
		else if (Percentage >= 75)
		printf("Grade = B");
		else if (Percentage >= 60)
		printf("Grade = C");
		else if (Percentage >= 50)
		printf("Grade = D");
		else
		printf("Grade = F");
		
	 printf("\nTotal = %d", Total);
         printf("\nPercentage = %.2f%%", Percentage);
    	printf("\nGrade = %c", Grade);

    return 0;
}


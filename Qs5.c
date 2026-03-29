#include<stdio.h>
int main()
{
	float n1,n2,n3,n4,n5,sum,average;
	printf("Enter five numbers:\n");
	scanf("%f %f %f %f %f",&n1,&n2,&n3,&n4,&n5);
	sum=n1+n2+n3+n4+n5;
	average=sum/5;
	printf("Average = %.2f\n", average);
	return 0;
}
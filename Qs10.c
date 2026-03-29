#include<stdio.h>
int main(){
	int m1=70,m2=80,m3=75,m4=85,m5=90;
	int total;
	float percentage;
	total=m1+m2+m3+m4+m5;
	percentage=total/5.0;
	printf("Total marks=%d\n",total);
	printf("percentage=%f",percentage);
	return 0;
}
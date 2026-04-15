#include<stdio.h>
int main()
{
	float p,r,t,si;
	printf("Enter the Principal amount:");
	scanf("%d",&p);
	printf("Enter the rate of intrest:");
	scanf("%d",&r);
	printf("Enter time [in year]:");
	scanf("%d",&t);
	si=(p*r*t)/100;
	printf("the simple intrest is : %2f,si");
	return 0;
}

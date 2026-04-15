#include<stdio.h>
int main()
{
	char choice  ;
	printf("Enter traffic light colour(R for Red/Y for Yellow/G for Green)\n:");
	scanf("%c", &choice);
	switch(choice)
	{
		case 'R':
		printf("Stop\n");
			break;
			case 'Y':
			printf("Ready to go\n");
				break;
				case 'G':
				printf("Go\n");
					break;
					default:printf("Invalid colour\n");
					return 0;
	}
}

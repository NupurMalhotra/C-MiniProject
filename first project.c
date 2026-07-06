#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main()
{
	srand(time(0));
	char name[30];
	int age;
	int x,y;
	
	printf("  ROCK PAPER SCISSORS");
	printf("\n-----------------------\n");
	printf("Name: ");
	scanf("%s",name);
	printf("\nAge: ");
	scanf("%d",&age);
	
	printf("Rules:\n1 is for Rock\n2 is for Paper\n3 is for Scissors\n");
	printf("\nRock can beat scissors\nPaper can beat rock and\nScissors can beat paper.");
	
	printf("\n\nLET'S BEGIN!! >:)\n");
	printf("\n%s, Enter your number: ",name);
	scanf("%d",&x);
	switch (x)
	{
	case 1:
	printf("\nIt's stone\n");
	break;
	case 2:
	printf("It's paper\n");
	break;
	case 3:
	printf("It;s scissors\n");
	break;
    }
    {
	
    if(x==0)
    printf("\nWromg input. Try again");
    return 0;
    }
   
	
	
    y= rand()%3+1;
	printf("\nComputer's number: %d",y);
	if(y==1)
	printf("\nIt's stone from the computer");
	else
	{
		if(y==2)
		printf("\nIt's paper from the computer");
		else
		printf("\nIt's scissors from the computer");
	}
	
	if(x==1&&y==1)
	printf("\nMatch is draw!!");
	else
	{
		if(x==1&&y==2)
		printf("\nComputer wins!!");
		else
		{
			if(x==1&&y==3)
			printf("\n%s wins!!",name);
			else
			{
				if(x==2&&y==1)
				printf("\n%s wins!!",name);
				else
				{
					if(x==2&&y==2)
					printf("\nMatch is draw");
					else
					{
						if(x==2&&y==3)
						printf("\nComputer wins");
						else
						{
							if(x==3&&y==1)
							printf("\nComputer wins");
							else
							{
								if(x==3&&y==2)
								printf("\n%s Wins",name);
								else
								printf("\nMatch is draw");
							}
						}
					}
				}
			}
		}
	}

	return 0;

}

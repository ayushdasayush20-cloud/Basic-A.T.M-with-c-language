# include <stdio.h>

int main () {
	int a,b;
	printf("Enter your pin :\n");
	scanf("%d", &a);
	
	if (a == 2005) {
		printf("Correct pin\n");
		printf("Enter your amount :\n");
		scanf("%d", &b);
		if (b >= 500 && b <= 100000) {
			printf("Collect your cash\n",b);
			printf("Please take out your card\n");
		}
		else {
			printf("Not enough money in your Bank account\n");
			printf("Please check your account\n");
		}
	}
	else
		printf("Invalid Pin\n");
	return 0;
}

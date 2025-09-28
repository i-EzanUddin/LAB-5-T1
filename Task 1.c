#include <stdio.h>
int main(){
	int price = 100;
	int age;
	float discount;
	int a = 3;
	
	printf("Welcome to movie threater.\n");
	printf("Per ticket price is $%d.\n",price);
	printf("Tell me your age and I will give you a discount with respect to your age.\n");
	scanf("%d",& age);
	if(age < 5 && age >= 1){
		printf("Great. Kids under 5 will not charge.\n");
	}
	else if(age >= 5 && age <= 65){
		printf("You have to pay the original price.\n");
	}
	else if(age > 65){
		printf("Bravo! You got 50%% discount.\n");
		discount = (price) - (price * 0.5);
		printf("Your ticket price is $%4f.\n", discount);
	}
	return 0;
}

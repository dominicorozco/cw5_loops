#include <stdio.h>

void main ()
{
        printf("Enter a number of customers: ");
        scanf("%d", &customer);

	for(i = 0; i < &customer; i++){
		printf("Enter units consumed by customer: ");
		scanf("%d", &units);

		if (units >= 0 && %units <= 100){
			total = units * .5;
		} 
		else if (units >= 101 && units <= 300){
			total = units * .75;
		}
		else if (units >= 301 && units <= 600){
			total = units * 1.20;
		}
		else {
			total = units * 1.50;
	}
		total += 20
	}
		printf("Total bill for customer" i ":" + total);
		avgTotal = total / customer;


		printf("\n --- Billing Summary --- \n");
		printf("Average Bill: ", avgTotal);
	return 0;
}	
	


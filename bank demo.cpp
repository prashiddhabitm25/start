#include <stdio.h>

int main() {
char ispayment;

printf("Do you want to proceed with the payment? \n(y=yes,n=no)");
scanf("%c", &ispayment);

if (ispayment == 'y') {
char paymentmode;

printf("How do u want to make the payment? \n(b=use bank,w=use wallet)");
scanf(" %c", &paymentmode);

if (paymentmode == 'b') {
float amount;

printf("Enter the amount to make a payment:");
scanf("%f", &amount);

if (amount <= 0.00) {
printf("Sorry, We cannot proceed with zero or negative amount!");
return 0;
}

printf("payment has been made using bank.\nTHANKS FOR USING US FOR TRANSACTION");
}
else if (paymentmode == 'w') {
printf("payment has been made using wallet.\nTHANKS FOR USING US FOR TRANSACTION");
}
else {
printf("Error in payment method selection");
}
}
else if(ispayment == 'n'){
printf("You have successfully cancelled the transaction.\n Please provide feed back to let us improve.\n THANK YOU");
}else{
	printf("please use either y for yes or n for no \n thank you");
}


return 0;
}
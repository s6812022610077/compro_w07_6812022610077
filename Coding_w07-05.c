#include<stdio.h>

int main(){
    int age, VIP_level, Amount;

    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter VIP level(1-5): ");
    scanf("%d", &VIP_level);
    printf("Enter purchase amount: ");
    scanf("%d", &Amount);

    printf("---Custumer Info---\n");
    printf("Age : %d | VIP level : %d | Amount : %d THB\n", age, VIP_level, Amount);

    if((age > 60) || (VIP_level == 3) || (VIP_level == 4)){
        printf("Discount received : 20%%\n");
    }
    else if((30 <= age <= 40) && (Amount>2000)){
        printf("Discount received : 15%%\n");
    }
    else if((18 <= age <= 25) && (Amount>1000)){
        printf("Discount received : 10%%\n");
    }
    else if((VIP_level == 5) || (Amount>50000)){
        printf("Discount received : 25%%\n");
    }
    else{
        printf("No discount applied\n");
    }

    printf("Thank you for shopping with us!\n");

    return 0;
}
int main(void)
{
    int Exit = 1;
    int PrintBill, LoyaltyMember, ATM_Balance, LoyalyNum, LoyaltyDiscount, FuelNum, FuelUnit, FuelType, Option, Amount, FinalAmount, Litres, ATM_PIN, ChickenDiscount;

    while (Exit == 1) {
        printf("Enter the unified number for Petronas Member Loyalty\n");
        scanf("%i", &LoyalyNum);
         if (LoyalyNum == 21309) {
            LoyaltyMember = 1;
        } else {
        printf("Welcome visitor, you can register with loyalty membership and get many offers and discounts\n");
        LoyaltyMember = 0;
        }
        printf("Type of fuel choose 1 if 95 and 2 if 97\n");
        scanf("%i", &FuelNum);
        printf("Manually Amount = 1 or choose specific Amount from monitor = 2\n");
        scanf("%i", &Option);

        if (FuelNum == 1) {
            FuelUnit = 2.05;
            FuelType = 95;
        } else {
            FuelUnit = 3.35;
            FuelType = 97;
        }
        if (Option == 1) {
            printf("Enter Amount Manually\n");
            scanf("%i", &Amount);
        } else {
            printf("Choose the Amount: [10 – 20 – 30 – 40 - 100] \n");
            scanf("%i", &Amount);
        }
        printf("INSERT YOUR CARD INTO MACHEINE\n");
        printf("Enter ATM PIN NUMBER\n");
        scanf("%i", &ATM_PIN);
        if (Amount >= 10) {
            if (LoyaltyMember == 1) {
                FinalAmount = Amount - (Amount * 0.15);
            } else {
                FinalAmount = Amount;
            }
        Litres = Amount / FuelUnit;
        if (Amount >= 50) {
            ChickenDiscount  = "20%";
        } else {
            ChickenDiscount = "No";
        }
        if (ATM_PIN == 420222) {
            ATM_Balance = 32178;
            if (FinalAmount <= ATM_Balance) {
                  PrintBill = 1;
        } else {
                PrintBill = 0;
        }
    } else if (ATM_PIN == 949033) {
        ATM_Balance = 13;
        if (FinalAmount <= ATM_Balance) {
            PrintBill = 1;
        } else {
            PrintBill = 0;
        }
    } else {
        PrintBill = 2;
        printf("Wrong PIN , Please try again with correct one\n");
    }
        } else {
        printf("Sorry, You should pay RM10 At least\n");
        PrintBill = 2;
        }
        if (PrintBill == 1) {
            printf("Type of Fuel %i\n", FuelType);
            printf("Price Per Litre %i RM\n", FuelUnit);
            printf("Total Fuel in Litres %i\n", Litres);
            printf("Total Price in Rm %i\n", Amount);
            printf("Price after Discount %i\n", FinalAmount);
            printf("Discount on Hyderabad restaurant? %s\n", ChickenDiscount);
        } else if (PrintBill == 0) {
            printf("Payment Declined ; Not have Enough balance\n");
        }
        printf("\nPress 0 to turn off the machine\n");
        scanf("%i", &Exit);
    }
    return 0;
}

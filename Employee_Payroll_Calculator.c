#include <stdio.h>

int main() {
    int hours[7];
    int regularHours, overtimeHours;
    float totalPay = 0;
    const float rate = 100.0;          
    const float overtimeRate = 2 * rate; 

    printf("Enter working hours for 7 days:\n");
    for(int i = 0; i < 7; i++) {
        printf("Day %d: ", i + 1);
        scanf("%d", &hours[i]);

        if(hours[i] < 0) {
            printf("Invalid input: Negative hours\n");
            return 0;
        }
        if(hours[i] > 24) {
            printf("Very High\n");
        }
    }

    printf("\n    Payroll Summary    \n");
    printf("Day\tHours\tRegular\tOvertime\tPay\n");

    int anyOvertime = 0;

    for(int i = 0; i < 7; i++) {
        if(hours[i] <= 8) {
            regularHours = hours[i];
            overtimeHours = 0;
        } else {
            regularHours = 8;
            overtimeHours = hours[i] - 8;
            anyOvertime = 1;
        }

        float dayPay = (regularHours * rate) + (overtimeHours * overtimeRate);
        totalPay += dayPay;

        printf("%d\t%d\t%d\t%d\t\t%.2f\n", i + 1, hours[i], regularHours, overtimeHours, dayPay);
    }

    printf("\n");
    printf("Total Weekly Salary: ₹%.2f\n", totalPay);

    if(totalPay == 0) {
        printf("No work done this week.\n");
    } else if(anyOvertime) {
        printf("Overtime occurred this week.\n");
    } else {
        printf("No OT.\n");
    }

    return 0;
}
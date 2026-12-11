#include <stdio.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main() {
    char travelClass;
    float baggageWeight, baseFare, excessFee;

    printf("Enter travel class (E or B): ");
    scanf(" %c", &travelClass);

    printf("Enter baggage weight: ");
    scanf("%f", &baggageWeight);

    baseFare = calculateFare(travelClass);
    excessFee = checkBaggage(travelClass, baggageWeight);

    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}

float calculateFare(char travelClass) {
    if (travelClass == 'E') {
        return 2500;
    }
    else {
        return 6500;
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    if (travelClass == 'E' && baggageWeight > 20) {
        return (baggageWeight - 20) * 100;
    }
    else if (travelClass == 'B' && baggageWeight > 30) {
        return (baggageWeight - 30) * 100;
    }
    else {
        return 0;
    }
}

void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    printf("\n--- BOARDING SUMMARY ---\n");

    printf("Travel Class: %c\n", travelClass);
    printf("Baggage Weight: %.2f kg\n", baggageWeight);
    printf("Base Fare: %.2f\n", baseFare);
    printf("Excess Fee: %.2f\n", excessFee);
    printf("Total Fare: %.2f\n", baseFare + excessFee);
}

#include <stdio.h>

float calculateBMI(float weightKg, float heightM);
void categorizeBMI(float bmi);

int main() {
    float weight, height, bmi;

    printf("Enter weight: ");
    scanf("%f", &weight);

    printf("Enter height: ");
    scanf("%f", &height);

    bmi = calculateBMI(weight, height);

    printf("BMI: %.2f\n", bmi);

    categorizeBMI(bmi);

    return 0;
}

float calculateBMI(float weightKg, float heightM) {
    return weightKg / (heightM * heightM);
}

void categorizeBMI(float bmi) {
    if (bmi < 18.5) {
        printf("Underweight");
    }
    else if (bmi < 25) {
        printf("Normal");
    }
    else if (bmi < 30) {
        printf("Overweight");
    }
    else {
        printf("Obese");
    }
}

#include <stdio.h>
#include <ctype.h>

double seriesCapacitance(double C1, double C2, double C3) {
    return 1.0 / (1.0/C1 + 1.0/C2 + 1.0/C3);
}

double parallelCapacitance(double C1, double C2, double C3) {
    return C1 + C2 + C3;
}

int main() {
    double C1, C2, C3;
    char choice;
    printf("Equivalent Capacitance Calculator\n");
    printf("For three capacitors C1, C2, and C3\n");
    printf("\n");
    printf("Enter the value of capacitor C1 (Farads): ");
    scanf("%lf", &C1);
    printf("Enter the value of capacitor C2 (Farads): ");
    scanf("%lf", &C2);  
    printf("Enter the value of capacitor C3 (Farads): ");
    scanf("%lf", &C3);
    if (C1 <= 0 || C2 <= 0 || C3 <= 0) {
        printf("Error: Capacitance values must be positive!\n");
        return 1;
    }
    while (getchar() != '\n');
    
    printf("\n");
    printf("Choose the connection type:\n");
    printf("Enter 'S' for Series connection\n");
    printf("Enter 'P' for Parallel connection\n");
    printf("Your choice: ");
    scanf("%c", &choice);
    
    double equivalentCapacitance;
    
    switch (toupper(choice)) {
        case 'S':
            equivalentCapacitance = seriesCapacitance(C1, C2, C3);
            printf("\n=== Series Connection Results ===\n");
            printf("Formula: 1/Ceq = 1/C1 + 1/C2 + 1/C3\n");
            break;
        case 'P':
            equivalentCapacitance = parallelCapacitance(C1, C2, C3);
            printf("\n=== Parallel Connection Results ===\n");
            printf("Formula: Ceq = C1 + C2 + C3\n");
            break;
        default:printf("Error: Invalid choice! Please enter 'S' or 'P'.\n");return 1;
    }
    printf("Capacitor C1: %.6f F\n", C1);
    printf("Capacitor C2: %.6f F\n", C2);
    printf("Capacitor C3: %.6f F\n", C3);
    printf("Equivalent Capacitance (Ceq): %.6f F\n", equivalentCapacitance);
    
    if (equivalentCapacitance < 1e-12) {
        printf("Equivalent Capacitance: %.6f pF\n", equivalentCapacitance * 1e12);
    } else if (equivalentCapacitance < 1e-6) {
        printf("Equivalent Capacitance: %.6f μF\n", equivalentCapacitance * 1e6);
    } else if (equivalentCapacitance < 1e-3) {
        printf("Equivalent Capacitance: %.6f mF\n", equivalentCapacitance * 1e3);
    } 
    return 0;
}
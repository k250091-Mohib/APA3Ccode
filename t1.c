#include <stdio.h>
#include <math.h>
#define M_PI 3.14159265358979323846

double degreesToRadians(double degrees) {
    return degrees * M_PI / 180.0;
}

double calculateElectricFlux(double E, double A, double theta_degrees) {
    double theta_radians = degreesToRadians(theta_degrees); 
    double flux = E * A * cos(theta_radians);
    return flux;
}

int main() {
    double E, A, theta;
    printf("Electric Flux Calculator\n");
    printf("Formula: Electric Flux = E * A * cos(theta)\n");
    printf("Where:\n");
    printf("  E = Electric field magnitude (N/C)\n");
    printf("  A = Area of the surface (m^2)\n");
    printf("  theta = Angle between E and A vectors (in degrees)\n");
    printf("\n");
    printf("Enter the magnitude of electric field E (N/C): ");
    scanf("%lf", &E);
    printf("Enter the area of the surface A (m^2): ");
    scanf("%lf", &A);
    printf("Enter the angle theta between vectors (degrees): ");
    scanf("%lf", &theta);
    
    if (A < 0) {
        printf("Error: Area cannot be negative!\n");
        return 1;
    }
    if (E < 0) {
        printf("Error: Electric field magnitude cannot be negative!\n");
        return 1;
    }
    double flux = calculateElectricFlux(E, A, theta);
    printf("\n");
    printf("Results\n");
    printf("Electric field (E): %.2f N/C\n", E);
    printf("Area (A): %.2f m^2\n", A);
    printf("Angle (theta): %.2f degrees\n", theta);
    printf("Electric flux: %.4f N·m^2/C\n", flux);
    printf("\n");
    printf("Interpretation\n");
    if (flux > 0) {
        printf("The electric flux is positive, indicating the field lines are exiting the surface.\n");
    } else if (flux < 0) {
        printf("The electric flux is negative, indicating the field lines are entering the surface.\n");
    } else {
        printf("The electric flux is zero, indicating the field lines are parallel to the surface.\n");
    }
    return 0;
}

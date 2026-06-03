#include <stdio.h>
int main()
{
    float m1, m2, r;
    printf("Enter the mass of the first object (in kg): ");
    scanf("%f", &m1);
    printf("Enter the mass of the second object (in kg): ");
    scanf("%f", &m2);
    printf("Enter the distance between the two objects (in meters): ");
    scanf("%f", &r);

    // Gravitational constant
    const float G = 6.67430e-11; // in m^3 kg^-1 s^-2

    // Calculate gravitational force
    float F = (G * m1 * m2) / (r * r);

    printf("The gravitational force between the two objects is: %e N\n", F);

    return 0;
}
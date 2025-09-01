#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define HBAR 1.0545718e-34 // Reduced Planck constant in J*s
#define ME 9.10938356e-31  // Mass of an electron in kg
#define L 1.0e-9           // Width of the infinite potential well in meters
#define N_POINTS 1000      // Number of discrete points in the spatial grid

// Function prototypes
double potential(double x);

int main()
{
    // Spatial grid parameters
    double dx = L / (N_POINTS - 1); // Step size
    double x[N_POINTS];             // Array for position
    double psi[N_POINTS];           // Array for the wave function

    // Initialize the spatial grid
    for (int i = 0; i < N_POINTS; i++)
    {
        x[i] = i * dx;
    }
    double kinetic_diag = HBAR * HBAR / (ME * dx * dx);

    // Non-diagonal elements of the kinetic energy part
    double kinetic_nondiag = -HBAR * HBAR / (2 * ME * dx * dx);
    for (int i = 0; i < N_POINTS; i++)
    {
        psi[i] = sqrt(2.0 / L) * sin(M_PI * x[i] / L);
    }

    // Print the header for the output
    printf("x\t\tpsi\n");

    // Print the data in a formatted table
    for (int i = 0; i < N_POINTS; i++)
    {
        printf("%f\t%f\n", x[i], psi[i]);
    }

    return 0;
}

// Simple potential function for an infinite square well
double potential(double x)
{
    // The potential is zero inside the well
    if (x >= 0 && x <= L)
    {
        return 0.0;
    }
    // The potential is infinite outside, but we model this with boundary conditions
    // in the numerical method, not by an explicit large number.
    return 0.0; // This return is technically not used with our current boundary conditions
}

#include <stdio.h>
#include <math.h>

/*
   Program to find the roots of a quadratic equation
   using the discriminant method
*/

int main()
{
    int a, b, c;              // coefficients of the equation
    float discriminant;       // discriminant (b^2 - 4ac)
    float root1, root2;       // real roots
    float realPart, imagPart; // parts of complex roots

    // Read coefficients from the user
    printf("Enter values for a, b and c in the form of ax² + bx + c = 0: ");
    scanf("%d %d %d", &a, &b, &c);

    // Calculate discriminant
    discriminant = b * b - 4 * a * c;

    // Check the nature of roots
    if (discriminant > 0)
    {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("Two real roots: x1 = %.1f and x2 = %.1f\n", root1, root2);
    }

    else if (discriminant == 0)
    {
        root1 = -b / (2.0 * a);
        printf("Equal roots: x1 = x2 = %.1f\n", root1);
    }
    
    else
    {
        realPart = -b / (2.0 * a);
        imagPart = sqrt(-discriminant) / (2.0 * a);
        printf("Complex roots: x1 = %.1f + %.1fi and x2 = %.1f - %.1fi\n",
               realPart, imagPart, realPart, imagPart);
    }

    return 0;
}
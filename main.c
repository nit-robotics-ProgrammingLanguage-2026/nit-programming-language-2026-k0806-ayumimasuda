#include <stdio.h>

void split_double(double d, int *int_part, double *frac_part)
{
    *int_part = (int)d;
    *frac_part = d - *int_part;
}

int main(void)
{
    double d;
    int int_part;
    double frac_part;

    scanf("%lf", &d);

    split_double(d, &int_part, &frac_part);

    printf("%d,%.4f", int_part, frac_part);

    return 0;
}

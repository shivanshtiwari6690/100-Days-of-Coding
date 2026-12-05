#include <stdio.h>

enum Month
{
    JANUARY = 1,
    FEBRUARY,
    MARCH,
    APRIL,
    MAY,
    JUNE,
    JULY,
    AUGUST,
    SEPTEMBER,
    OCTOBER,
    NOVEMBER,
    DECEMBER
};

int main()
{
    enum Month m;

    for (m = JANUARY; m <= DECEMBER; m++)
    {
        printf("Month %d: ", m);

        switch (m)
        {
            case JANUARY:
                printf("31 days\n");
                break;

            case FEBRUARY:
                printf("28 or 29 days\n");
                break;

            case MARCH:
                printf("31 days\n");
                break;

            case APRIL:
                printf("30 days\n");
                break;

            case MAY:
                printf("31 days\n");
                break;

            case JUNE:
                printf("30 days\n");
                break;

            case JULY:
                printf("31 days\n");
                break;

            case AUGUST:
                printf("31 days\n");
                break;

            case SEPTEMBER:
                printf("30 days\n");
                break;

            case OCTOBER:
                printf("31 days\n");
                break;

            case NOVEMBER:
                printf("30 days\n");
                break;

            case DECEMBER:
                printf("31 days\n");
                break;
        }
    }

    return 0;
}
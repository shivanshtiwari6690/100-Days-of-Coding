#include <stdio.h>

enum Status
{
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main()
{
    enum Status result;

    result = SUCCESS;

    if (result == SUCCESS)
    {
        printf("Operation completed successfully.");
    }
    else if (result == FAILURE)
    {
        printf("Operation failed.");
    }
    else if (result == TIMEOUT)
    {
        printf("Operation timed out.");
    }

    return 0;
}
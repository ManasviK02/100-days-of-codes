/*
 * Name : Manasvi
 * Roll : 590041297
 * Day :  Question: 1
 * Date : 03-11-2026
 *
 * PROBLEM STATEMENT:
 * Show that enums store integers by printing assigned values.
 */
#include <stdio.h>

enum Status
{
    SUCCESS = 10,
    FAILURE = 20,
    TIMEOUT = 30
};

int main()
{
    printf("SUCCESS = %d\n", SUCCESS);
    printf("FAILURE = %d\n", FAILURE);
    printf("TIMEOUT = %d\n", TIMEOUT);

    return 0;
}

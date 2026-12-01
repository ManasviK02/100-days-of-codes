/*
 * Name : Manasvi
 * Roll : 590041297
 * Day :  Question: 1
 * Date : 03-11-2026
 *
 * PROBLEM STATEMENT:
 * Print all enum names and integer values using a loop.
 */
#include <stdio.h>

enum Role
{
    ADMIN,
    USER,
    GUEST
};

int main()
{
    enum Role role;
    char *names[] = {"ADMIN", "USER", "GUEST"};

    for (role = ADMIN; role <= GUEST; role++)
    {
        printf("%s = %d\n", names[role], role);
    }

    return 0;
}

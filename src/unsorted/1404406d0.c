#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404406d0.h"
#include "unsorted/140080cb0.h"

int8_t sub_1404406d0(struct s_1404406d0_0 *a1)
{
    return sub_1404406e0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xfa_8);
}

int8_t sub_1404406e0(uint64_t a1)
{
    return 2 - (((uint8_t)a1 == 1) | ((uint8_t)(a1 - 5) < 2));
}

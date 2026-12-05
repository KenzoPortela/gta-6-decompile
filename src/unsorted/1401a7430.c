#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401a7430.h"
#include "unsorted/14006bd80.h"

uint128_t sub_1401a7430(struct s_1401a7430_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint128_t v2;

    if (a2 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x3c_32;
    }
    v2 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 96) = v2;
    return v2;
}

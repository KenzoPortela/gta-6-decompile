#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14095c640.h"
#include "unsorted/1405d65d0.h"
#include "unsorted/14095c720.h"
#include "unsorted/14095c760.h"

uint128_t sub_14095c640(void)
{
    float v1;

    if (*(uint8_t *)&g_147f56200 != 0) {
        v1 = 5.0f;
    } else {
        v1 = 0.0f;
    }
    *(float_u *)&g_146ab4ce0 = *(float_u *)&g_146ab4ce0 - v1;
    sub_1405d65d0();
    return sub_14095c690();
}

uint128_t sub_14095c690(void)
{
    uint128_t v1;
    float v2, v3;

    v1 = sub_14095c700();
    if (__builtin_expect(!!(*(uint32_u *)&g_14a210c54 != 0), 0)) {
        v2 = *(float_u *)&g_14a210c68;
        if (1.0f > v2) {
            sub_14095c720(v2);
        }
        v3 = *(float_u *)&g_14a210c6c;
        if (!(1.0f > v3)) {
            v1 = (uint128_t)as_u32(v3);
        } else {
            v1 = sub_14095c760(v3);
        }
    }
    *(uint32_u *)&g_1498e6438 = 0;
    *(uint8_t *)&g_147f563af = 0;
    return v1;
}

uint128_t sub_14095c700(void)
{
    *(uint32_u *)&g_14a4a7d20 = 0x3f800000;
    *(uint64_u *)&g_14a4a7d14 = 0x3f8000003f800000;
    return u128(0x3f8000003f800000, 0x3f8000003f800000);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412264b0.h"

struct s_1412264b0_0 *sub_1412264b0(struct s_1412264b0_0 *a1, uint8_t a2)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0xff7fffffff7fffff;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_8 = a2;
    a1->f0x31_8 = 0;
    a1->f0x32_32 = 0xffff0000;
    a1->f0x32_16 = (uint16_t)sub_141226510(a1);
    a1->f0x31_8 = 0;
    return a1;
}

uint64_t sub_141226510(struct s_141226510_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 1) {
            if (__builtin_expect(!!(v1 != 0), 0)) {
                v2 = 0xffffffffffffffff;
            } else {
                v2 = (int64_t)((uint64_t)a1 - *(uint64_u *)&g_147528e28) >> 7;
            }
        } else {
            v2 = ((int64_t)((uint64_t)a1 - *(uint64_u *)&g_147528e30) >> 8) + 1;
        }
    } else {
        v2 = ((int64_t)((uint64_t)a1 - *(uint64_u *)&g_147528e38) >> 5) * -6148914691236517205 + 151;
    }
    return v2;
}

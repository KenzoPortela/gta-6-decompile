#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408e0960.h"
#include "americas/src/sub_story/game/peds/peds_1408e08a0.h"

struct s_1408e0960_0 *sub_1408e0960(struct s_1408e0960_0 *a1, struct s_1408e0960_1 *a2)
{
    v256_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint8_t local_58[40];

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x0_64 = a2->f0x0_64;
    v1 = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 16) = v1;
    a1->f0x60_64 = a2->f0x60_64;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a2 + 80);
    a1->f0x78_64 = a2->f0x78_64;
    *(uint128_u *)((void *)a1 + 104) = *(uint128_u *)((void *)a2 + 104);
    if (a2->f0x0_64 == 0x7fffffff7fffffff) {
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    }
    v2 = a2->f0x84_32;
    v3 = a2->f0x80_32;
    if (__builtin_expect(!!(((v3 > 5) | (v2 == 0)) == 0), 0)) {
        if (v2 != 1) {
            v4 = (uint64_t)v2 << 3;
            memcpy(local_58, (void *)a2 + 136, v4);
            a2->f0x80_64 = 5;
            if (v2 > 5) {
                a1->f0x80_32 = v2;
            }
            memcpy((void *)a1 + 136, local_58, v4);
        } else {
            v5 = a2->f0x88_64;
            a2->f0x80_64 = 5;
            a1->f0x88_64 = v5;
        }
    } else {
        a2->f0x80_64 = 5;
    }
    a1->f0x80_32 = v3;
    a1->f0x84_32 = v2;
    a1->f0xb0_32 = a2->f0xb0_32;
    return a1;
}

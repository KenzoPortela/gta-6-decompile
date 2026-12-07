#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8e9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141d8e9e0_0 *sub_141d8e9e0(struct s_141d8e9e0_0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    void *v3, *v6;
    int32_t v4, v5;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    a1->f0x0_64 = 5;
    *(v256_u *)((void *)a1 + 88) = v2;
    *(v256_u *)((void *)a1 + 104) = v2;
    a1->f0xa0_32 = 0;
    a1->f0xb0_64 = 41;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x5d8_64 = 0;
    }
    v3 = (void *)a1 + 184;
    a1->f0x5e0_64 = 0xffffffffffffffff;
    a1->f0x600_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 1540) = 0;
    a1->f0x611_64 = 0;
    a1->f0x61c_64 = 0xffffffffffffffff;
    a1->f0x624_8 = 255;
    a1->f0x778_32 = 0;
    a1->f0x770_64 = 0;
    *(uint128_t *)((void *)a1 + 1920) = 0;
    *(uint128_u *)((void *)a1 + 1932) = 0;
    v4 = a1->f0xb4_32;
    v5 = 0;
    for (;;) {
        v6 = v3 + ((uint64_t)(v4 + v5) << 5);
        *(uint32_u *)v6 = 0;
        *(uint8_t *)(v6 + 4) = 0;
        *(uint64_u *)(v6 + 8) = 0;
        *(uint32_u *)(v6 + 24) = v5;
        if (v5 != 40) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    a1->f0xb4_32 = v4 + (uint64_t)v5 + 1;
    *(uint128_u *)((void *)a1 + 1512) = 0;
    a1->f0x5f8_64 = 0;
    return a1;
}

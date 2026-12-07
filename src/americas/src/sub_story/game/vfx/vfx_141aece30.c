#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aece30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141aecec0_0 *sub_141aece30(void)
{
    struct s_141aece30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141aecec0_0 *v10;

    v1 = *(ptr_u *)&g_147894ee8;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_141aecec0(v10);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_141aecec0_0 *sub_141aecec0(struct s_141aecec0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)((void *)a1 + 16) = 0;
        a1->f0x20_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x28_32 = 0;
    }
    a1->f0x34_32 = 0;
    a1->f0x48_64 = 0;
    sub_140fc7100((void *)a1 + 88);
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1e0_64 = 0;
    a1->f0x1e8_32 = 0;
    a1->f0x1f0_64 = 0;
    a1->f0x1f8_32 = 0;
    *(uint128_u *)((void *)a1 + 428) = 0;
    *(uint128_u *)((void *)a1 + 440) = 0;
    return a1;
}

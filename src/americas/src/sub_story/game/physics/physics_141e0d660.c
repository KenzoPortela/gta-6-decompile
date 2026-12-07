#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0d660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141e0d660_0 *sub_141e0d660(struct s_141e0d660_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3, *v7;

    a1->f0x0_32 = 0xbbd57bed;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x28_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
        a1->f0xa8_64 = 0;
    }
    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 != a1->f0x28_32), 0)) {
        v2 = v1;
        v3 = (void *)a1->f0x30_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x2c_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x30_64, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
        }
        v6 = a1->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x30_64 = (uint64_t)v3;
        a1->f0x28_32 = v4;
        v2 = a1->f0x2c_32;
    }
    a1->f0x2c_32 = v2 + 1;
    v7 = v3 + (uint64_t)(uint32_t)v2 * 24;
    *(uint64_u *)(v7 + 16) = *(uint64_u *)&g_147bdcaf8;
    *(uint128_u *)v7 = *(uint128_u *)&g_147bdcae8;
    return a1;
}

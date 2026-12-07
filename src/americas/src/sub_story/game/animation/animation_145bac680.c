#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bac680.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143080.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/physics/physics_14192a2e0.h"
#include "americas/src/sub_story/game/animation/animation_141db5670.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_145bac680(struct s_145bac680_0 *a1, struct s_145bac680_1 *a2)
{
    uint32_t v1, v2, v4, v5, v11;
    uint64_t v3, v7, v8, v9, v10, v12;
    struct s_145bac680_32 *v6;
    uint8_t local_1f8[36];
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint8_t local_1c0[24];
    uint32_t local_1a8;
    uint8_t local_a0[120];

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (v1 != 1) {
            return;
        }
        if (a2->f0x24_8 != 0) {
            return;
        }
        v2 = a2->f0x20_32;
        v3 = sub_144da8040(1, v2);
        if (v3 == 0) {
            return;
        }
        v4 = a1->f0x8_32;
        if (v4 != 0) {
            v5 = a2->f0x0_32;
            v6 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v5 % v4) << 3));
            for (; v6 != NULL; v6 = v6->f0x20_64) {
                if (v5 == v6->f0x0_32) {
                    return;
                }
            }
        }
        sub_1403a8ee0(&local_1a8, 256, "%s", v3);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_1a8,   &v7);
        if ((uint8_t)sub_143a1b7d0((uint32_t)v7) == 0) {
            v8 = (uint64_t)local_1f8 + strlen(&local_1a8) + 76;
            if ((uint32_t)strcmp(v8, ".bk2") == 0) {
                *(uint8_t *)v8 = 0;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_1a8,   &v9);
            if ((uint8_t)sub_143a1b7d0((uint32_t)v9) == 0) {
                v10 = (uint64_t)local_1f8 + strlen(&local_1a8);
                *(uint32_u *)(v10 + 80) = 0x326b622e;
                *(uint8_t *)(v10 + 84) = 0;
            }
        }
        local_1c8 = 0;
        sub_1425e2320(a1, &local_1c8);
        local_1d0 = (uint64_t)a1;
        *(v256_u *)&local_a0[56] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_a0[48] = 0;
        *(uint128_u *)&local_a0[32] = 0;
        *(v256_u *)&local_a0[88] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(uint32_u *)local_a0 = v2;
        *(uint16_u *)&local_a0[4] = 37;
        *(uint8_t *)&local_a0[6] = 0;
        *(ptr_u *)&local_a0[8] = &local_1d0;
        *(uint64_u *)&local_a0[16] = 0;
        *(uint16_u *)&local_a0[24] = 1;
        *(uint8_t *)&local_a0[26] = a2->f0x25_8;
        *(uint8_t *)&local_a0[27] = 1;
        *(uint32_u *)&local_a0[28] = 0;
        *(uint8_t *)&local_a0[42] = 1;
        sub_1418501e0(local_1c0, local_a0);
        v11 = *(uint32_u *)local_1c0;
        if (v11 != 0) {
            sub_141143080(v11, 1);
            sub_14192a2e0(v11, 1, a2->f0x0_32);
            *(uint64_u *)&local_1c0[16] = 0;
            *(uint32_u *)local_1c0 = v11;
            *(uint32_u *)&local_1c0[4] = 0;
            *(uint16_u *)&local_1c0[8] = 0;
            local_1d4 = a2->f0x0_32;
            sub_1425e1ea0(a1, &local_1d4, local_1c0);
        }
    } else {
        v12 = sub_14020bbd0(a2->f0x8_64);
        sub_140019da0(a2->f0x10_32, &local_1a8);
        sub_141db5670((uint32_t)v12, local_1a8);
    }
    return;
}

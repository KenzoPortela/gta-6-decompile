#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453eb490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1404e0fb0.h"
#include "americas/src/sub_story/game/script/script_14080e1e0.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145283450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14080e1e0_0 *sub_1453eb490(struct s_1453eb490_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1;
    void *v2, *v4, *v5, *v12, *v13, *v15, *v17;
    uint64_t v3, v9, v10, v11, v14, v16;
    struct s_1453eb490_34 *v6;
    uint32_t v7;
    int32_t v8;
    struct s_14080e1e0_0 *v18;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        local_48 = (uint64_t)a2;
        local_59 = a4;
        v6 = *(ptr_u *)(*(uint64_u *)v5 + 4696);
        v7 = *(uint32_u *)((v6 != NULL ? (uint64_t)v6 : *(uint64_u *)&g_14abcd240 + 104) + 12);
        v8 = v7 + v1;
        if (v8 == 0) {
            v4 = NULL;
            v9 = a4;
        } else {
            v4 = (void *)sub_144d9c140(8, ((int64_t)v8 << 3) + ((int64_t)v8 << 4));
            v9 = __clobbered_r9;
        }
        if (v1 != 0) {
            v10 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            v11 = 0;
            for (;;) {
                v12 = v4 + v11;
                if (v12 != NULL) {
                    v13 = v2 + v11;
                    local_50 = v10;
                    *(uint8_t *)(v12 + 16) = *(uint8_t *)(v13 + 16);
                    *(uint128_u *)v12 = *(uint128_u *)v13;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        local_58 = (uint64_t)v4;
                        sub_1455db994();
                        v9 = __clobbered_r9;
                    } else {
                        v9 = (uint64_t)v13;
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint8_t *)(v12 + 17) = 0;
                    }
                    *(uint8_t *)(v12 + 17) = *(uint8_t *)(v13 + 17);
                }
                v11 = v11 + 24;
                if (v10 == v11) break;
            }
        }
        if (v7 != 0) {
            v14 = (uint64_t)((uint32_t)v1 << 3) * 3;
            v15 = v4 + v14;
            v16 = ((int64_t)v8 << 3) + ((int64_t)v8 << 4) - v14;
            do {
                if (v15 != NULL) {
                    *(uint128_u *)v15 = 0;
                    *(uint16_u *)(v15 + 16) = 0;
                }
                v15 = v15 + 24;
                v16 = v16 - 24;
            } while (v16 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
            v9 = __clobbered_r9;
        }
        a1->f0xa_16 = v8;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
        a4 = (v9 & 0xffffffffffffff00) | (uint8_t)a4;
    }
    a1->f0x8_16 = v3 + 1;
    v17 = v4 + (uint64_t)(uint16_t)v3 * 24;
    *(uint128_u *)v17 = 0;
    *(uint16_u *)(v17 + 16) = 0;
    v18 = (struct s_14080e1e0_0 *)(a1->f0x0_64 + (uint64_t)a1->f0x8_16 * 24 - 24);
    sub_145283450(v18, a2, (uint8_t)a4);
    sub_14080e1e0(v18, a3);
    a1->f0x12_8 = a1->f0x12_8 & 0xfe;
    return v18;
}

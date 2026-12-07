#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d5ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1404e0fb0.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145283450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1404e0fb0_0 *sub_1452d5ba0(struct s_1452d5ba0_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v3;
    uint16_t v2;
    void *v4, *v6, *v7, *v14, *v15, *v18, *v20;
    uint64_t v5, v11, v12, v13, v16, v17, v19;
    struct s_1452d5ba0_34 *v8;
    uint32_t v9;
    int32_t v10;
    struct s_1404e0fb0_0 *v21;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a1->f0x8_16;
    v3 = v1;
    v4 = (void *)a1->f0x0_64;
    if (v2 != a1->f0xa_16) {
        v5 = v2;
        v6 = v4;
    } else {
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        local_48 = (uint64_t)a2;
        local_59 = a4;
        v8 = *(ptr_u *)(*(uint64_u *)v7 + 4696);
        v9 = *(uint32_u *)((v8 != NULL ? (uint64_t)v8 : *(uint64_u *)&g_14abcd240 + 104) + 12);
        v10 = v9 + v2;
        if (v10 == 0) {
            v6 = NULL;
            v11 = a4;
        } else {
            v6 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
            v11 = __clobbered_r9;
        }
        if (v2 != 0) {
            v12 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
            v13 = 0;
            for (;;) {
                v14 = v6 + v13;
                if (v14 != NULL) {
                    v15 = v4 + v13;
                    local_50 = v12;
                    *(uint8_t *)(v14 + 16) = *(uint8_t *)(v15 + 16);
                    *(uint128_u *)v14 = *(uint128_u *)v15;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        local_58 = (uint64_t)v6;
                        sub_1455db994();
                        v11 = __clobbered_r9;
                    } else {
                        v11 = (uint64_t)v15;
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint8_t *)(v14 + 17) = 0;
                    }
                    *(uint8_t *)(v14 + 17) = *(uint8_t *)(v15 + 17);
                }
                v13 = v13 + 24;
                if (v12 == v13) break;
            }
        }
        if (v9 == 0) {
            v16 = v10;
        } else {
            v16 = (int64_t)v10 << 3;
            v17 = (uint64_t)((uint32_t)v2 << 3) * 3;
            v18 = v6 + v17;
            v19 = v16 + ((int64_t)v10 << 4) - v17;
            do {
                if (v18 != NULL) {
                    *(uint128_u *)v18 = 0;
                    *(uint16_u *)(v18 + 16) = 0;
                }
                v18 = v18 + 24;
                v19 = v19 - 24;
            } while (v19 != 0);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
            v11 = __clobbered_r9;
        }
        a1->f0xa_16 = v10;
        a1->f0x0_64 = (uint64_t)v6;
        v5 = a1->f0x8_16;
        a4 = (v11 & 0xffffffffffffff00) | (uint8_t)a4;
        v3 = v1;
    }
    a1->f0x8_16 = v5 + 1;
    v20 = v6 + (uint64_t)(uint16_t)v5 * 24;
    *(uint128_u *)v20 = 0;
    *(uint16_u *)(v20 + 16) = 0;
    v21 = (struct s_1404e0fb0_0 *)(a1->f0x0_64 + (uint64_t)a1->f0x8_16 * 24 - 24);
    sub_145283450(v21, a2, (uint8_t)a4);
    sub_1404e0fb0(v21, a3, v3);
    a1->f0x12_8 = a1->f0x12_8 & 0xfe;
    return v21;
}

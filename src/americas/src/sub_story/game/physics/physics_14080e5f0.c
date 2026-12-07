#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1404e0fb0.h"
#include "americas/src/sub_story/game/script/script_14080e7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145283450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14080e7f0_0 *sub_14080e5f0(struct s_14080e5f0_0 *a1, void *a2, uint128_t a3, uint64_t a4)
{
    uint16_t v1;
    void *v2, *v4, *v8, *v11, *v12, *v14, *v17;
    uint64_t v3, v9, v10, v13, v15, v16;
    struct s_14080e5f0_34 *v5;
    uint32_t v6;
    int32_t v7;
    struct s_14080e7f0_0 *v18;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)a4;
    if (v1 == a1->f0xa_16) {
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        local_69 = a4;
        v5 = *(ptr_u *)(*(uint64_u *)v4 + 4696);
        v6 = *(uint32_u *)((v5 != NULL ? (uint64_t)v5 : *(uint64_u *)&g_14abcd240 + 104) + 12);
        v7 = v6 + v1;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v8 = (void *)sub_144d9c140(8, ((int64_t)v7 << 3) + ((int64_t)v7 << 4));
            v3 = __clobbered_r8;
        }
        if (v1 != 0) {
            local_68 = (uint64_t)v8;
            v9 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            local_60 = v9;
            v10 = 0;
            for (;;) {
                v11 = v8 + v10;
                if (v11 != NULL) {
                    v12 = v2 + v10;
                    *(uint8_t *)(v11 + 16) = *(uint8_t *)(v12 + 16);
                    *(uint128_u *)v11 = *(uint128_u *)v12;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v3 = __clobbered_r8;
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint8_t *)(v11 + 17) = 0;
                    }
                    *(uint8_t *)(v11 + 17) = *(uint8_t *)(v12 + 17);
                }
                v10 = v10 + 24;
                if (v9 == v10) break;
            }
        }
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)a4;
        if (v6 != 0) {
            v13 = (uint64_t)((uint32_t)v1 << 3) * 3;
            v14 = v8 + v13;
            v15 = ((int64_t)v7 << 3) + ((int64_t)v7 << 4) - v13;
            do {
                if (v14 != NULL) {
                    *(uint128_u *)v14 = 0;
                    *(uint16_u *)(v14 + 16) = 0;
                }
                v14 = v14 + 24;
                v15 = v15 - 24;
            } while (v15 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
            v3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)a4;
        }
        a1->f0xa_16 = v7;
        a1->f0x0_64 = (uint64_t)v8;
        v16 = a1->f0x8_16;
        v2 = v8;
    } else {
        v16 = v1;
    }
    a1->f0x8_16 = v16 + 1;
    v17 = v2 + (uint64_t)(uint16_t)v16 * 24;
    *(uint128_u *)v17 = 0;
    *(uint16_u *)(v17 + 16) = 0;
    v18 = (struct s_14080e7f0_0 *)(a1->f0x0_64 + (uint64_t)a1->f0x8_16 * 24 - 24);
    sub_145283450(v18, a2, v3);
    sub_14080e7f0(v18, a3);
    a1->f0x12_8 = a1->f0x12_8 & 0xfe;
    return v18;
}

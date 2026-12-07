#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b3f5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1404e0fb0.h"
#include "americas/src/sub_story/game/script/script_14080e1e0.h"
#include "americas/src/sub_story/game/script/script_14080e7f0.h"
#include "americas/src/sub_story/game/script/script_14080ea30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145283450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b3f5f0(struct s_141b3f5f0_0 *a1, struct s_141b3f5f0_1 *a2)
{
    uint16_t v1;
    void *v2, *v6, *v9, *v10, *v12, *v15, *v16, *v17;
    struct s_141b3f5f0_34 *v3;
    uint32_t v4;
    int32_t v5;
    uint64_t v7, v8, v11, v13, v14;
    uint8_t v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 == a1->f0xa_16) {
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
        v4 = *(uint32_u *)((v3 != NULL ? (uint64_t)v3 : *(uint64_u *)&g_14abcd240 + 104) + 12);
        v5 = v4 + v1;
        if (v5 == 0) {
            v6 = NULL;
        } else {
            v6 = (void *)sub_144d9c140(8, ((int64_t)v5 << 3) + ((int64_t)v5 << 4));
        }
        if (v1 != 0) {
            local_50 = (uint64_t)v6;
            v7 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            local_48 = v7;
            v8 = 0;
            for (;;) {
                v9 = v6 + v8;
                if (v9 != NULL) {
                    v10 = v2 + v8;
                    *(uint8_t *)(v9 + 16) = *(uint8_t *)(v10 + 16);
                    *(uint128_u *)v9 = *(uint128_u *)v10;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint8_t *)(v9 + 17) = 0;
                    }
                    *(uint8_t *)(v9 + 17) = *(uint8_t *)(v10 + 17);
                }
                v8 = v8 + 24;
                if (v7 == v8) break;
            }
        }
        if (v4 != 0) {
            v11 = (uint64_t)((uint32_t)v1 << 3) * 3;
            v12 = v6 + v11;
            v13 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4) - v11;
            do {
                if (v12 != NULL) {
                    *(uint128_u *)v12 = 0;
                    *(uint16_u *)(v12 + 16) = 0;
                }
                v12 = v12 + 24;
                v13 = v13 - 24;
            } while (v13 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0xa_16 = v5;
        a1->f0x0_64 = (uint64_t)v6;
        v14 = a1->f0x8_16;
        v2 = v6;
    } else {
        v14 = v1;
    }
    a1->f0x8_16 = v14 + 1;
    v15 = v2 + (uint64_t)(uint16_t)v14 * 24;
    *(uint128_u *)v15 = 0;
    *(uint16_u *)(v15 + 16) = 0;
    v16 = (void *)a2->f0x0_64;
    v17 = (void *)(a1->f0x0_64 + (uint64_t)a1->f0x8_16 * 24 - 24);
    if (v16 != NULL) {
        sub_145283450(v17, v16, a2->f0x11_8 & 1);
    }
    v18 = a2->f0x10_8;
    if (v18 > 3) {
        a1->f0x12_8 = a1->f0x12_8 & 0xfe;
        return;
    }
    switch ((uint64_t)v18) {
    case 0:
        sub_1404e0fb0(v17, a2->f0x8_64, 1);
        break;
    case 1:
        sub_14080e1e0(v17, a2->f0x8_64);
        break;
    case 2:
        sub_14080e7f0(v17, a2->f0x8_64);
        break;
    case 3:
        sub_14080ea30(v17, a2->f0x8_8);
        break;
    default:
        __unreachable();
    }
    a1->f0x12_8 = a1->f0x12_8 & 0xfe;
    return;
}

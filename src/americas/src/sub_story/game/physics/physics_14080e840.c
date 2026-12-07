#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14080e840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/script/script_14080ea30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145283450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14080ea30_0 *sub_14080e840(struct s_14080e840_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint16_t v1;
    void *v2, *v4, *v5, *v11, *v12, *v14, *v16;
    uint64_t v3, v9, v10, v13, v15;
    struct s_14080e840_34 *v6;
    uint32_t v7;
    int32_t v8;
    struct s_14080ea30_0 *v17;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    local_59 = a3;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        local_48 = (uint64_t)a2;
        v6 = *(ptr_u *)(*(uint64_u *)v5 + 4696);
        v7 = *(uint32_u *)((v6 != NULL ? (uint64_t)v6 : *(uint64_u *)&g_14abcd240 + 104) + 12);
        v8 = v7 + v1;
        if (v8 == 0) {
            v4 = NULL;
        } else {
            v4 = (void *)sub_144d9c140(8, ((int64_t)v8 << 3) + ((int64_t)v8 << 4));
        }
        if (v1 != 0) {
            v9 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            v10 = 0;
            for (;;) {
                v11 = v4 + v10;
                if (v11 != NULL) {
                    v12 = v2 + v10;
                    local_50 = v9;
                    *(uint8_t *)(v11 + 16) = *(uint8_t *)(v12 + 16);
                    *(uint128_u *)v11 = *(uint128_u *)v12;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        local_58 = (uint64_t)v4;
                        sub_1455db994();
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
        if (v7 != 0) {
            v13 = (uint64_t)((uint32_t)v1 << 3) * 3;
            v14 = v4 + v13;
            v15 = ((int64_t)v8 << 3) + ((int64_t)v8 << 4) - v13;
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
        }
        a1->f0xa_16 = v8;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    v16 = v4 + (uint64_t)(uint16_t)v3 * 24;
    *(uint128_u *)v16 = 0;
    *(uint16_u *)(v16 + 16) = 0;
    v17 = (struct s_14080ea30_0 *)(a1->f0x0_64 + (uint64_t)a1->f0x8_16 * 24 - 24);
    sub_145283450(v17, a2, a4);
    sub_14080ea30(v17, a3);
    a1->f0x12_8 = a1->f0x12_8 & 0xfe;
    return v17;
}

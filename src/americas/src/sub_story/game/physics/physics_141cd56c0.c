#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141cd56c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14556dc90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141cd56c0(struct s_141cd56c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v8, v13, v18, v21, v22, v25, v26;
    uint32_t v2, v16, v17;
    void *v3, *v6, *v9, *v10, *v11, *v12, *v15, *v19, *v23, *v24;
    struct s_141cd56c0_34 *v5;
    struct s_141cd56c0_33 *v7;
    v256_t v14;
    uint128_t v20;
    uint64_t local_68;
    uint64_t local_60;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 608);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 0xfffffffffffffda0;
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_60 = v4;
        local_68 = v1;
        v6 = (void *)v5 + 5192;
        v7 = (struct s_141cd56c0_33 *)(v1 + 544);
        v8 = 544;
        for (;;) {
            v9 = (void *)v7 - 544;
            if ((uint64_t)v7 == 544) goto continue_b12;
            v10 = v3 + v8;
            memcpy(v9, v10 - 544, 400);
            v11 = (void *)v7 - 144;
            *(uint64_u *)v11 = 16;
            v12 = v10 - 144;
            v13 = *(uint64_u *)v12;
            if ((((uint32_t)v13 > 16) | ((uint32_t)(v13 >> 32) == 0)) == 0) {
                if ((uint32_t)(v13 >> 32) > 16) {
                    *(uint32_u *)v11 = (uint32_t)(v13 >> 32);
                }
                memcpy((void *)v7 - 136, v10 - 136, (uint64_t)(uint32_t)(v13 >> 32) << 2);
                v13 = *(uint64_u *)v12;
            }
            *(uint64_u *)v11 = v13;
            *(uint64_u *)v12 = 16;
            *(uint64_u *)((void *)v7 - 8) = *(uint64_u *)(v10 - 8);
            v14 = *(v256_u *)(v10 - 72);
            *(v256_u *)((void *)v7 - 40) = *(v256_u *)(v10 - 40);
            *(v256_u *)((void *)v7 - 72) = v14;
            *(uint128_u *)v7 = 0;
            v15 = v10 + 4;
            v16 = *(uint32_u *)v15;
            v17 = *(uint32_u *)v10;
            if (((v17 != 0) | (v16 == 0)) != 1) {
                sub_14556dc90(v7, v16);
                memcpy(v7->f0x8_64, *(uint64_u *)(v10 + 8), (uint64_t)*(uint32_u *)v15 << 4);
                v18 = v7->f0x8_64;
                v7->f0x0_64 = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            } else {
                v7->f0x0_32 = v17;
                v7->f0x4_32 = v16;
                *(uint32_u *)v15 = 0;
            }
            v7->f0x8_64 = 0;
            v19 = v10 + 8;
            v7->f0x8_64 = *(uint64_u *)v19;
            *(uint64_u *)v19 = 0;
            *(uint32_u *)v10 = 0;
            *(uint128_t *)((void *)v7 + 16) = *(uint128_t *)(v10 + 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                v7->f0x20_32 = 0;
            }
            v7->f0x20_32 = *(uint32_u *)(v10 + 32);
            v20 = *(uint128_u *)(v10 + 48);
            *(uint128_u *)((void *)v7 + 36) = *(uint128_u *)(v10 + 36);
            *(uint128_u *)((void *)v7 + 48) = v20;
        continue_b12:
            if (v4 + v8 != -64) {
                v7 = (void *)v7 + 608;
                v8 = v8 + 608;
            } else {
                break;
            }
        }
        v21 = (uint64_t)v2 * 608;
        v22 = 0;
        do {
            v23 = v3 + v22;
            *(uint32_u *)(v23 + 548) = 0;
            v24 = v23 + 552;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v23 + 544) = 0;
            *(uint64_u *)v24 = 0;
            *(uint64_u *)(v23 + 400) = 16;
            v22 = v22 + 608;
        } while (v21 != v22);
    }
    v26 = a1->f0x8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

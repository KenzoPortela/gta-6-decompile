#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140154250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"
#include "americas/src/sub_story/game/task/ai_141678f00.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140154250(struct s_140154250_0 *a1, struct s_140154250_1 *a2, uint8_t a3)
{
    int16_t v1, v13;
    struct s_140154250_33 *v2;
    struct s_140154250_34 *v3;
    uint64_t v4, v7, v9, v10;
    uint16_t v5, v18;
    void *v6;
    struct s_140154250_35 *v8;
    uint32_t v11, v12, v17;
    int32_t v14;
    uint8_t v15;
    struct s_140154250_36 *v16;
    uint8_t local_178[44];
    uint8_t local_14c[4];
    uint8_t local_148[128];
    uint8_t local_c8[128];

    v1 = a2->f0x92_16;
    v2 = (struct s_140154250_33 *)VCALL(a2, 20)(a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140154250_34 *)sub_144e258f0(a2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = sub_144e34620(v3->f0x170_64);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = a1->f0x20_16;
    if (v5 <= (uint32_t)v1) {
        return v5;
    }
    v6 = (void *)a1->f0x18_64;
    v7 = (uint32_t)v1;
    v8 = *(ptr_u *)(v6 + (v7 << 3));
    if (v8 == NULL) {
        return (uint64_t)v6;
    }
    if (a3 != 0) {
        if (v8->f0x1d4_32 == v2->f0x1d4_32) {
            sub_141678f00(v8, v2);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v10 = *(uint64_u *)v9;
            if (v10 == 0) {
                *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint64_u *)v9;
            }
            if (v10 == 0) {
                *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_148 = v256(0, 0, 0, 0);
            }
            sub_144eeb550(v3, local_c8, local_148);
            if ((int32_t)v2->f0x1d4_32 >= 1) {
                v11 = 0;
                do {
                    v12 = *(uint32_u *)(sub_144da1090(v2, v11, local_14c) + 28);
                    v13 = (uint16_t)sub_140038190(v3, v12);
                    if ((*(uint32_u *)(local_178 + ((uint64_t)((uint32_t)v13 >> 5) << 2) + 48) >> ((uint32_t)(uint16_t)v13 & 0x1f)) & 1) {
                        sub_144f43dd0(v8, v11);
                    }
                    v14 = v11 + 1;
                    v11 = v14;
                } while ((int32_t)v11 < (int32_t)v2->f0x1d4_32);
            }
        }
    }
    if (a1->f0x40_16 > (uint32_t)v1) {
        v15 = a2->f0x30_8;
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
        v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        *(uint32_u *)(a1->f0x38_64 + (v7 << 2)) = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    }
    v18 = a1->f0x30_16;
    if (v18 <= (uint32_t)v1) {
        v2 = (struct s_140154250_33 *)(uint64_t)v18;
    } else {
        v2 = (struct s_140154250_33 *)a1->f0x28_64;
        *(uint8_t *)((void *)v2 + v7) = 1;
    }
    return (uint64_t)v2;
}

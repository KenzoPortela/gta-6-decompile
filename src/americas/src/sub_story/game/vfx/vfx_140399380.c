#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140399380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140399380(struct s_140399380_0 *a1, void *a2)
{
    int64_t v1;
    struct s_140399380_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    struct s_140399380_35 *v11, *v12, *v15;
    float v13;
    bool v14;

    if ((int32_t)a1->f0x94_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x98_64 + (v1 << 3));
        if ((uint8_t)sub_144fbcfc0(v2->f0xa0_32, v2->f0x110_64, 0) == 0) goto continue_b9;
        v3 = *(uint128_t *)((void *)v2 + 256);
        v4 = *(uint128_t *)a2;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v3), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v4), *(uint128_u *)((void *)v2 + 4640)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) / v2->f0x1290_f32), 0, 32);
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v11 = (struct s_140399380_35 *)v2->f0x1188_64;
        if (v11 != NULL) {
            v12 = v11;
        } else {
            v12 = *(ptr_u *)&g_14a01fe40;
        }
        v13 = v12->f0xc_f32;
        v14 = f32_unordered(v13, 0.0f);
        if (f32_lessgreater(v13, 0.0f) || v14) {
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v11 = (struct s_140399380_35 *)v2->f0x1188_64;
            if (v11 != NULL) {
                v15 = v11;
            } else {
                v15 = *(ptr_u *)&g_14a01fe40;
            }
            if (!(as_f32((uint32_t)(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)((uint128_t)v15->f0x14_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b9;
        }
        sub_14518ec10(v11, v2->f0x11a8_16, v10);
    continue_b9:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x94_32);
    return;
}

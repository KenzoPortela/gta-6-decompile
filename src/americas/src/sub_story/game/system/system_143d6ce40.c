#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d6ce40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143d6ce40(struct s_143d6ce40_0 *a1, void *a2)
{
    uint128_t v1, v8, v9, v10;
    int64_t v2;
    uint8_t v3;
    struct s_143d6ce40_33 *v4;
    struct s_143d6ce40_35 *v5, *v6;
    float v7;
    uint128_t local_78;

    if ((int32_t)a1->f0x94_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x98_64 + (v2 << 3));
            if (v4 == NULL || (v4->f0x1198_8 & 0x10) == 0) goto continue_b14;
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v5 = (struct s_143d6ce40_35 *)v4->f0x1188_64;
            if (v5 == NULL) {
                v5 = *(ptr_u *)&g_14a01fe40;
            }
            if (!(v5->f0x8_f32 > 0.0f)) goto continue_b14;
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v6 = (struct s_143d6ce40_35 *)v4->f0x1188_64;
            if (v6 == NULL) {
                v6 = *(ptr_u *)&g_14a01fe40;
            }
            v7 = v6->f0xc_f32;
            if (v7 != 0.0f) {
                sub_1424f4950((void *)v4 + 2784, &local_78);
                v1 = v_fadd32x4(v1, local_78);
                v3 = v3 + 1;
            }
        continue_b14:
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0x94_32);
        if (v3 != 0) {
            v8 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v3);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = rcpps(v9);
            v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v1);
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}

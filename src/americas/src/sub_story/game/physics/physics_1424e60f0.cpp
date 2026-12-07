#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e60f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/audio/audio_140d32350.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"

float sub_1424e60f0(struct s_1424e60f0_0 *a1, struct s_1424e60f0_1 *a2, struct s_1424e60f0_2 *a3, void *a4)
{
    float v1, v2, v3, v4, v6, v8, v9, v16, v17, v18, v19, v20, v21, v23, v26;
    bool v5;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v24, v25;
    struct s_1424e60f0_34 *v22;
    uint128_t local_a8;

    v1 = a3->f0x44_f32;
    v2 = a3->f0x74_f32;
    v3 = a3->f0x7c_f32;
    v4 = a3->f0x78_f32;
    v5 = a4 == NULL;
    if (!v5) {
        *(uint32_u *)a4 = 0;
    }
    if (1e-6f > as_f32(as_u32(v3) & 0x7fffffff) || 1e-6f > v4) {
        return 0.0f;
    }
    v6 = a2->f0x8_f32;
    v7 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v8 = a1->f0x74_f32 + 0.1f;
    v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < v8) & as_u32(v6)) * v1 / v3;
    v10 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(v_fmuladd32x4(v7, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 96)), *(uint128_u *)(((char *)((void *)a3)) + 80))), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!v5) {
        *(float_u *)a4 = f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) / f32_max_x86(f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12)), 1e-6f) + -1.0f;
    }
    v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v7), v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = a3->f0x90_f32;
    if (f32_max_x86(as_f32((uint32_t)v15 ^ 0x80000000), as_f32((uint32_t)v15)) > v16) {
        v17 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) == 0.0f), 0, 32) & 0x3f800000)) * v16;
    } else {
        v17 = as_f32((uint32_t)v15);
    }
    v18 = a3->f0x40_f32;
    v19 = v18 * v18 * (v17 * (v4 * 785.3982f * f32_max_x86(v9, as_f32((uint32_t)v12 ^ 0x80000000))) * a3->f0x70_f32);
    if (0.0f > v19) {
        if (v3 > 0.0f) {
            v20 = v19 * a3->f0x8c_f32;
        } else {
            v20 = v19 * a3->f0x88_f32;
        }
    } else {
        v20 = v19;
    }
    if (!(v8 > v6)) {
        v21 = v20 * v1 * a3->f0x84_f32 / v3;
        if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1492e32b8);
            if (*(uint32_u *)&g_1492e32b8 == -1) {
                ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                atexit(sub_1424e5cb0);
                sub_1455db934(&g_1492e32b8);
            }
        }
        v22 = (struct s_1424e60f0_34 *)a1->f0x10_64;
        v23 = a2->f0x4_f32 - v21 * v2 / *(float_u *)((v22 != NULL ? (uint64_t)v22 : (uint64_t)&g_1492e3158) + 24);
        a2->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(a1->f0x70_f32 * 1.5f, v23));
        a2->f0xc_f32 = v21 + a2->f0xc_f32;
    }
    if (a3->f0x94_8 == 1) {
        v24 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_a8 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
        if ((uint8_t)sub_140a28be0(&local_a8, 100) != 0) {
            v20 = 0.0f;
        }
    }
    v26 = a1->f0x74_f32;
    a2->f0x18_8 = a2->f0x4_f32 > f32_fma(a1->f0x70_f32 - v26, 0.25f, v26);
    return v20 / a3->f0x80_f32;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c2ad70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_140c2a750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140c2ad70(float a1, uint128_t a2, struct s_140c2ad70_2 *a3, struct s_140c2ad70_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    struct s_140c2ad70_32 *v1;
    float v2, v3, v4, v5, v8, v9;
    uint128_t v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;
    uint8_t v30;

    v1 = (struct s_140c2ad70_32 *)a10;
    v2 = a3->f0x34_f32;
    v3 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2))), as_f32((uint32_t)a2) - a1, a1);
    v4 = as_f32(a9) * as_f32(a8);
    v5 = a4->f0x38_f32;
    v6 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v3 < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(as_f32(a5), v3)));
    v7 = *(uint128_t *)((void *)a4 + 48);
    v8 = v1->f0x8_f32;
    v9 = as_f32((uint32_t)v6) + v8;
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v8), (uint128_t)as_u32(v8), insert128(v6, as_u32(f32_min_x86(v9, v5)), 0, 32));
    v11 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v5 + f32_fma(as_f32(a7), -0.5f, as_f32(a6)), as_f32((uint32_t)v10))));
    v12 = *(uint128_t *)v1;
    v13 = v_shuffle32x4(insert128(v7, (uint64_t)v11, 64, 64), v7, 0, 1, 2, 4);
    v14 = v_fsub32x4(v13, v12);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) >= 0.09f) {
        v17 = v_fsub32x4(v13, v_shuffle32x4(insert128(v12, (uint64_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < v8), 0, 32), (uint128_t)as_u32(v8), insert128(v6, as_u32(f32_min_x86(v9, as_f32((uint32_t)v11))), 0, 32)), 64, 64), v12, 0, 1, 2, 4));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_shuffle32x4(v17, 0, 0, 1, 6, 3);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = sub_140c2af30();
        if (as_f32((uint32_t)v29) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
            v30 = 1;
            if (a3->f0x0_64 == -1) {
                return v30;
            }
            a3->f0x39_8 = a3->f0x39_8 | 2;
            return v30;
        }
    }
    return 0;
}

float sub_140c2af30(void)
{
    if (*(int32_u *)&g_1492510a4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492510a4);
        if (*(uint32_u *)&g_1492510a4 == -1) {
            *(uint32_u *)&g_1492510a0 = 0x3f6d5bec;
            sub_1455db934(&g_1492510a4);
        }
    }
    return *(float_u *)&g_1492510a0;
}

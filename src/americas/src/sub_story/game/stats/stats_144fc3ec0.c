#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fc3ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_14146c320.h"
#include "americas/src/sub_story/game/task/ai_141fd7010.h"
#include "americas/src/sub_story/game/animation/animation_144da15d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_144fc3ec0(int32_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v23, *v28;
    uint32_t v2, v40, v42, v43, v44;
    uint64_t v3, v29, v41, v45;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v30, v31, v32, v37, v38, v39;
    uint8_t v25;
    float v26, v27, v33, v34, v35, v36;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a4 + ((int64_t)a1 << 5);
    v2 = *(uint32_u *)(v1 + 16);
    v3 = (uint32_t)((uint64_t)*(uint16_u *)(v1 + 26) * 5) << 4;
    if (a2 == 2) {
        v4 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a3);
        v5 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v7 = v_fcmp_olt32x4(v5, v_shuffle32x4(v5, v5, 1, 2, 4, 7)) & v_fcmp_ole32x4(v5, v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v8 = v_shuffle32x4(v7, v7, 2, 3, 6, 7);
        v9 = (v_shuffle32x4(0, (v7 | v_shuffle32x4(v7, v7, 1, 1, 5, 5) | v8) ^ v_eq32x4(v8, v8), 4, 1, 2, 3) | v7) & u128(0x3f8000003f800000, 0x3f8000003f800000);
        v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v11 = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v10));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
        v17 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v6));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    } else {
        v16 = *(uint128_t *)(a3 + 16);
        v22 = *(uint128_t *)(a3 + 32);
    }
    v23 = *(ptr_u *)&g_149164078;
    v24 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
    if (*(uint8_t *)(v1 + 25) != 0) {
        v25 = 1;
    } else {
        v25 = 0.5f > *(float_u *)&g_149fd6290;
    }
    v26 = *(float_u *)(v1 + 20);
    v27 = as_f32(a6);
    v28 = v23 + v3;
    v29 = *(uint32_u *)(v28 + 36);
    v30 = v_fmul32x4(v16, v24);
    v31 = v_fmul32x4(v22, v24);
    if (v25 != 0) {
        v32 = *(uint128_t *)v1;
    } else {
        v32 = *(uint128_t *)v1;
        if (*(uint8_t *)&g_149fd6250 != 1) {
            v33 = *(float_u *)&g_149164084;
            v34 = as_f32(a5);
            v35 = f32_fma(*(float_u *)&g_149164088 - v33, *(float_u *)(v1 + 28), v33);
            v36 = v34 * as_f32((uint32_t)as_u128(sinf(v35)));
            v37 = (uint32_t)as_u128(cosf(v35));
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
            v40 = *(uint32_u *)(v28 + 52);
            v41 = *(uint64_u *)(v28 + 60);
            v42 = *(uint32_u *)(v28 + 56);
            local_98 = v32;
            local_a8 = v_fmuladd32x4(v39, v31, v_fmul32x4(v30, v38));
            local_b8 = v_fmuladd32x4(v38, v31, v_fneg32x4(v_fmul32x4(v30, v39)));
            sub_144fc41f0(&local_98, &local_a8, &local_b8, v29, v26 * v27, v40, v42, v41);
            return 1;
        }
    }
    v43 = *(uint32_u *)(v28 + 52);
    v44 = *(uint32_u *)(v28 + 56);
    v45 = *(uint64_u *)(v28 + 60);
    local_d8 = v30;
    local_c8 = v32;
    local_e8 = v31;
    sub_144fc41f0(&local_c8, &local_d8, &local_e8, v29, v26 * v27, v43, v44, v45);
    return 0;
}

void sub_144fc41f0(struct s_144fc41f0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v7;
    uint64_t v4, v14, v15, v16;
    uint128_t v5, v6, v8, v9, v10, v11, v13, v21;
    void *v12;
    struct s_144fc41f0_36 *v17;
    struct s_144fc41f0_37 *v18;
    struct s_144fc41f0_39 *v19;
    struct s_144fc41f0_41 *v20;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = a8;
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)a2;
    v7 = a1->f0x8_32;
    v8 = *(uint128_t *)a3;
    v9 = v_fsub32x4(v5, v6);
    v10 = v_fadd32x4(v5, v6);
    v11 = v_fadd32x4(v10, v8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
    }
    v12 = (void *)*(uint64_t __seg_gs *)0x58;
    v13 = v_fsub32x4(v10, v8);
    v14 = *(uint64_u *)v12 + 4776;
    v15 = *(uint32_u *)(*(uint64_u *)v14 + 0x12190);
    v16 = (v15 << 3) + (uint64_t)g_149188c70;
    v17 = *(ptr_u *)v16;
    v18 = (void *)v17 + 48;
    *(ptr_u *)v16 = v18;
    *(uint128_u *)v17 = v_shuffle32x4(v_fadd32x4(v9, v8), v5, 0, 1, 2, 4);
    v17->f0x10_64 = v_shuffle32x4(v5, v5, 1, 2, 6, 7);
    v17->f0x18_32 = a4;
    v17->f0x1c_32 = v1;
    v17->f0x20_32 = v4;
    v17->f0x24_32 = (uint32_t)(v4 >> 32);
    v17->f0x28_32 = v3;
    v17->f0x2c_32 = v2;
    if (*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint32_u *)(*(uint64_u *)v14 + 0x12190);
        v18 = *(ptr_u *)(g_149188c70 + (v15 << 3));
        a4 = (uint32_t)a4;
    }
    v19 = (void *)v18 + 48;
    *(ptr_u *)(g_149188c70 + (v15 << 3)) = v19;
    v18->f0x0_64 = v11;
    v18->f0x8_32 = v_shuffle64x2(v11, v11, 1, 2);
    v18->f0xc_64 = v5;
    v18->f0x14_32 = v7;
    v18->f0x18_32 = a4;
    v18->f0x1c_32 = v1;
    v18->f0x20_32 = v4;
    v18->f0x24_32 = (uint32_t)(v4 >> 32);
    v18->f0x28_32 = v3;
    v18->f0x2c_32 = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint32_u *)(*(uint64_u *)v14 + 0x12190);
        v19 = *(ptr_u *)(g_149188c70 + (v15 << 3));
        a4 = (uint32_t)a4;
    }
    v20 = (void *)v19 + 48;
    *(ptr_u *)(g_149188c70 + (v15 << 3)) = v20;
    v19->f0x0_64 = v13;
    v19->f0x8_32 = v_shuffle64x2(v13, v13, 1, 2);
    v19->f0xc_64 = v5;
    v19->f0x14_32 = v7;
    v19->f0x18_32 = a4;
    v19->f0x1c_32 = v1;
    v19->f0x20_32 = v4;
    v19->f0x24_32 = (uint32_t)(v4 >> 32);
    v19->f0x28_32 = v3;
    v19->f0x2c_32 = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint32_u *)(*(uint64_u *)v14 + 0x12190);
        v20 = *(ptr_u *)(g_149188c70 + (v15 << 3));
        a4 = (uint32_t)a4;
    }
    v21 = v_fsub32x4(v9, v8);
    *(ptr_u *)(g_149188c70 + (v15 << 3)) = (void *)v20 + 48;
    v20->f0x0_64 = v21;
    v20->f0x8_32 = (uint32_t)(v21 >> 64);
    v20->f0xc_64 = v5;
    v20->f0x14_32 = v7;
    v20->f0x18_32 = a4;
    v20->f0x1c_32 = v1;
    v20->f0x20_32 = v4;
    v20->f0x24_32 = (uint32_t)(v4 >> 32);
    v20->f0x28_32 = v3;
    v20->f0x2c_32 = v2;
    return;
}

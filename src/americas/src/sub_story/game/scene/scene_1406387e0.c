#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406387e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/renderer/renderer_143a06e60.h"
#include "americas/src/sub_story/game/camera/camera_1452804b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145351000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1406387e0(struct s_1406387e0_0 *a1)
{
    struct s_140638940_1 *v1;
    uint64_t v2, v4, v10, v11, v12, v13;
    uint32_t v3, v6, v7;
    uint8_t v5;
    void *v8;
    uint128_t v9;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56210;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    v6 = a1->f0x4_32;
    v7 = a1->f0x0_32;
    v8 = *(ptr_u *)&g_14ab4e8a0;
    if (((v8 == NULL) | (v6 + v7 == 0)) != 0) {
        return;
    }
    v9 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840);
    v10 = 1;
    v11 = v6;
    v12 = v7;
    for (;;) {
        if (v8 != NULL) {
            v13 = (uint16_t)sub_1452804b0(a1, (uint32_t)(v10 - 1));
            local_48 = v9;
            sub_140638940(v8 + ((uint32_t)(v13 * 9) << 5), v1, &local_48);
            v11 = a1->f0x4_32;
            v12 = a1->f0x0_32;
        }
        if (v10 >= (uint32_t)(v11 + v12)) break;
        v8 = *(ptr_u *)&g_14ab4e8a0;
        v10 = v10 + 1;
        v1 = (void *)v1 + 48;
    }
    return;
}

void sub_140638940(struct s_140638940_0 *a1, struct s_140638940_1 *a2, void *a3)
{
    uint128_t v1, v3, v5, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38;
    uint32_t v2;
    float v4, v6, v7, v8, v16, v31;
    void *v14;
    uint128_t local_d8;
    uint32_t local_c8;

    v1 = a1->f0x1c_32;
    v2 = a1->f0x78_32;
    v3 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    v4 = a1->f0xa8_f32;
    v5 = a1->f0x90_32;
    if (!(v4 > 0.0f)) {
        v6 = *(float_u *)&g_14ab56388;
    } else if (v2 != 0) {
        v6 = *(float_u *)&g_14ab56388;
    } else {
        v7 = as_f32((uint32_t)v3) / v4;
        v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))) * v4;
        if (v8 != 0.0f) {
            v6 = -1.0f / v8;
        } else {
            v6 = *(float_u *)&g_14ab56388;
        }
    }
    v9 = v_fmax_x86_32x4(0, v_fsub32x4(v3, v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    if ((v_fcmp_uge32x4(0, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v10 = rcpps(v9);
        v11 = v_fmuladd32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10));
    } else {
        v12 = *(uint32_u *)&g_14ab56388;
        v11 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    }
    v13 = *(uint128_t *)a3;
    v14 = (void *)a1 + 16;
    v15 = *(uint128_t *)v14;
    v16 = a1->f0x9c_f32;
    v17 = *(uint128_t *)((void *)a1 + 32);
    v18 = *(uint128_t *)((void *)a1 + 48);
    if (v2 != 0) {
        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 != as_f32((uint32_t)v3)), insert128(0xbf800000, as_u32(-1.0f / (v16 - as_f32((uint32_t)v3))), 0, 32), (uint128_t)*(uint32_u *)&g_14ab56388);
        ((uint128_t (*)(FD_ANYARGS))sub_143a06e60)(v14,   &v20);
        v21 = (uint128_t)as_u32(v16);
    } else {
        v19 = *(uint32_u *)&g_14ab56388;
        v21 = 0xc2c80000;
        v20 = 0;
    }
    v22 = rcpps(v18);
    v23 = rcpps(v17);
    v24 = rcpps(u128(0x42c8000042c80000, 0x42c8000042c80000));
    v25 = v_fsub32x4(v15, v13);
    v26 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v3), v16));
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x42c8000042c80000, 0x42c8000042c80000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v27);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v27);
    __unknown("unlifted vcvtps2ph mem=rw",   a2,   v_shuffle32x4(v25, v15, 0, 1, 2, 7),   v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v28, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)), v_fmul32x4(v28, v11), 3, 1, 4, 7), v_shuffle32x4(v30, v29, 0, 4, 1, 5), 0, 2, 4, 5));
    v31 = a1->f0xb0_f32;
    v32 = (uint128_t)(uint32_t)-(int32_t)(v31 != 0.0f) & (uint128_t)as_u32(a1->f0xac_f32 / v31);
    sub_145351000(v14, &local_c8);
    v33 = v_shuffle32x4(v_shuffle32x4((uint128_t)local_c8, v21, 0, 4, -1, -1), insert128(v19, as_u32(as_f32((uint32_t)v19) * 0.01f), 0, 32), 0, 1, 4, -1);
    v34 = v_shuffle32x4(v30, v29, 1, 2, 5, 6);
    v35 = v_shuffle32x4(v34, v34, 0, 2, 5, 7);
    __unknown("unlifted vcvtps2ph",   v35,   v33,   &v36);
    __unknown("unlifted vcvtps2ph mem=rw",   a2,   v35,   v33);
    v37 = v_shuffle32x4(v20, v32, 0, 4, 2, 3);
    v38 = v_shlv32x4(v_ftosi_rtz32x4(v_fcmp_uge32x4(v37, 0) & v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x1000000018);
    a2->f0x1c_32 = (uint32_t)(v36 >> 96) | ((uint32_t)v38 | (uint32_t)pshufb(v38, 0x80068080));
    sub_145351000(v14, &local_d8);
    __unknown("unlifted vcvtps2ph mem=rw",   a2,   v_shuffle32x4(v25, local_d8, 0, 1, 2, 7),   u128(0x3f80000000000000, 0x0));
    return;
}

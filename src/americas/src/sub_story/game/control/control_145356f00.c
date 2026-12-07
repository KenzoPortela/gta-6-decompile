#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145356f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140369b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140539af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145356f00(void *a1, struct s_145356f00_1 *a2, struct s_145356f00_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v13;
    uint8_t v3, v10, v12;
    int32_t v4;
    float v5, v30, v31;
    void *v6, *v7, *v14;
    uint128_t v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32;
    uint32_t v11, v34;
    bool v33;
    uint128_t local_e8;
    uint128_t local_d8;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(int32_u *)a4;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
    v3 = *(uint8_t *)v2;
    v4 = *(uint32_u *)(*(uint64_u *)(g_148770048 + ((uint32_t)v3 << 4)) + ((uint64_t)*(uint16_u *)(a2->f0x20_64 + (v1 << 1)) << 2));
    if (__builtin_expect(!!(v4 > 4), 1)) {
        v5 = 3.4028235e38f;
    } else {
        v5 = *(float_u *)(g_148d7aa10 + ((int64_t)v4 << 2));
    }
    v6 = (void *)a2->f0x18_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return v1;
    }
    v7 = v6 + ((a2->f0x36_16 > 1 ? v1 + 1 : 0) << 5);
    v8 = *(uint128_t *)v7;
    v9 = *(uint128_t *)(v7 + 16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint8_t *)v2;
        v11 = v10;
        v12 = v10;
    } else {
        v11 = v3;
        v12 = v3;
    }
    v13 = v11 << 6;
    v14 = (void *)a5;
    v15 = *(uint128_t *)(g_14876feb0 + v13);
    v16 = *(uint128_t *)(g_14876fec0 + v13);
    v17 = *(uint128_t *)(g_14876fed0 + v13);
    v18 = v_fmul32x4(v_fadd32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = (uint32_t)v18;
    v20 = v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(g_14876fee0 + v13));
    if (*(uint8_t *)&g_148d7aa24 == 1) {
        if (sub_144f42240(*(uint64_u *)(*(uint64_u *)a1 + 3224) + 8, 0x93d01569) != 0) goto L_b19;
    }
    v21 = v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v20));
    v22 = v_fmul32x4(v_fsub32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = (uint32_t)v22;
    v24 = v_fmuladd32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    v25 = v_fsub32x4(v21, v24);
    v26 = v_fadd32x4(v24, v21);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint8_t *)v2;
    }
    v27 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v25, v26), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v26, v25), *(uint128_u *)(g_14876fff0 + ((uint32_t)v12 << 4))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    if (__builtin_expect(!!(!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32))) >= v5) && v4 != 6), 0)) {
        if (v4 == 2) {
            local_e8 = v26;
            local_d8 = v25;
            if ((uint8_t)sub_1435a2740(&local_d8, &local_e8) == 0) goto L_b19;
        }
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_1453572d0)(  &v32);
        v33 = f32_unordered(as_f32((uint32_t)v32), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v32), 0.0f) || v33) {
            *(uint32_u *)v14 = 0;
        }
        return v1;
    }
L_b19:
    *(uint32_u *)v14 = 0;
    v34 = a3->f0x30_32 & 0xc0;
    if (v34 != 128) {
        v1 = v34;
    } else {
        *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
        v1 = v34;
    }
    return v1;
}

uint64_t sub_1453572d0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    return (uint64_t)&g_148fca220;
}

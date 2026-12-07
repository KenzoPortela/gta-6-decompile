#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433a36b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1433a36b0(void *a1, void *a2, void *a3)
{
    struct s_1433a36b0_33 *v1;
    uint64_t v2, v4, v12, v22;
    uint32_t v3;
    uint8_t v5;
    float v6, v25, v26;
    uint128_t v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    int32_t v8;
    struct s_1433a36b0_37 *v24;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[92];

    if (*(uint32_u *)&g_149e6ffc8 == 0) {
        return;
    }
    v1 = (struct s_1433a36b0_33 *)sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    sub_140809010(local_178);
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
    sub_1453af8b0(local_178, (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 176 + 5546236016);
    v6 = *(float_u *)&local_178[80];
    v7 = *(uint128_t *)&local_178[16];
    local_198 = *(uint128_t *)local_178;
    local_1a8 = *(uint128_t *)&local_178[32];
    *(uint64_u *)a3 = 0xff7fffffff7fffff;
    *(uint64_u *)(a3 + 8) = 0xff7fffffff7fffff;
    v8 = *(uint32_u *)&g_149e6ffc8;
    if (v8 == 0) {
        v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v11 = *(uint128_t *)&local_178[48];
        v12 = (int64_t)v8 << 3;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_188 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
        v14 = tanf(f32_max_x86(v6, 50.0f) * 0.008726646f);
        v15 = local_198;
        v16 = local_1a8;
        v17 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        local_1ac = as_u32(as_f32((uint32_t)v14) + as_f32((uint32_t)v14));
        v18 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
        v19 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v22 = 0;
        v23 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v24 = *(ptr_u *)(g_149e6fec8 + v22);
            v22 = v22 + 8;
            v25 = *(float_u *)((v24->f0x2c_8 & 1) != 0 ? (uint64_t)v24 + 36 : *(uint64_u *)&g_149e6fc60 + (uint64_t)v24->f0x0_32 * 576 + 296);
            v26 = v25 * as_f32(local_1ac);
            *(float_u *)&local_178[88] = v25;
            v27 = (uint128_t)as_u32(v26 * v1->f0x6dc_f32);
            v28 = (uint128_t)as_u32(v25 * 0.5f);
            v29 = v_fmuladd32x4(v7, v_shuffle32x4(v28, v28, 0, 0, 0, 0), local_188);
            v30 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, (uint128_t)as_u32(v25), 0, 4, 2, 3), (uint128_t)as_u32(v26), 0, 1, 4, 3), v27, 0, 1, 2, 4));
            v31 = (uint32_t)v29;
            v23 = v_fmax_x86_32x4(v23, v30);
            *(uint128_t *)a3 = v23;
            v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v18, v17, 0, 4, 1, 5)))));
            v33 = v_fadd32x4(v32, v30);
            v34 = v_fsub32x4(v30, v32);
            v35 = v_fmul32x4(v_fsub32x4(v34, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v33, v34));
            v37 = (uint32_t)v35;
            v38 = (uint32_t)v36;
            v39 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), local_1a8, v_fmuladd32x4(v7, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), local_198)));
            v40 = v_fmuladd32x4(v19, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v21)));
            v9 = v_fmin_x86_32x4(v9, v_fsub32x4(v39, v40));
            v10 = v_fmax_x86_32x4(v10, v_fadd32x4(v39, v40));
        } while (v12 != v22);
    }
    *(uint128_t *)a1 = v_fmin_x86_32x4(v9, v10);
    *(uint128_t *)a2 = v_fmax_x86_32x4(v9, v10);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1e0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_140b1e0d0(struct s_140b1e0d0_0 *a1, struct s_140b1e0d0_1 *a2, void *a3)
{
    uint128_t v1, v4, v11, v12, v13, v14, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v33;
    bool v2;
    struct s_140b1e0d0_33 *v3;
    struct s_140b1e0d0_34 *v5;
    float v6, v10, v15, v16, v17, v18, v28, v29, v31, v32, v34;
    void *v7, *v8, *v9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_d8);
    v1 = local_d8;
    v2 = ((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xc007ae14c007ae14, 0xc007ae14c007ae14)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x4007ae144007ae14, 0x4007ae144007ae14)))) & 3) != 3;
    if (!v2) {
        return v2;
    }
    v3 = (struct s_140b1e0d0_33 *)a2->f0x168_64;
    sub_144e40a00(sub_1450bb780(*(uint32_u *)(a2->f0x148_64 + 156)), &local_d8);
    v4 = v_fsub32x4(v1, local_d8);
    v5 = (struct s_140b1e0d0_34 *)sub_144dd7540(a1->f0x9c_32);
    if (v5 == NULL || (v5->f0x11_8 & 8) == 0 || v5->f0x8e8_64 == 0) {
        v6 = 100.0f;
        v7 = (void *)v3 + 28;
        v8 = (void *)v3 + 32;
        v9 = (void *)v3 + 136;
        v10 = 1.0f;
    } else {
        v6 = v3->f0x2c_f32;
        v7 = (void *)v3 + 36;
        v8 = (void *)v3 + 40;
        v9 = (void *)v3 + 140;
        v10 = v3->f0x90_f32;
    }
    v11 = v_fmul32x4(v1, v1);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = rsqrtps(v13);
    v15 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13));
    if (v15 > v6) {
        v16 = 1.0f;
    } else {
        v17 = *(float_u *)v7;
        v18 = (v15 - v17) / (*(float_u *)v8 - v17);
        v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
        v10 = f32_fma(v16, *(float_u *)v9 + -1.0f, 1.0f);
    }
    v19 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v1, v14);
    local_b8 = *(uint128_t *)(a2->f0x148_64 + 112);
    sub_144dc3790(&local_b8, &local_d8);
    local_c8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v20 = v_fsub32x4(local_d8, local_a8);
    v21 = v_fmul32x4(v20, v20);
    v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fmul32x4(v19, v20));
    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v3->f0x9c_f32;
    if ((v_fcmp_uge32x4(v27, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v29 = v28 - v3->f0x94_f32;
    } else {
        v29 = v3->f0x98_f32 - v28;
    }
    v30 = v_fmul32x4(v4, v4);
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v32 = as_f32(rsqrtss(as_u32(v31)));
    v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
    v34 = as_f32((uint32_t)v33) / v15;
    *(float_u *)a3 = f32_fma(f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 < 0.25f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32))), v16), f32_fma(v29, as_f32((uint32_t)v27), v28) + -1.0f, 1.0f) * v10;
    return v2;
}

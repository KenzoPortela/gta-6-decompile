#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516b930.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_14516bc40.h"

float sub_14516b930(uint32_t a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint8_t a9, uint32_t a10)
{
    float v1, v2, v14, v27, v29;
    uint8_t v3, v4, v10, v13, v28;
    void *v5, *v6;
    uint64_t v7, v8;
    int32_t v9;
    struct s_14516b930_32 *v11;
    bool v12;
    uint32_t v15, v40;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v41;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = as_f32(a10);
    v2 = as_f32(a8);
    v3 = a9;
    v4 = a7;
    v5 = (void *)a6;
    v6 = (void *)a5;
    v7 = sub_144d9fa40(a1);
    v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v9 = 0xff000000;
    do {
        v10 = *(uint8_t *)(v7 + ((v9 >> 24) + v8) + 24);
        v9 = v9 + 16777216;
    } while (v10 == 30);
    v11 = *(ptr_u *)(v7 + ((uint64_t)v10 << 3) + 160);
    v12 = v4 != 0;
    if (v12 || v3 != 0) {
        if (!v12) {
            v2 = 1.0f;
        }
        if (v3 != 0) {
            v2 = v2 * v1;
        }
        v13 = v11->f0x118_8;
        if (v13 == 0 || v13 == 3) {
            v2 = v2 * v11->f0x108_f32;
        }
        v14 = v2 * *(float_u *)(a3 + ((uint64_t)v13 << 2));
        v15 = as_u32(v14);
        if (a4 == 0) {
            return as_f32(v15);
        }
        v16 = *(uint128_t *)v6;
        local_c8 = *(uint128_t *)v5;
        v17 = *(uint128_t *)a2;
        local_a8 = v16;
        local_98 = v17;
        sub_14516bc40(&local_b8, &local_98, &local_c8, &local_a8);
        v18 = local_b8;
        if (!(as_f32((uint32_t)v18) > 0.0f)) {
            return as_f32(v15);
        }
        v19 = v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), *(uint128_u *)v5, v_fneg32x4(v17)));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v22, u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return as_f32(v15);
        }
        v23 = v_fsub32x4(v17, v16);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v22, v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return as_f32(v15);
        }
        v27 = as_f32((uint32_t)v26);
    } else {
        v28 = v11->f0x118_8;
        if (v28 != 0 && v28 != 3) {
            v29 = 1.0f;
        } else {
            v29 = v11->f0x108_f32;
        }
        v14 = v29 * *(float_u *)(a3 + ((uint64_t)v28 << 2));
        v15 = as_u32(v14);
        if (a4 == 0) {
            return as_f32(v15);
        }
        v30 = *(uint128_t *)v6;
        local_c8 = *(uint128_t *)v5;
        v31 = *(uint128_t *)a2;
        local_88 = v30;
        local_78 = v31;
        sub_14516bc40(&local_b8, &local_78, &local_c8, &local_88);
        v32 = local_b8;
        if (!(as_f32((uint32_t)v32) > 0.0f)) {
            return as_f32(v15);
        }
        v33 = v_fadd32x4(v30, v_fmuladd32x4(v_fneg32x4(v32), *(uint128_u *)v5, v_fneg32x4(v31)));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v22, u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return as_f32(v15);
        }
        v36 = v_fsub32x4(v31, v30);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = movemask32x4(v_fcmp_uge32x4(v22, v39));
        if (v40 == 0) {
            if (as_f32((uint32_t)v39) > 0.001f) {
                return as_f32((uint32_t)v22) * v14 / as_f32((uint32_t)v39);
            }
        }
        if ((uint8_t)v40 != 0) {
            return as_f32(v15);
        }
        v27 = as_f32((uint32_t)v39);
    }
    v41 = v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < v27), 0, 32), insert128(v22, as_u32(as_f32((uint32_t)v22) / v27), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    return as_f32((uint32_t)v41) * v14;
}

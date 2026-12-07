#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f9f10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_144ea95d0.h"

void sub_1424f9f10(struct s_1424f9f10_0 *a1, void *a2)
{
    struct s_1424f9f10_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4, v14;
    struct s_1424f9f10_33 *v5, *v7;
    struct s_1424f9f10_34 *v6;
    float v8, v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v27, v29, v35, v36, v37, v38, v39, v40,
        v42, v45, v46;
    struct s_1424f9f10_35 *v9;
    uint128_t v15, v16, v17, v18, v25, v26, v28, v30, v31, v32, v33, v34, v41, v44;
    bool v43;

    v1 = (struct s_1424f9f10_32 *)a1->f0x8_64;
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x98_64;
    v4 = 0;
    v5 = NULL;
    v6 = NULL;
    do {
        v7 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 == NULL) {
            v5 = (v7->f0x1198_8 & 4) == 0 ? v7 : NULL;
        }
        if (v6 == NULL) {
            v6 = (struct s_1424f9f10_34 *)(((int64_t)(v7->f0x1198_64 << 61) >> 63) & (uint64_t)v7);
        }
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    if (v5 == NULL || v6 == NULL) {
        return;
    }
    v8 = v5->f0x9b4_f32;
    v9 = (struct s_1424f9f10_35 *)a1->f0x10_64;
    v10 = a1->f0x30_f32;
    v11 = 9.8f * v9->f0x50_f32;
    v12 = v6->f0x9b4_f32;
    v13 = f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) + f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8);
    v14 = sub_144eaa000(v5->f0xae8_64, v5->f0xaf0_64);
    v15 = (uint128_t)as_u32(9.8f * v9->f0x54_f32);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = rcpps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if (((uint8_t)v18 & 1) != 0) {
        v19 = as_f32(((uint32_t)v16 & 0x80000000) | 0x3fc90fdb);
    } else {
        v19 = 0.0f;
    }
    v20 = as_f32((uint32_t)v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16));
    v21 = v20 * v20;
    v22 = v21 * v21;
    v23 = a1->f0x40_f32;
    v24 = f32_min_x86(v23, f32_fma(v22 * v22 * v20, f32_fma(v21, f32_fma(v21, f32_fma(v21, f32_fma(v21, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v21 * v20, f32_fma(v21, f32_fma(v21, -0.142089f, 0.19993551f), -0.33333147f), v19 + v20)) + v11 * v13 * *(float_u *)v14 / (v10 * v10));
    if (v10 >= 0.0f) {
        v25 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v26 = atan2f(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v10 == 0.0f) & 0x3f800000)) * as_f32(a1->f0x34_32 ^ 0x80000000), v25);
        v27 = f32_fma(as_f32((uint32_t)v25), 0.6666667f, -0.33333334f);
        v28 = ~insert128(0x3f2aaaab, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
        v29 = as_f32((uint32_t)v28) * as_f32((uint32_t)v26);
        v30 = insert128(v28, as_u32(v29), 0, 32);
        v31 = (uint128_t)as_u32(v9->f0x5c_f32 * 9.8f);
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = rcpps(v32);
        v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if (((uint8_t)v34 & 1) != 0) {
            v35 = as_f32(((uint32_t)v32 & 0x80000000) | 0x3fc90fdb);
        } else {
            v35 = 0.0f;
        }
        v36 = as_f32((uint32_t)v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32));
        v37 = v36 * v36;
        v38 = v37 * v37;
        v39 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v29) & 0x3f800000));
        v40 = f32_fma(-v39, f32_fma(v38 * v38 * v36, f32_fma(v37, f32_fma(v37, f32_fma(v37, f32_fma(v37, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v37 * v36, f32_fma(v37, f32_fma(v37, -0.142089f, 0.19993551f), -0.33333147f), v35 + v36)), v29);
        v41 = insert128(0x3b3bd74a, as_u32(v40), 0, 32);
        v42 = as_f32((uint32_t)v_select32x4(insert128(0x3b3bd74a, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32), 0xbf800000, ~insert128(0x3b3bd74a, (uint32_t)-(int32_t)(v40 == 0.0f), 0, 32) & 0x3f800000));
        v43 = f32_unordered(v39, v42);
        if (!f32_lessgreater(v39, v42) && !v43 && as_f32(as_u32(v29) & 0x7fffffff) > v9->f0x58_f32) {
            v30 = v41;
        }
        v44 = (uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000);
        v45 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < as_f32((uint32_t)v44)), 0, 32), v44, (uint128_t)as_u32(f32_min_x86(v23, as_f32((uint32_t)v30)))));
    } else {
        v45 = 0.0f;
        v44 = (uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v46 = f32_fma(v24, *(float_u *)a2, v45);
    *(float_u *)a2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v46 < as_f32((uint32_t)v44)), v44, (uint128_t)as_u32(f32_min_x86(v23, v46)))) / v23;
    return;
}

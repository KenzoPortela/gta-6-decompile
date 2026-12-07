#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8990.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"

int8_t sub_1455b8990(void *a1, void *a2, struct s_1455b8990_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1455b8990_32 *v1;
    void *v2;
    float v3, v4, v17, v18, v19, v20;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = (struct s_1455b8990_32 *)a8;
    v2 = (void *)a9;
    v3 = as_f32(a5);
    v4 = as_f32(a6);
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)a4;
    v7 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v7));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(rsqrtps(v12), v9), *(uint128_t *)a2);
    v14 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v8));
    v15 = v_shuffle32x4(v_shuffle64x2(v14, v14, 1, 2), v13, 0, 6, -1, -1);
    v16 = v_fmul32x4(v_fmax_x86_32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v3), 0, 4, 2, 3));
    v17 = as_f32((uint32_t)v16) + as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    v18 = f32_fma(v17, -0.5f, a3->f0x8_f32);
    v19 = (as_f32(a7) - v18) / v17;
    v20 = as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19)));
    *(float_u *)v2 = v4 * v3 * v20;
    v1->f0x8_f32 = f32_fma(v20, a3->f0x8_f32 - v18, v18);
    return *(float_u *)v2 > 0.0f;
}

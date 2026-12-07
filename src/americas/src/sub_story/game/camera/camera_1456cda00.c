#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cda00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_1456cda00(struct s_140601c30_0 *a1, struct s_1456cda00_1 *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    float v1, v2, v3, v8, v9, v10, v11;
    void *v4, *v5, *v6;
    struct s_1456cda00_32 *v7;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a2->f0x20_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x8_f32;
    v4 = (void *)a5;
    v5 = (void *)a6;
    v6 = (void *)a7;
    v7 = (struct s_1456cda00_32 *)a8;
    v8 = (a3 - v1) / (a2->f0x24_f32 - v1);
    v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
    v10 = f32_fma(v9, a2->f0x4_f32 - v2, v2);
    v11 = f32_fma(v9, a2->f0xc_f32 - v3, v3);
    sub_140601c30(a1, a2, a4, v4, v5, v6, &local_b8, &local_c8);
    v12 = (uint128_t)as_u32(a3);
    v13 = local_b8;
    v14 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v4), *(uint128_t *)v6, *(uint128_u *)a1));
    v15 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v14);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = v_fsub32x4(local_c8, v13);
    sub_144f7ac60(&local_d8);
    v22 = local_d8;
    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7)));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    v29 = v_shuffle32x4(v_fmul32x4(v20, v28), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v_fsub32x4(v13, v14)), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = rcpps(v33);
    v35 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v_fmul32x4(v20, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))), v14);
    *(uint128_t *)v7 = v_shuffle32x4(v35, *(uint128_u *)v7, 0, 1, 2, 7);
    v7->f0x8_f32 = v11;
    v7->f0xc_f32 = as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)) - v11;
    return;
}

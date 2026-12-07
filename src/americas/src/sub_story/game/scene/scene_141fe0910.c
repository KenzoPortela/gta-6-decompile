#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe0910.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

float sub_141fe0910(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a5;
    local_88 = *(uint128_t *)a1;
    sub_144dc3790(&local_88, &local_68);
    local_98 = v3;
    sub_144dc3790(&local_98, &local_78);
    v5 = v_fsub32x4(local_68, local_78);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    if (!(as_f32((uint32_t)v8) >= 1e-6f)) {
        v9 = 0;
    } else {
        v10 = rcpps(v8);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), v5);
    }
    v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v4), v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (as_f32((uint32_t)v13) >= 1e-6f) {
        v14 = rcpps(v13);
        v15 = v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v16 = as_u32(f32_fma(-as_f32((uint32_t)v15), as_f32((uint32_t)v14), as_f32((uint32_t)v14)) * (as_f32((uint32_t)v8) - (as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)) + as_f32(a6))));
    } else {
        v16 = 0x7f7fffff;
    }
    return as_f32(v16);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141011860.h"

float sub_141011860(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)(a1 + 80);
    v2 = *(uint128_t *)(a1 + 96);
    v3 = *(uint128_t *)(a1 + 112);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v5 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v6 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v7 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v4)), v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rcpps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), v_fsub32x4(*(uint128_t *)(a1 + 128), *(uint128_u *)a2));
    return f32_fma(as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)), f32_fma(as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)), as_f32((uint32_t)v11) * as_f32((uint32_t)v6)));
}

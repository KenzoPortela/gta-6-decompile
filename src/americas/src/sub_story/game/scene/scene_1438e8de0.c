#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e8de0.h"

float sub_1438e8de0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000)), *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return atan2f(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

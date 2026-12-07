#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144896e60.h"

void sub_144896e60(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 32);
    v3 = *(uint128_t *)(a1 + 16);
    v4 = *(uint128_t *)a2;
    v5 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v7 = v_fmul32x4(v_shuffle32x4(v6, v5, 0, 4, 1, 5), v4);
    v8 = v_fmul32x4(v_shuffle32x4(v6, v5, 2, 6, 3, 7), v4);
    v9 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v4);
    v10 = (uint32_t)v7;
    v11 = (uint32_t)v8;
    *(uint128_t *)a3 = v_fmuladd32x4(v2, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1)));
    v12 = (uint32_t)v9;
    *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v2, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v1)));
    *(uint128_t *)(a3 + 32) = v_fmuladd32x4(v2, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v1)));
    return;
}

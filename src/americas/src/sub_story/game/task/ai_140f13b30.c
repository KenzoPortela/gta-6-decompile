#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f13b30.h"

uint128_t sub_140f13b30(void *a1, uint64_t a2, void *a3, void *a4)
{
    void *v1, *v2, *v7, *v8;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12;

    v1 = a1 + 16;
    v2 = a1 + 32;
    v3 = *(uint128_t *)v2;
    v4 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a3);
    *(uint128_t *)v1 = v4;
    v5 = (uint32_t)v4;
    v6 = v_fsub32x4(v3, *(uint128_u *)a3);
    *(uint128_t *)v2 = v6;
    v7 = a4 + 16;
    v8 = a4 + 32;
    v9 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)v7, v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a4)));
    v10 = (uint32_t)v6;
    *(uint128_t *)v1 = v9;
    v11 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)v7, v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a4)));
    *(uint128_t *)v2 = v11;
    *(uint128_t *)v1 = v_fadd32x4(v9, *(uint128_u *)a3);
    v12 = v_fadd32x4(v11, *(uint128_u *)a3);
    *(uint128_t *)v2 = v12;
    return v12;
}

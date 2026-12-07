#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b666b0.h"

void sub_141b666b0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)a4, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v1), v2), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
    *(uint128_t *)a1 = v_fmuladd32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v1);
    return;
}

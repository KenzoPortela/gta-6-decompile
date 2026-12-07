#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1407598b0.h"

void sub_1407598b0(uint32_t a1, float a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a5;
    v2 = (uint32_t)as_u128(exp2f((float)(int32_t)a6 / a2 - (float)(int64_t)(uint64_t)a1));
    v3 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a4), v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_shuffle32x4(v1, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    return;
}

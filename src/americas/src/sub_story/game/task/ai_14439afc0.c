#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439afc0.h"

void sub_14439afc0(void *a1)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)(a1 + 16);
    v2 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_fmuladd32x4(v3, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v2, 0x3f800000));
    *(uint128_t *)a1 = v4;
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v3));
    return;
}

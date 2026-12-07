#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1403d17b0.h"

void sub_1403d17b0(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, 0x3f800000);
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    return;
}

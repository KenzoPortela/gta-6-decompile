#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c95a0.h"

void sub_1431c95a0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint64_u *)a2;
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000));
    return;
}

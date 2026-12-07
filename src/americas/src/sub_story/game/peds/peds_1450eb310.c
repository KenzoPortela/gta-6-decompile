#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450eb310.h"

void sub_1450eb310(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)a7, *(uint128_u *)a8, v_fmuladd32x4(*(uint128_t *)a5, *(uint128_u *)a6, v_fmuladd32x4(*(uint128_t *)a3, *(uint128_t *)a4, *(uint128_u *)a2)));
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143810ac0.h"

void *sub_143810ac0(void *a1, void *a2, float a3)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a3);
    v2 = (uint128_t)as_u32(1.0f - a3);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a1 + 48), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(a1 + 32)));
    return a2;
}

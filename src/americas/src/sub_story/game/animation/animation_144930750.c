#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144930750.h"

void sub_144930750(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)(a1 + 48);
    v2 = *(uint32_u *)a2;
    v3 = (uint32_t)-(int32_t)(a4 == 1);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(a1 + 112), v1), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1);
    *(uint128_t *)a3 = v_shuffle32x4(v_select32x4(v4, v5, insert128(v5, (uint64_t)v_shuffle32x4(v5, v5, 2, 2, 6, 6) ^ 0x8000000080000000, 64, 64)), v_select32x4(v4, v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    return;
}

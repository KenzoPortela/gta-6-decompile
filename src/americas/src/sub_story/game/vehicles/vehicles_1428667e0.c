#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428667e0.h"

void sub_1428667e0(void *a1, uint128_t a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a3;
    v2 = (uint128_t)as_u32(a4);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v_shuffle32x4(insert128(a2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v3, 0, 1, 2, 7);
    *(uint128_t *)(a1 + 16) = v_fsub32x4(v4, v3);
    *(uint128_t *)(a1 + 32) = v_fadd32x4(v3, v4);
    return;
}

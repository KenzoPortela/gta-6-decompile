#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf1c0.h"

void *sub_1455bf1c0(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)(a1 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return a2;
}

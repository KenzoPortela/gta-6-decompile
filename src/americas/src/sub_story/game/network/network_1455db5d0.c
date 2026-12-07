#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455db5d0.h"

void sub_1455db5d0(void *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a3;
    v2 = (uint128_t)as_u32(a2);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)a4, v1), v1);
    return;
}

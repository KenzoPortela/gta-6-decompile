#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404dc970.h"
#include "americas/src/sub_story/game/network/network_1452d3bc0.h"

void sub_1404dc970(void *a1, int32_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;

    v1 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    sub_1452d3bc0(&local_38, (uint32_t)a2);
    v2 = local_38;
    v3 = rcpps(v2);
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), v3, v_fneg32x4(v3)), v1), 0, 0, 1, 6, 3);
    return;
}

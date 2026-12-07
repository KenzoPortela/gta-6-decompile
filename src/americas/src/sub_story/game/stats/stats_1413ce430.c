#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413ce430.h"

void *class_1466309d0__vf38(uint64_t a1, void *a2)
{
    uint128_t xmm1;

    *(uint128_t *)a2 = v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(xmm1, xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), 0, 1, 2, 7);
    return a2;
}

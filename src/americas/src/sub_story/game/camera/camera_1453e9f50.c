#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453e9f50(void)
{
    uint128_t v1, v2;
    uint64_t v3;

    if (*(int32_u *)&g_1498c13c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c13c0);
        if (*(uint32_u *)&g_1498c13c0 == -1) {
            v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), u128(0x4880000046a8c000, 0x4880000048800000)));
            v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
            *(uint128_t *)&g_1498c13b0 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v3 << 64) | v3, 0, 1, 2, 4);
            sub_1455db934(&g_1498c13c0); return;
        }
    }
    return;
}

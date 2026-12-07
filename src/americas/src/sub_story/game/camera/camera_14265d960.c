#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14265d960.h"

uint128_t sub_14265d960(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v6, v7;
    uint64_t v5;

    v1 = *(uint128_t *)a2;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    v4 = v_fround_rtz32x4(v_fmul32x4(v3, v1));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    v6 = ((uint128_t)v5 << 64) | v5;
    v7 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), v6, 0, 1, 2, 4);
    *(uint128_t *)(a1 + 112) = v7;
    if (a3 == 0) {
        return v7;
    }
    return VCALL(a1, 52)(a1, v6, v4, v3);
}

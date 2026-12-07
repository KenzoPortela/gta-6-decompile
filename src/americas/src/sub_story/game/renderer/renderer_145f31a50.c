#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void *sub_145f31a50(void *a1, struct s_145f31a50_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)a1;
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)(v1 + 496) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    }
    return v1;
}

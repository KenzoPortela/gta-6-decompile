#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef4a50.h"

void sub_145ef4a50(struct s_145ef4a50_0 *a1)
{
    int32_t v1;
    uint64_t v2, v5;
    uint128_t v3, v4, v6;
    struct s_145ef4a50_0 *v7;

    v1 = a1->f0x180_32;
    if (v1 != 0) {
        v2 = ((int64_t)v1 << 6) + (uint64_t)a1;
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), 0));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        v6 = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
        do {
            v7 = (void *)a1 + 64;
            a1->f0x0_32 = 0;
            *(uint128_t *)((void *)a1 + 16) = v6;
            *(uint128_t *)((void *)a1 + 32) = 0;
            a1->f0x30_8 = 0;
            a1 = v7;
        } while ((uint64_t)a1 != v2);
    }
    return;
}

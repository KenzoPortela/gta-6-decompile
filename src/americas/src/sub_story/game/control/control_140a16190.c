#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a16190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_140a16190(void *a1, struct s_144eb41a0_0 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_38[32];

    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    v1 = (void *)sub_144eb41a0(a2, local_38, 1);
    v2 = *(uint128_t *)((void *)a2 + 112);
    v3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = (uint32_t)v3;
    v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64), v2)));
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_shuffle32x4(v5, v2, 0, 1, 2, 7);
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v7));
    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    return v1;
}

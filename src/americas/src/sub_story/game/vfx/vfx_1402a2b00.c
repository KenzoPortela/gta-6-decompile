#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2b00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"

void sub_1402a2b00(struct s_1402a2b00_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_38;

    sub_144db6f00(a1, &local_38, a3);
    v1 = (void *)a1->f0x10_64;
    v2 = *(uint128_t *)(v1 + 16);
    v3 = *(uint128_t *)(v1 + 32);
    v4 = *(uint128_t *)(v1 + 48);
    v5 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v3, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_38);
    v6 = (uint32_t)v5;
    v7 = v_fmuladd32x4(v3, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v1, v4)));
    v8 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9)));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    return;
}

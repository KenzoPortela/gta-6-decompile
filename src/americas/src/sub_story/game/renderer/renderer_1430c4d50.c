#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c4d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_141cc44c0.h"

void sub_1430c4d50(void *a1, struct s_141cc44c0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_141cc44c0(&local_38, a2, 0xb35aba83);
    sub_141cc44c0(&local_48, a2, 0xa49bbd43);
    v1 = local_38;
    v2 = local_48;
    local_58 = v_sub16x8(v2, v1);
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), local_58, 0, 1, 2, 7);
    local_68 = v1;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), u128(0x3f0000003f000000, 0x3f0000003f000000), v1), local_68, 0, 1, 2, 7);
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v5));
    v8 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    return;
}

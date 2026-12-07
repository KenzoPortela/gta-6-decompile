#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91490.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"

void sub_141f91490(struct s_141f91490_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (uint32_t)sub_144e5ffe0();
    v2 = *(uint32_u *)&g_147b994b0;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint64_u *)&g_147b994a8;
    a1->f0x10_32 = 0;
    v5 = *(uint64_u *)(g_1476b8a20 + v1 * 480);
    v6 = v_sitof32x4(v_add32x4(v4, v_eq32x4(__clobbered_xmm4, __clobbered_xmm4)));
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v3) * 0.5f);
    v8 = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v5);
    v9 = v_add32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v5)), 0x30d8400030d8c00);
    v10 = v_add32x4(v9, v_lshr32x4(v_ashr32x4(v9, 31), 23));
    *(uint128_t *)a1 = v_add32x4(v_shuffle32x4(v10, v10, 0, 0, 1, 1) & u128(0xfffffe00fffffe00, 0xfffffe00fffffe00), u128(0xfcf28000fcf27a00, 0xfcf27800fcf27200));
    *(uint128_t *)((void *)a1 + 32) = insert128(v8, (uint64_t)v_fmuladd32x4(v3, v6, v8), 64, 64);
    return;
}

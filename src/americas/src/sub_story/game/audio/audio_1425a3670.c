#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a3670.h"

void sub_1425a3670(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint32_u *)a1;
    v2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v3 = (uint128_t)as_u32(*(float_u *)a1 + 1.0f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(v4);
    v6 = v_fmul32x4(v2, v2);
    v7 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
    v8 = rcpps(v6);
    v9 = v_fmul32x4(v7, v7);
    v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
    v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
    v12 = rcpps(v11);
    v13 = (uint32_t)v_fcmp_ole32x4(0, *(uint128_u *)(a1 + 4));
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)), v_fsub32x4(v9, v10)));
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d5a20.h"

void sub_1455d5a20(void *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint64_t v7;
    void *v8;

    v1 = (uint128_t)as_u32(a2);
    v2 = (uint128_t)as_u32(a4);
    v3 = (uint128_t)as_u32(a3 - a2);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(v4);
    v6 = (uint128_t)as_u32(as_f32(a5) - a4);
    v7 = 0;
    do {
        v8 = a1 + v7;
        *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_une32x4(v4, 0) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v_fsub32x4(*(uint128_t *)v8, v_shuffle32x4(v1, v1, 0, 0, 0, 0))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
        v7 = v7 + 16;
    } while ((uint32_t)v7 != 1024);
    return;
}

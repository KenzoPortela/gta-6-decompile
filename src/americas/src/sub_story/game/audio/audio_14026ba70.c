#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14026ba70.h"

int64_t sub_14026ba70(float a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = (uint128_t)as_u32(a1 * 48000.0f);
    v2 = v_fmax_x86_32x4(0, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    v3 = rcpps(u128(0x4380000043800000, 0x4380000043800000));
    v4 = v_fadd32x4(v2, v_fmuladd32x4(u128(0x4380000043800000, 0x4380000043800000), v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v3, u128(0xc3800000c3800000, 0xc3800000c3800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2)), v_fneg32x4(v2)));
    v5 = rcpps(v4);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
    return f32_to_i64_trunc(as_f32((uint32_t)v4));
}

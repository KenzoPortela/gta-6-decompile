#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140529bd0.h"

int32_t sub_140529bd0(void *a1)
{
    uint128_t v1, v2, v3;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), v_fadd32x4(*(uint128_t *)a1, u128(0x44d48000, 0x4700000047000000)));
    v3 = v_shlv32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v2)), 0xa00000015);
    return (uint32_t)v3 | (f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)))) & 0x3ff) | ((uint32_t)(v3 >> 32) & 0x1ffc00);
}

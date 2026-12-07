#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144edd300.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"

void *class_1461efe00::vf11(void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v2 = v_shuffle32x4(v_fadd32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 224)), v1, 0, 1, 2, 7);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    return a2;
}

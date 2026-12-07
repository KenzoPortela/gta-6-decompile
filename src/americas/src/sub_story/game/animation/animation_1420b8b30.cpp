#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b8b30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"

void *class_1465b8a40::vf3()
{
    uint128_t v1, v3, v4, v5, v6, v7;
    void *v2;

    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = (void *)sub_145220e30();
    v3 = *(uint128_t *)(this->f0x20_64 + 16);
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 144), v3), v3, 0, 1, 2, 7);
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v5));
    v7 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    return v2;
}

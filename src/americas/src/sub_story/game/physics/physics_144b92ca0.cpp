#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b92ca0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"

struct class_1466e19f8 *class_1466e19f8::ctor()
{
    uint128_t v1, v2, v4;
    uint64_t v3;

    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x2c_32 = 0;
    this->f0x30_8 = 0;
    this->f0x24_64 = 0x41200000;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_64 = 0x8840021c4;
    this->f0x50_64 = 0;
    this->f0x58_8 = this->f0x58_8 & 0xc0;
    this->vt = ((struct class_1466e19f8_vtbl *)((void *)&g_1466e19f8));
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), u128(0x4880000046a8c000, 0x4880000048800000)));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v3 << 64) | v3, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)this)) + 96) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 112) = v4;
    this->f0x80_8 = 0;
    return this;
}

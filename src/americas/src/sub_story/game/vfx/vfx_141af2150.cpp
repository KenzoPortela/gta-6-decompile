#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2150.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"

uint64_t sub_141af2150(void)
{
    struct class_1465e3ad0 *v1;

    v1 = (struct class_1465e3ad0 *)sub_1407f2880(1776);
    if (v1 != NULL) {
        ((struct class_1465e3ad0 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_1465e3ad0 *class_1465e3ad0::ctor()
{
    uint128_t v1, v2;
    uint64_t v3;

    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->ctor(9);
    this->vt = ((struct class_1465e3ad0_vtbl *)((void *)&g_1465e3ad0));
    this->f0xc8_64 = (uint64_t)this + 208;
    this->f0xc0_64 = 9;
    this->f0x138_64 = (uint64_t)this + 320;
    this->f0x130_64 = 9;
    this->f0x1a8_64 = (uint64_t)this + 432;
    this->f0x1a0_64 = 9;
    this->f0x218_64 = (uint64_t)this + 544;
    this->f0x210_64 = 9;
    this->f0x280_32 = 0;
    this->f0x2a0_32 = 0;
    this->f0x2d0_64 = 256;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 688) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x6e0_16 = 0;
    this->f0x6d8_64 = 0x3e99999a00000000;
    return this;
}

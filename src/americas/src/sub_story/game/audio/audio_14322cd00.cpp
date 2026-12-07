#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322cd00.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/audio/audio_14322cf90.h"

struct class_1463da1c0 *class_1463da1c0::ctor(struct class_14671a0a0 *a2)
{
    uint128_t v1, v2, v4;
    uint64_t v3;

    ((struct class_1463da860 *)((struct class_1463da860 *)this))->ctor(a2);
    this->vt = ((struct class_1463da1c0_vtbl *)((void *)&g_1463da1c0));
    this->f0x40_64 = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), u128(0x4880000046a8c000, 0x4880000048800000)));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v3 << 64) | v3, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)this)) + 80) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 96) = v4;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f8000003f800000;
    this->f0xa0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa8_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 172) = v256(0, 0, 0, 0);
    this->f0xcc_32 = 0x137ff;
    this->f0xd0_64 = 0x4180000041c80000;
    this->f0xd8_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    this->f0x100_64 = 0x3ca3d70a3f800000;
    this->f0x108_32 = 0x3ca3d70a;
    this->f0x10c_64 = 0;
    this->f0x114_16 = 0;
    return this;
}

struct class_1463da860 *class_1463da860::ctor(struct class_14671a0a0 *a2)
{
    struct class_1463da860 *self = this;
    uint128_t v1;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)self))->ctor(((struct s_140f31930_1 *)(a2)));
    self->vt = ((struct class_1463da860_vtbl *)((void *)&g_1463da860));
    self->f0x18_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x20_64 = 0;
    self->f0x2d_64 = 0;
    self->f0x20_64 = sub_14322cf90(((void *)(a2->f0x18_64)));
    v1 = *(uint64_u *)(self->f0x18_64 + 8);
    self->f0x28_64 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    return self;
}

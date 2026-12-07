#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be8bd0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/network/network_141de0c30.h"
#include "americas/src/sub_story/game/animation/animation_144259060.h"
#include "americas/src/sub_story/game/peds/peds_14598d040.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

struct class_1465ba440 *class_1466474c0::vf1()
{
    struct class_1465ba440 *v1;

    v1 = (struct class_1465ba440 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba440 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba440 *class_1465ba440::ctor(struct class_1466474c0 *a2)
{
    struct class_1465ba440 *self = this;
    uint128_t v1, v2, v4;
    uint64_t v3, v7, v8, v9, v10, v11;
    struct s_145be8c00_32 *v5;
    uint32_t v6;

    ((struct class_1465bf0d0 *)((struct class_1465bf0d0 *)self))->ctor(a2);
    self->vt = ((struct class_1465ba440_vtbl *)((void *)&g_1465ba440));
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 96)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x90_64))->ctor();
    self->f0x90_64 = (uint64_t)&g_1466482b0;
    self->f0xa8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xb0_64))->ctor();
    self->f0xb0_64 = (uint64_t)&g_1466482b0;
    self->f0xc8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xd0_64))->ctor();
    self->f0xd0_64 = (uint64_t)&g_1466482b0;
    self->f0xe8_32 = 0;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 240)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 272)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 304)))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 336) = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), u128(0x4880000046a8c000, 0x4880000048800000)));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v3 << 64) | v3, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)self)) + 352) = v4;
    *(uint128_t *)(((char *)((void *)self)) + 368) = v4;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 384)), 0.0f, 0.0f);
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 408)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 436)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 464)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 492)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 520)));
    sub_145be8ee0(((struct s_145be8ee0_0 *)(((char *)((void *)self)) + 560)), ((uint64_t)(((char *)((void *)a2)) + 616)));
    *(uint128_t *)(((char *)((void *)self)) + 752) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 764) = 0;
    self->f0x30c_64 = 0x41490fdb41490fdb;
    *(v256_u *)(((char *)((void *)self)) + 788) = v256(0, 0, 0, 0);
    self->f0x334_64 = 0xbf80000041200000;
    self->f0x33c_32 = 0xc0490fdb;
    *(uint128_t *)(((char *)((void *)self)) + 832) = 0;
    self->f0x350_64 = 0;
    self->f0x358_8 = 3;
    self->f0x359_8 = (self->f0x359_8 & 0xf8) + 1;
    v5 = (struct s_145be8c00_32 *)self->f0x48_64;
    v6 = v5->f0x158_32;
    self->f0x98_32 = v6;
    self->f0xb8_32 = v6;
    self->f0xd8_32 = v6;
    self->f0x68_32 = v6;
    self->f0x138_32 = v6;
    self->f0xf8_32 = v6;
    self->f0x118_32 = v6;
    v7 = v5->f0x160_64;
    if (v7 != 0) {
        ((struct class_1466c7160 *)(self))->sub_141af0bd0(v7, v5->f0x168_32);
        v5 = (struct s_145be8c00_32 *)self->f0x48_64;
    }
    v8 = v5->f0x170_64;
    if (v8 != 0) {
        ((struct class_1466c7160 *)(self))->sub_141af0bd0(v8, v5->f0x178_32);
        v5 = (struct s_145be8c00_32 *)self->f0x48_64;
    }
    v9 = v5->f0x180_64;
    if (v9 != 0) {
        ((struct class_1466c7160 *)(self))->sub_141af0bd0(v9, v5->f0x188_32);
        v5 = (struct s_145be8c00_32 *)self->f0x48_64;
    }
    v10 = v5->f0x190_64;
    if (v10 != 0) {
        ((struct class_1466c7160 *)(self))->sub_141af0bd0(v10, v5->f0x198_32);
        v5 = (struct s_145be8c00_32 *)self->f0x48_64;
    }
    v11 = v5->f0x1a0_64;
    if (v11 != 0) {
        ((struct class_1466c7160 *)(self))->sub_141af0bd0(v11, v5->f0x1a8_32);
    }
    return self;
}

struct s_145be8ee0_0 *sub_145be8ee0(struct s_145be8ee0_0 *a1, uint64_t a2)
{
    uint128_t v1, v2;
    uint64_t v3;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    a1->f0x10_64 = a2;
    a1->f0x58_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    a1->f0xb0_32 = 0xffffffff;
    sub_14598d540(((struct s_141c94530_0 *)(a1)));
    return a1;
}

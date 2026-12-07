#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402e34b0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5200.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a33f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"

uint64_t class_14633c050::vf4(struct s_1406947a0_33 *a2)
{
    return sub_1402e34c0(a2, this);
}

uint64_t sub_1402e34c0(struct s_144ffe2e0_0 *a1, struct class_14633c050 *a2)
{
    struct class_14633b850 *v1;

    v1 = (struct class_14633b850 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17978)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14633b850 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 456, 16);
    }
    ((struct class_14633b850 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633b850 *class_14633b850::ctor(void *a2, struct class_14633c050 *a3)
{
    struct class_14633b850 *self = this;
    ((struct class_14633b830 *)((struct class_14633b830 *)self))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    self->vt = ((struct class_14633b850_vtbl *)((void *)&g_14633b850));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)self)) + 24)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)self)) + 40)));
    ((struct class_14668b1a0 *)((struct class_14668b1a0 *)&self->f0x38_64))->ctor();
    self->f0x38_64 = (uint64_t)&g_14633d070;
    self->f0x128_64 = 0xffffffff00000000;
    self->f0x130_64 = 127;
    self->f0x144_32 = 1000;
    self->f0x138_32 = 0;
    self->f0x150_64 = 127;
    self->f0x148_64 = 0xffffffff00000000;
    self->f0x158_32 = 0;
    self->f0x164_32 = 1000;
    self->f0x170_64 = 127;
    self->f0x168_64 = 0xffffffff00000000;
    self->f0x178_32 = 0;
    self->f0x184_32 = 1000;
    *(uint128_u *)(((char *)((void *)self)) + 392) = 0;
    self->f0x198_64 = 5;
    self->f0x1a0_8 = (self->f0x1a0_8 & 0x80) | 7;
    *(uint128_u *)(((char *)((void *)self)) + 432) = 0;
    self->f0x1c0_64 = 0x100000000;
    sub_1402e36e0(self, a3->f0x18_8, a3->f0x19_8, 0, a3->f0x1a_8, a3->f0x10_32, a3->f0x14_32);
    return self;
}

struct class_14668b1a0 *class_14668b1a0::ctor()
{
    this->vt = ((struct class_14668b1a0_vtbl *)((void *)&g_14668b1a0));
    sub_144f92480(((struct s_140075a70_38 *)(((char *)((void *)this)) + 8)));
    this->f0x50_64 = 0;
    this->f0x60_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    sub_144ff5200(((struct s_140779260_0 *)(((char *)((void *)this)) + 176)));
    this->f0xc0_32 = 0;
    this->f0xc4_8 = 0;
    this->f0xc8_64 = 0xffffffff;
    this->f0xd0_16 = 0;
    this->f0xd5_8 = this->f0xd5_8 & 0xf0;
    this->f0xc5_8 = this->f0xc6_8;
    this->f0xc6_8 = 0;
    return this;
}

void sub_1402e36e0(struct class_14633b850 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint8_t v1, v5, v8;
    uint32_t v2, v3, v6, v7;
    bool v4;
    uint64_t v9;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a4 != 0;
    if (!v4) {
        a1->f0x12_8 = a1->f0x12_8 | 1;
        a1->f0x120_64 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 272) = 0;
    }
    v5 = a1->f0x10_8;
    v6 = v5 != 0 ? (uint32_t)((uint64_t)(v5 == 3) * 9) : 5;
    v7 = a3 == 0 ? v6 : (uint32_t)((uint8_t)v6 | 2);
    v8 = a2 == 0 ? v7 : (uint32_t)((uint8_t)v7 | 0x10);
    if (__builtin_expect(!!(v4), 0)) {
        sub_1402e37c0(((char *)((void *)a1)) + 56, v5, v8);
    } else {
        v9 = sub_144db7870(((void *)(a1->f0x8_64)));
        sub_1402e37d0(((struct class_14668b1a0 *)(((char *)((void *)a1)) + 56)), v9, *(uint64_u *)&g_147c17970, v5, v8);
    }
    a1->f0xf4_8 = v1;
    a1->f0x1a8_32 = v2;
    a1->f0x1ac_32 = v3;
    return;
}

void sub_1402e37c0(void *a1, uint8_t a2, uint8_t a3)
{
    *(uint8_t *)(((char *)(a1)) + 211) = a3;
    *(uint8_t *)(((char *)(a1)) + 210) = a2;
    return;
}

void sub_1402e37d0(struct s_1402e37d0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x98_64 = a2;
    a1->f0xa0_64 = a3;
    a1->f0xd5_8 = a1->f0xd5_8 & 0xf3;
    a1->f0xd3_8 = v1;
    a1->f0xd2_8 = a4;
    return;
}

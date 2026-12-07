#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_140347c80.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/audio/audio_144f838b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1407f2800(void)
{
    struct class_1463d2470 *v1;

    if (*(uint64_u *)&g_149fedef0 != 0) {
        return ((uint64_t)(sub_1407f2840()));
    }
    v1 = (struct class_1463d2470 *)sub_1407f2880(1736);
    if (v1 != NULL) {
        ((struct class_1463d2470 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_1463d2470 *sub_1407f2840(void)
{
    struct class_1463d2470 *v1;

    v1 = (struct class_1463d2470 *)sub_1407f2880(1736);
    if (v1 != NULL) {
        ((struct class_1463d2470 *)(v1))->ctor();
        v1->vt = ((struct class_1463d2470_vtbl *)((void *)&g_1463d2470));
    }
    return v1;
}

void *sub_1407f2880(uint64_t a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14a9b1b48;
    if (v1 != NULL) {
        v2 = (void *)sub_144edefa0(((struct s_140062d40_0 *)(((char *)(v1)) + 56)), a1);
        if (v2 != NULL) {
            return v2;
        }
    }
    return sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), a1, 16);
}

struct class_1463d2470 *class_1463d2470::ctor()
{
    this->vt = ((struct class_1463d2470_vtbl *)((void *)&g_146695010));
    this->f0x8_64 = 0x10000007f;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x54_32 = 4;
    this->f0x58_64 = 0x3f40000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x62_8 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 113) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->vt = ((struct class_1463d2470_vtbl *)((void *)&g_1463d2470));
    sub_1407f2a00(((struct s_1400fbe60_0 *)(((char *)((void *)this)) + 136)));
    ((struct class_14669af08 *)((struct class_14669af08 *)((uint64_t)this + 376)))->ctor();
    this->f0x600_64 = (uint64_t)this + 1544;
    this->f0x5f8_64 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 1576) = 0;
    this->f0x638_16 = 1;
    this->f0x63a_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1632) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1690) = v256(0, 0, 0, 0);
    this->f0x6c0_8 = this->f0x6c0_8 & 0xf8;
    return this;
}

struct s_1407f2a00_0 *sub_1407f2a00(struct s_1407f2a00_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5;

    ((struct class_1465ec0c0 *)((struct class_1465ec0c0 *)a1))->ctor();
    v1 = ((char *)((void *)a1)) + 32;
    ((struct class_1465ec140 *)((struct class_1465ec140 *)v1))->ctor();
    v2 = ((char *)((void *)a1)) + 64;
    ((struct class_1465ec1c0 *)((struct class_1465ec1c0 *)v2))->ctor();
    v3 = ((char *)((void *)a1)) + 96;
    ((struct class_1465ec240 *)((struct class_1465ec240 *)v3))->ctor();
    v4 = ((char *)((void *)a1)) + 128;
    ((struct class_1465ec2c0 *)((struct class_1465ec2c0 *)v4))->ctor();
    a1->f0xa0_64 = 5;
    a1->f0xd8_64 = 127;
    a1->f0xd0_64 = 0xffffffff00000000;
    a1->f0xe0_32 = 0;
    a1->f0xec_32 = 1000;
    v5 = a1->f0xa4_32;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 3) + 168) = a1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(v5 + 1) << 3) + 168) = v1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(v5 + 2) << 3) + 168) = v2;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(v5 + 3) << 3) + 168) = v3;
    a1->f0xa4_32 = v5 + 5;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(v5 + 4) << 3) + 168) = v4;
    return a1;
}

struct class_1465ec0c0 *class_1465ec0c0::ctor()
{
    this->vt = ((struct class_1465ec0c0_vtbl *)((void *)&g_1465ec0c0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_1465ec140 *class_1465ec140::ctor()
{
    this->vt = ((struct class_1465ec140_vtbl *)((void *)&g_1465ec140));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 1;
    return this;
}

struct class_1465ec1c0 *class_1465ec1c0::ctor()
{
    this->vt = ((struct class_1465ec1c0_vtbl *)((void *)&g_1465ec1c0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 3;
    return this;
}

struct class_1465ec240 *class_1465ec240::ctor()
{
    this->vt = ((struct class_1465ec240_vtbl *)((void *)&g_1465ec240));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 2;
    return this;
}

struct class_1465ec2c0 *class_1465ec2c0::ctor()
{
    this->vt = ((struct class_1465ec2c0_vtbl *)((void *)&g_1465ec2c0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 4;
    return this;
}

struct class_14669af08 *class_14669af08::ctor()
{
    struct class_14669af08 *self = this;
    uint32_t local_14;

    self->vt = ((struct class_14669af08_vtbl *)((void *)&g_14669af08));
    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    sub_1407f2d50(((struct s_14019cdd0_0 *)(((char *)((void *)self)) + 24)));
    self->f0x2e8_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 712) = v256(0, 0, 0, 0);
    self->f0x2f0_64 = (uint64_t)self + 760;
    self->f0x2e8_8 = 4;
    self->f0x320_64 = (uint64_t)self + 808;
    self->f0x318_16 = 14;
    self->f0x3a0_64 = (uint64_t)self + 936;
    self->f0x398_16 = 13;
    self->f0x410_8 = 0;
    self->f0x420_64 = (uint64_t)&self->f0x428_32;
    self->f0x418_64 = 8;
    sub_144e089a0(((char *)((void *)self)) + 1064);
    sub_144e089a0(&local_14);
    self->f0x428_32 = local_14;
    sub_144e089a0(((char *)((void *)self)) + 1068);
    sub_144e089a0(&local_14);
    self->f0x42c_32 = local_14;
    sub_144e089a0(((char *)((void *)self)) + 1072);
    sub_144e089a0(&local_14);
    self->f0x430_32 = local_14;
    sub_144e089a0(((char *)((void *)self)) + 1076);
    sub_144e089a0(&local_14);
    self->f0x434_32 = local_14;
    sub_144e089a0(((char *)((void *)self)) + 1080);
    sub_144e089a0(&local_14);
    self->f0x438_32 = local_14;
    sub_144e089a0(((char *)((void *)self)) + 1084);
    sub_144e089a0(&local_14);
    self->f0x43c_32 = local_14;
    sub_144e089a0(((char *)((void *)self)) + 1088);
    sub_144e089a0(&local_14);
    self->f0x440_32 = local_14;
    sub_144e089a0(((char *)((void *)self)) + 1092);
    sub_144e089a0(&local_14);
    self->f0x444_32 = local_14;
    *(v256_u *)(((char *)((void *)self)) + 1096) = v256(0, 0, 0, 0);
    self->f0x468_64 = 0;
    self->f0x470_64 = (uint64_t)self + 1144;
    self->f0x468_32 = 2;
    sub_144f83a10(self);
    return self;
}

struct s_1407f2d50_0 *sub_1407f2d50(struct s_1407f2d50_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = (uint64_t)a1 + 32;
    a1->f0x10_16 = 4;
    a1->f0x68_64 = (uint64_t)a1 + 112;
    a1->f0x60_32 = 12;
    a1->f0xa8_64 = (uint64_t)a1 + 176;
    a1->f0xa0_32 = 8;
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    a1->f0xf0_64 = 0;
    a1->f0x108_64 = (uint64_t)&a1->f0x110_32;
    a1->f0x100_64 = 8;
    a1->f0x110_32 = 0;
    a1->f0x140_32 = 0;
    a1->f0x170_32 = 0;
    a1->f0x1a0_32 = 0;
    a1->f0x1d0_32 = 0;
    a1->f0x200_32 = 0;
    a1->f0x230_32 = 0;
    a1->f0x260_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 665) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 656) = 0;
    return a1;
}

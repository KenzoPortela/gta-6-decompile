#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16f90.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466854c0 *sub_140a16ad0(uint64_t a1, void *a2)
{
    struct class_1466854c0 *v1;

    v1 = ((struct class_1466854c0 *)(*(ptr_u *)a2));
    ((struct class_1466854c0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 1408;
    sub_140a16b10(((struct class_1466851e0 *)(v1)), a2);
    return v1;
}

void sub_140a16b10(struct class_1466851e0 *a1, void *a2)
{
    ((struct class_1466851e0 *)(a1))->sub_140a16b20(a2); return;
}

void class_1466851e0::sub_140a16b20(void *a2)
{
    void *v1;

    ((struct class_146685d60 *)(this))->sub_140a16b60(a2);
    v1 = *(ptr_u *)(this->f0x8_64 + 80);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        this->f0x180_64 = VCALL(v1, 3)(v1, a2);
        this->f0x188_8 = 1;
    }
    return;
}

__regs_t class_146685d60::sub_140a16b60(void *a2)
{
    uint128_t v1;
    struct s_140a16b60_32 *v2;
    void *v3;
    struct s_14067b3e0_0 *v4;

    ((void (*)(FD_ANYARGS))sub_14042a940)(this, a2,   &v1);
    v2 = (struct s_140a16b60_32 *)this->f0x8_64;
    v3 = (void *)v2->f0x40_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_14067b3e0_0 *)VCALL(v3, 3)(v3, a2);
        this->f0x120_64 = (uint64_t)v4;
        return __tailcall(sub_14067b3e0(v4, this));
    }
    return __regs(  (uint64_t)v2,   v1);
}

uint64_t class_14671d4c0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbae8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dec808 + 104));
        *(uint64_u *)&g_14abbbae8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1466854c0 *class_1466854c0::ctor(uint64_t a2)
{
    struct class_1466854c0 *self = this;
    ((struct class_146685d60 *)((struct class_146685d60 *)self))->ctor(a2);
    self->f0x178_64 = (uint64_t)&g_146688308;
    self->f0x180_64 = 0;
    self->f0x188_8 = 0;
    self->f0x190_64 = 0;
    self->f0x198_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)self)) + 496) = 0;
    self->f0x200_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 600) = 0;
    self->f0x268_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 704) = 0;
    self->f0x2d0_64 = 0;
    sub_140438820(((char *)((void *)self)) + 728);
    sub_140438820(((char *)((void *)self)) + 744);
    *(uint128_u *)(((char *)((void *)self)) + 760) = 0;
    self->f0x306_64 = 0;
    self->f0x310_32 = 0;
    self->f0x313_32 = 0;
    self->f0x317_8 = 1;
    self->f0x318_64 = 0xffffffff;
    ((struct class_14671b038 *)((struct class_14671b038 *)&self->f0x320_64))->ctor();
    self->f0x320_64 = (uint64_t)&g_14671dde8;
    *(uint128_t *)(((char *)((void *)self)) + 896) = 0;
    self->f0x390_32 = 0xbf800000;
    self->f0x394_64 = 0;
    self->f0x39a_64 = 0;
    self->f0x3a4_32 = 0x1ffff;
    self->f0x3a8_64 = 0;
    self->f0x3b0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 948) = 0;
    self->f0x3c4_8 = 0;
    self->f0x3d0_64 = (uint64_t)self + 984;
    self->f0x3c8_64 = 2;
    *(v256_u *)(((char *)((void *)self)) + 1000) = v256(0, 0, 0, 0);
    self->vt = ((struct class_1466854c0_vtbl *)((void *)&g_1466854c0));
    *(v256_u *)(((char *)((void *)self)) + 1040) = v256(0, 0, 0, 0);
    self->f0x430_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x438_32 = 0;
    }
    self->f0x43c_64 = 0xffffffff00000000;
    self->f0x448_64 = 0;
    self->f0x450_8 = 0;
    self->f0x470_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1112) = 0;
    *(v256_u *)(((char *)((void *)self)) + 1152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1184) = v256(0, 0, 0, 0);
    self->f0x4c0_64 = 0x1ffff0001ffff;
    sub_140a16ed0(((struct s_140a16ed0_0 *)(((char *)((void *)self)) + 1224)));
    self->f0x4e0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1264) = 0;
    self->f0x500_64 = 0;
    self->f0x508_64 = 0xbf8000003f800000;
    *(v256_u *)(((char *)((void *)self)) + 1296) = v256(0, 0, 0, 0);
    self->f0x530_64 = 0x1ffff;
    self->f0x538_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    self->f0x53c_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 1348) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1363) = 0;
    self->f0x563_8 = self->f0x563_8 & 0xe0;
    self->f0x568_64 = 0;
    sub_140a16f40(((struct s_140629f90_0 *)(((char *)((void *)self)) + 1392)), self);
    return self;
}

struct s_140a16ed0_0 *sub_140a16ed0(struct s_140a16ed0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_16 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return a1;
}

struct class_14671b038 *class_14671b038::ctor()
{
    this->vt = ((struct class_14671b038_vtbl *)((void *)&g_14671b038));
    this->f0x8_64 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x501502f9501502f9;
    this->f0x50_32 = 0;
    this->f0x54_16 = 0;
    return this;
}

struct s_140a16f40_0 *sub_140a16f40(struct s_140a16f40_0 *a1, struct class_1466854c0 *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_64 = 0x1ffff00000000;
    return a1;
}

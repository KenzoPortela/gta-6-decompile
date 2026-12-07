#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_1407dd600.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045290.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/task/ai_1416286d0.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1416278f0(void *a1, uint64_t a2, uint32_t a3, struct class_146377ed0 *a4)
{
    struct s_1416278f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1416278f0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 71) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1136) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab230));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146377ed0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146377ed0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab230));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 71) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_141627a20(struct s_141627a20_0 *a1, uint64_t a2, struct s_141627a20_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_146377ed0 *)((struct class_146377ed0 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_141627a70(struct s_141627a70_0 *a1, uint64_t a2)
{
    struct s_141627a70_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141627a70_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 171) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1360)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab230));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_146377ed0::vf1()
{
    uint64_t v1;
    struct s_141627ac0_32 *v2;
    uint32_t v3, v5, v6;
    struct s_141627ac0_33 *v4;
    void *v7;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    this->f0x868_64 = v1;
    this->sub_141627bb0();
    local_40 = (uint64_t)sub_140004380;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), this, 0, &local_40, 8);
    *(ptr_u *)&local_38[24] = (void *)sub_1403b4dc0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)local_38;
    this->f0x30_64 = *(uint64_u *)&local_38[24];
    this->f0x28_64 = *(uint64_u *)&local_38[16];
    v2 = (struct s_141627ac0_32 *)sub_14501d0a0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x164_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            sub_141628870(this, ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)), v2->f0x168_32, 0, 0xbf800000);
        }
    }
    return;
}

void class_146377ed0::sub_141627bb0()
{
    uint32_t v1;

    v1 = this->f0x14_32 | this->f0x10_32;
    this->f0x10_64 = 0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((this->f0x28_64 | this->f0x18_64) != 0) {
            ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 0xffffffff);
        }
    }
    sub_141627d30(this);
    sub_141627d70(((struct s_141627d70_0 *)(((char *)((void *)this)) + 2512)));
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 2176)), 0);
    sub_14116f820(((struct s_140019720_0 *)(((char *)((void *)this)) + 2192)), 0);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 2272)), 0);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 2288)), 0);
    this->f0x900_32 = 0;
    this->f0x8b0_32 = 0xffffffff;
    this->f0x870_64 = 0;
    this->f0x878_32 = 0;
    this->f0xab0_32 = 0xffffffff;
    this->f0x910_32 = 0xffffffff;
    this->f0x918_64 = 0;
    this->f0x920_16 = 0;
    this->f0x924_64 = 0x1ffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 2352) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2360) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2368) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2376) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2384) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2392) = 0x3f800000;
    this->f0x970_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2400) = 0;
    this->f0x904_64 = 0xbf800000bf800000;
    this->f0xb08_32 = (this->f0xb08_32 & 0xfffff000) | 0xf8;
    sub_141627d10(this);
    sub_1416283e0(this); return;
}

void sub_141627d10(void *a1)
{
    *(uint64_u *)(((char *)(a1)) + 2832) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)(a1)) + 2840) = 0x3e800000bf800000;
    return;
}

void sub_141627d30(struct s_141627d30_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x4c0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    a1->f0x4c0_64 = 0;
    return;
}

void sub_141627d70(struct s_141627d70_0 *a1)
{
    a1->f0x4_64 = 0x3f00000000000000;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 200)), 0);
    a1->f0x0_32 = 0;
    a1->f0xc0_8 = a1->f0xc0_8 & 0xf8;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    return;
}

struct class_146377ed0 *class_146377ed0::ctor()
{
    struct class_146377ed0 *self = this;
    uint64_t v1, v2, v3, v7;
    uint128_t v4, v5;
    v256_t v6;

    self->f0x8_64 = 0;
    self->vt = ((struct class_146377ed0_vtbl *)((void *)&g_146377ed0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x10_64 = 0;
    }
    self->f0x18_64 = 0;
    self->f0x28_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x38_64 = 0;
    }
    self->f0x57_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 64) = 0;
    self->f0x50_32 = 0;
    ((struct class_146673140 *)((struct class_146673140 *)((uint64_t)self + 96)))->ctor();
    self->f0x4c0_64 = 0;
    self->f0x4e8_32 = 0x8451f94f;
    *(uint128_t *)(((char *)((void *)self)) + 1264) = 0;
    self->f0x500_32 = 0;
    self->f0x4d0_64 = (uint64_t)&g_14637af90;
    *(uint64_u *)(((char *)((void *)self)) + 1240) = 1;
    *(uint64_u *)(((char *)((void *)self)) + 1248) = 0x8451f94f8451f94f;
    *(uint128_t *)&self->f0x510_32 = 0;
    self->f0x520_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1320) = 0;
    self->f0x538_32 = 0;
    self->f0x508_64 = (uint64_t)&g_14637af90;
    self->f0x510_32 = 2;
    self->f0x540_64 = 0;
    self->f0x548_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        self->f0x554_32 = 0;
        self->f0x54c_64 = 0;
    }
    self->f0x558_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        *(uint128_u *)(((char *)((void *)self)) + 1372) = 0;
        self->f0x56c_64 = 0;
    }
    *(uint128_u *)(((char *)((void *)self)) + 1400) = 0;
    self->f0x588_64 = 0;
    ((struct s_145071840_0 * (*)(FD_ANYARGS))sub_145071840)(((char *)((void *)self)) + 1424,   &v4,   &v5);
    sub_1407cc710(((char *)((void *)self)) + 1488);
    v6 = concat256_128(v4, v5);
    self->f0x5e4_32 = 0;
    self->f0x5d8_64 = 0;
    self->f0x5e0_16 = 0;
    self->f0x5e8_64 = 1;
    *(v256_u *)(((char *)((void *)self)) + 1520) = v_eq32x8(v6, v6);
    *(uint64_u *)(((char *)((void *)self)) + 1552) = 0x3f8000003e800000;
    *(uint64_u *)(((char *)((void *)self)) + 1560) = 0;
    self->f0x620_32 = 0;
    sub_1407cc710(((char *)((void *)self)) + 1572);
    self->f0x62c_64 = 0xffffffff;
    self->f0x634_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1592) = v256(0, 0, 0, 0);
    self->f0x658_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1632) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1640) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1648) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1656) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1664) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1672) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1680) = 0;
    *(v256_u *)(((char *)((void *)self)) + 1792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1760) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1804) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 1840) = 0;
    self->f0x740_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1860) = 0;
    self->f0x754_16 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)v1;
    if (v7 == 0) {
        self->f0x756_16 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        self->f0x758_16 = 0;
    }
    *(v256_u *)(((char *)((void *)self)) + 1888) = v256(0, 0, 0, 0);
    self->f0x7ac_32 = 11;
    *(v256_u *)(((char *)((void *)self)) + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2000) = v256(0, 0, 0, 0);
    self->f0x7f0_64 = 0xffffffff;
    self->f0x7f8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2096) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2064) = 0;
    self->f0x820_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        self->f0x840_32 = 0;
    }
    self->f0x858_64 = 0xffffffff00000000;
    self->f0x850_64 = 0;
    self->f0x860_8 = 0;
    self->f0x868_64 = 0;
    self->f0x888_64 = 0;
    self->f0x898_64 = 0;
    self->f0x8a8_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2240) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 2248) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 2256) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 2264) = 0xff7fffffff7fffff;
    self->f0x8e8_64 = 0;
    self->f0x8f8_64 = 0;
    self->f0x904_64 = 0xbf800000bf800000;
    self->f0x90c_64 = 0xffffffffffffffff;
    self->f0x918_64 = 0;
    self->f0x920_16 = 0;
    self->f0x924_64 = 0x1ffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 2352) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2360) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2368) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2376) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2384) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2392) = 0x3f800000;
    self->f0x970_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2400) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2456) = 0;
    self->f0x9a8_64 = 0;
    sub_1407f31c0(((struct s_1407f31c0_0 *)(((char *)((void *)self)) + 2480)));
    *(uint128_t *)(((char *)((void *)self)) + 2688) = 0;
    self->f0xaa0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2744) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2560) = 0;
    self->f0xa10_64 = 0;
    self->f0xa40_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2640) = v256(0, 0, 0, 0);
    self->f0xa70_64 = 0;
    self->f0xac8_64 = 0xffffffffffffffff;
    self->f0xad0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        *(uint128_u *)(((char *)((void *)self)) + 2772) = 0;
        self->f0xae4_64 = 0;
    }
    self->f0xaec_64 = 0xffffffff00000000;
    self->f0xaf8_64 = 0;
    self->f0xb00_32 = 0;
    self->f0xb0c_32 = 0;
    self->f0xb20_64 = 0;
    sub_1416283e0(self);
    return self;
}

void sub_1416283e0(struct s_1416283e0_0 *a1)
{
    a1->f0x990_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2432) = 0;
    return;
}

struct class_146673140 *class_146673140::ctor()
{
    void *v1;

    ((struct class_146506730 *)((struct class_146506730 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 48;
    this->vt = ((struct class_146673140_vtbl *)((void *)&g_146673140));
    *(uint128_t *)v1 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0x1ffff;
    this->f0x84_64 = 0;
    this->f0x8c_16 = 255;
    this->f0x8e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x1ffff;
    this->f0xa0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v1)));
    this->f0xe8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    this->f0xc0_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    this->f0x120_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 292) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0xffffff;
    this->f0x1cc_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x188_8 = 0;
    this->f0x1a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1c0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 192)));
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    this->f0x200_32 = 3;
    this->f0x204_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v256(0, 0, 0, 0);
    this->f0x228_32 = 3;
    this->f0x22c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    this->f0x250_32 = 3;
    this->f0x254_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    this->f0x278_32 = 3;
    this->f0x27c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 640) = v256(0, 0, 0, 0);
    this->f0x2a0_32 = 3;
    this->f0x2a4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 680) = v256(0, 0, 0, 0);
    this->f0x2c8_32 = 3;
    this->f0x2cc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    this->f0x2f0_32 = 3;
    this->f0x2f4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 760) = v256(0, 0, 0, 0);
    this->f0x318_32 = 3;
    this->f0x31c_8 = 0;
    this->f0x348_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 808) = v256(0, 0, 0, 0);
    this->f0x320_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 864) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    this->f0x380_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 912) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 900) = 0;
    this->f0x3a0_32 = 0xffffff;
    this->f0x42c_8 = 0;
    this->f0x3b8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 936) = 0;
    this->f0x3d0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 960) = 0;
    this->f0x3e8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 984) = 0;
    this->f0x400_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1008) = 0;
    this->f0x420_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1040) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 800)));
    *(uint128_t *)(((char *)((void *)this)) + 1088) = 0;
    sub_1416286d0(((struct s_140a51a00_0 *)(this)));
    return this;
}

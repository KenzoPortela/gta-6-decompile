#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_140674e00.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/script/script_14093daa0.h"
#include "americas/src/sub_story/game/task/ai_140a12410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_1417e1b50.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140a11e10(void *a1, uint64_t a2, uint32_t a3, struct class_146377630 *a4)
{
    struct s_140a11e10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140a11e10_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 60) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 960) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1e0));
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
                a4 = ((struct class_146377630 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146377630 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1e0));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 60) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140a11f40(struct s_140a11f40_0 *a1, uint64_t a2, struct s_140a11f40_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146377630 *)((struct class_146377630 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140a11f90(struct s_140a11f90_0 *a1, uint64_t a2)
{
    struct s_140a11f90_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140a11f90_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 160) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1272)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1e0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_146377630::vf1()
{
    void *v1;
    uint16_t v2;
    uint32_t v3;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    ((struct class_1465c0810 *)((struct class_1465c0810 *)((uint64_t)this + 112)))->vf6(v1);
    v2 = *(uint16_u *)(sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156)) + 348);
    v3 = *(uint32_u *)(((char *)(sub_144ef6450(v2))) + 172);
    this->f0x2a8_64 = sub_140674e00(v3);
    return this->sub_14093daa0();
}

struct class_146377630 *class_146377630::ctor()
{
    uint64_t v1, v2, v3;
    struct s_140a122e0_0 *v4;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146377630_vtbl *)((void *)&g_146377630));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    sub_140a12350(((struct s_140a12350_0 *)(((char *)((void *)this)) + 24)));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    sub_140a122a0(((struct s_140a122c0_0 *)(((char *)((void *)this)) + 64)));
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_32 = 0;
    sub_140a12300(((struct s_140a12300_0 *)(((char *)((void *)this)) + 112)));
    this->f0x170_32 = 0x1ffff;
    this->f0x174_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
        this->f0x1a0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 420) = v256(0, 0, 0, 0);
        this->f0x1c4_32 = 0;
    }
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0x1ffff00000000;
    this->f0x200_64 = 0;
    this->f0x208_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 524) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 532) = 5;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 564) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)this)) + 572) = 5;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_32 = 0;
    this->f0x288_64 = 127;
    this->f0x290_64 = 127;
    this->f0x298_64 = 0xffffffff0001ffff;
    this->f0x2a0_64 = 0;
    this->f0x2b0_8 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    v4 = (struct s_140a122e0_0 *)sub_144f97130(24);
    if (v4 != NULL) {
        sub_140a122e0(v4);
    }
    this->f0x2c8_64 = (uint64_t)v4;
    return this;
}

struct s_140a122c0_0 *sub_140a122a0(struct s_140a122c0_0 *a1)
{
    sub_140a122c0(a1);
    return a1;
}

void sub_140a122c0(struct s_140a122c0_0 *a1)
{
    a1->f0x12_8 = 0;
    a1->f0x10_16 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffff00000000;
    return;
}

struct s_140a122e0_0 *sub_140a122e0(struct s_140a122e0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    a1->f0xc_64 = 0;
    a1->f0x14_32 = 0x7f7fffff;
    return a1;
}

struct s_140a12300_0 *sub_140a12300(struct s_140a12300_0 *a1)
{
    *(uint128_t *)a1 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)a1 + 16)))->ctor_5();
    a1->f0xe0_64 = 0;
    a1->f0xe8_8 = 0;
    a1->f0xf0_64 = 0;
    sub_140a12410(a1);
    return a1;
}

struct s_140a12350_0 *sub_140a12350(struct s_140a12350_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x8_8 = 1;
    a1->f0x10_64 = 0x1ffff0001ffff;
    a1->f0xa_32 = 0;
    return a1;
}

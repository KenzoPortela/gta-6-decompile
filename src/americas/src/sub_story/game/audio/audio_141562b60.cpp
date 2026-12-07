#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141562b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/audio/audio_140677470.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/network/network_1407e05f0.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87530.h"
#include "americas/src/sub_story/game/network/network_141498700.h"
#include "americas/src/sub_story/game/audio/audio_141563bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141562b60(void *a1, uint64_t a2, uint32_t a3, struct class_14651f080 *a4)
{
    struct s_141562b60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141562b60_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 19) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 304) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a21b6a8));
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
                a4 = ((struct class_14651f080 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651f080 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a21b6a8));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 19) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_141562c90(struct s_141562c90_0 *a1, uint64_t a2, struct s_141562c90_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    ((struct class_14651f080 *)((struct class_14651f080 *)a3))->vf1((uint64_t)(&v1));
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

void sub_141562ce0(struct s_141562ce0_0 *a1, uint64_t a2)
{
    struct s_141562ce0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141562ce0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 119) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 944)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a21b6a8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

double class_14651f080::vf1(uint64_t x1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = ((char *)((void *)this)) + 672;
    v2 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_141562d90(((struct s_140b87830_0 *)(v1)), v2);
    sub_141562e00(((struct s_140b87830_0 *)(v1)), *(uint32_u *)(((char *)(v2)) + 92));
    sub_141562dc0(((struct s_1405bb790_0 *)(((char *)((void *)this)) + 1840)), v2);
    v3 = *(uint64_u *)&g_149a62934;
    this->f0x2140_64 = v3;
    return as_f64(v3);
}

void sub_141562d90(struct s_141562d90_0 *a1, void *a2)
{
    a1->f0x3d0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)a1)) + 1012) = *(v256_u *)&g_1490999b8;
    *(v256_u *)(((char *)((void *)a1)) + 1044) = *(v256_u *)&g_1490999d8;
    return;
}

void sub_141562dc0(struct s_141562dc0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_141562dc0_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x30_32 = v1;
    return;
}

void sub_141562e00(struct s_141562e00_0 *a1, float a2)
{
    float v1, v2;
    v256_t v3, v4;

    v1 = a2 + 1.0f;
    if (!(!(v1 > 0.0f))) {
        v2 = a1->f0x434_f32 - v1;
        if (f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) > 1e-6f) {
            v3 = zext256_32(as_u32(1.0f / v1));
            v4 = v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a1)) + 1012) = v_fmul32x8(v4, *(v256_u *)&g_1490999b8);
            *(v256_u *)(((char *)((void *)a1)) + 1044) = v_fmul32x8(v4, *(v256_u *)&g_1490999d8);
            a1->f0x434_f32 = v1;
            return;
        }
    } else {
        *(v256_u *)(((char *)((void *)a1)) + 1044) = *(v256_u *)&g_1490999d8;
        *(v256_u *)(((char *)((void *)a1)) + 1012) = *(v256_u *)&g_1490999b8;
    }
    return;
}

struct class_14651f080 *class_14651f080::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14651f080_vtbl *)((void *)&g_14651f080));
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
    sub_141563700(((struct s_1405f8a70_0 *)(((char *)((void *)this)) + 32)));
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 589) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 621) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_32 = 0;
    this->f0x294_64 = 0xbf800000;
    this->f0x29c_8 = 0;
    sub_141563890(((struct s_141563890_0 *)(((char *)((void *)this)) + 672)));
    this->f0x710_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1824) = 0;
    sub_141563240(((struct s_1405bb790_0 *)(((char *)((void *)this)) + 1840)));
    sub_141498700(((struct s_140d7c6b0_0 *)(((char *)((void *)this)) + 8240)));
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 8264)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 8288)), 0.0f, 0.0f, 0.0f);
    this->f0x2078_16 = 257;
    this->f0x207c_32 = 5;
    sub_1415630e0(((struct s_1415630e0_0 *)(((char *)((void *)this)) + 8320)));
    sub_141563080(((struct s_140001830_35 *)(((char *)((void *)this)) + 8384)));
    ((struct class_1464763b0 *)((struct class_1464763b0 *)((uint64_t)this + 8496)))->ctor();
    this->f0x2148_64 = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 8528)));
    this->f0x2154_8 = this->f0x2154_8 & 0x40;
    sub_141563110(((char *)((void *)this)) + 8544);
    return this;
}

struct s_1400eedb0_0 *sub_141563080(struct s_1400eedb0_0 *a1)
{
    sub_1407bb1c0(((struct s_1403c72a0_45 *)(((char *)((void *)a1)) + 32)));
    sub_1400eedb0(a1);
    return a1;
}

struct class_1464763b0 *class_1464763b0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1464763b0_vtbl *)((void *)&g_1464763b0));
    this->f0x10_64 = 0x3f0000003e800000;
    return this;
}

struct s_1415630e0_0 *sub_1415630e0(struct s_1415630e0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616c720;
    a1->f0x8_8 = 0;
    a1->f0x0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 12) = v1;
    a1->f0x2c_32 = 0;
    return a1;
}

void *sub_141563110(void *a1)
{
    void *v1;

    sub_141563140(a1);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)a1 + 64)))->ctor_3();
    *(uint8_t *)(((char *)(a1)) + 232) = 0;
    v1 = ((char *)(a1)) + 233;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf0;
    return a1;
}

void *sub_141563140(void *a1)
{
    void *v1;

    *(v256_u *)(((char *)(a1)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(a1)) + 53) = 3;
    v1 = ((char *)(a1)) + 54;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfc;
    return a1;
}

struct class_1461bf888 *class_1461bf888::ctor_3()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461bf888_vtbl *)((void *)&g_1461bf888));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_16 = 0xffff;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_8 = 255;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_8 = 0;
    sub_1415631c0(((struct s_1415631c0_0 *)(this)));
    return this;
}

void sub_1415631c0(struct s_1415631c0_0 *a1)
{
    a1->f0x94_32 = 0;
    a1->f0x9c_32 = 0;
    a1->f0xa0_8 = a1->f0xa0_8 & 0xbe;
    sub_141563200(((struct s_141563200_0 *)(a1)));
    a1->f0x90_32 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_8 = a1->f0xa0_8 & 0x41;
    return;
}

void sub_141563200(struct s_141563200_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x70_8 != 0), 0)) {
        a1->f0x70_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x88_8 != 0), 0)) {
        a1->f0x88_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x40_16 != 0xffff), 0)) {
        a1->f0x40_16 = 0xffff;
    }
    if (__builtin_expect(!!(a1->f0x58_8 != 255), 0)) {
        a1->f0x58_8 = 255;
    }
    return;
}

struct s_141563240_0 *sub_141563240(struct s_141563240_0 *a1)
{
    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x7f8000007f800000;
    a1->f0x30_32 = 0x1ffff;
    a1->f0x38_64 = 64;
    a1->f0x640_64 = 64;
    *(uint128_u *)(((char *)((void *)a1)) + 2120) = 0;
    ((struct class_146535178 *)((struct class_146535178 *)((uint64_t)a1 + 2144)))->ctor_3();
    ((struct class_1462f8c70 *)((struct class_1462f8c70 *)((uint64_t)a1 + 2256)))->ctor_3();
    ((struct class_1462f8c70 *)((struct class_1462f8c70 *)((uint64_t)a1 + 2336)))->ctor_3();
    a1->f0x974_64 = 0xbf80000040400000;
    a1->f0x980_64 = 6;
    a1->f0x1650_32 = 0xffffffff;
    a1->f0x1654_8 = 64;
    a1->f0x1655_8 = (a1->f0x1655_8 & 0xf8) | 2;
    sub_1407bb1c0(((struct s_1403c72a0_45 *)(((char *)((void *)a1)) + 5728)));
    a1->f0x1680_16 = 0;
    a1->f0x1690_64 = 6;
    a1->f0x18e8_64 = 127;
    a1->f0x18e0_64 = 0xffffffff00000000;
    a1->f0x18f0_32 = 0;
    a1->f0x18fc_32 = 1000;
    sub_141563390(a1);
    sub_141563490(a1);
    return a1;
}

struct class_1462f8c70 *class_1462f8c70::ctor_3()
{
    ((struct class_146188928 *)((struct class_146188928 *)this))->ctor_3(0x1ffff, 0);
    this->vt = ((struct class_1462f8c70_vtbl *)((void *)&g_1462f8c70));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    return this;
}

uint64_t sub_141563390(struct s_141563390_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x1680_16 = 0xffff;
    v1 = a1->f0x1694_32;
    if (v1 <= 5) {
        v2 = (uint64_t)v1 * 96 + 5792;
        do {
            sub_141563430(((struct s_14012e780_1 *)(((char *)((void *)a1)) + v2)));
            v2 = v2 + 96;
        } while (v2 != 6368);
    }
    a1->f0x1694_32 = 6;
    sub_140676fc0(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + 5792)));
    sub_140676fc0(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + 5888)));
    sub_140676fc0(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + 5984)));
    sub_140676fc0(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + 6080)));
    sub_140676fc0(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + 6176)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140676fc0)(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + 6272)))));
}

struct s_141563430_0 *sub_141563430(struct s_141563430_0 *a1)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    ((struct class_1462f8c70 *)((struct class_1462f8c70 *)a1))->ctor(0x1ffff, &local_38, &local_28, ((uint64_t)(&local_18)), 0, 0);
    a1->f0x50_8 = 255;
    return a1;
}

void sub_141563490(void *a1)
{
    void *v1, *v4, *v6;
    uint32_t v2;
    uint64_t v3, v5;
    uint128_t local_298;
    uint8_t local_288[49];
    uint8_t local_248[52];
    uint8_t local_208[48];
    uint8_t local_1d8[48];
    uint8_t local_1a8[232];

    v1 = ((char *)(a1)) + 2436;
    v2 = *(uint32_u *)v1;
    if (v2 <= 5) {
        v3 = v2 * 544 + 2432;
        v4 = a1;
        v5 = 5696;
        do {
            v6 = ((char *)(v4)) + v3;
            *(uint64_u *)(((char *)(v6)) + 16) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v6)) + 24) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v6)) + 32) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v6)) + 40) = 0x7f8000007f800000;
            *(uint32_u *)(((char *)(v6)) + 48) = 0x7f7fffff;
            *(uint8_t *)(((char *)(v6)) + 64) = 255;
            sub_1407bb1c0(((struct s_1403c72a0_45 *)(((char *)(v6)) + 80)));
            *(uint64_u *)(((char *)(v6)) + 112) = 0x7f7fffff;
            *(uint64_u *)(((char *)(v6)) + 120) = 0x7f7fffff00000000;
            *(uint32_u *)(((char *)(v6)) + 128) = 0x7f7fffff;
            *(uint64_u *)local_288 = 0x7f8000007f800000;
            *(uint64_u *)&local_288[8] = 0x7f8000007f800000;
            sub_1453d0450(((struct s_140066dc0_0 *)(((char *)(v6)) + 144)), local_288);
            *(uint64_u *)local_288 = 0x7f8000007f800000;
            *(uint64_u *)&local_288[8] = 0x7f8000007f800000;
            sub_1453d0450(((struct s_140066dc0_0 *)(((char *)(v6)) + 192)), local_288);
            *(uint64_u *)local_288 = 0x7f8000007f800000;
            *(uint64_u *)&local_288[8] = 0x7f8000007f800000;
            sub_1453d0450(((struct s_140066dc0_0 *)(((char *)(v6)) + 240)), local_288);
            v5 = v5 - 544;
            *(uint16_u *)(((char *)(v6)) + 438) = 255;
            *(uint64_u *)(((char *)(v6)) + 440) = 0x1ffff00000000;
            *(uint64_u *)(((char *)(v6)) + 464) = 0xffffffffffffffff;
            v4 = ((char *)(v4)) + 544;
        } while (v3 != v5);
    }
    *(uint32_u *)v1 = 6;
    *(uint64_u *)local_288 = 0x7f8000007f800000;
    *(uint64_u *)&local_288[8] = 0x7f8000007f800000;
    *(uint64_u *)&local_288[16] = 0x7f8000007f800000;
    *(uint64_u *)&local_288[24] = 0x7f8000007f800000;
    *(uint32_u *)&local_288[32] = 0x7f7fffff;
    *(uint8_t *)&local_288[48] = 255;
    sub_1407bb1c0(((struct s_1403c72a0_45 *)(local_248)));
    *(uint64_u *)&local_248[32] = 0x7f7fffff;
    *(uint64_u *)&local_248[40] = 0x7f7fffff00000000;
    *(uint32_u *)&local_248[48] = 0x7f7fffff;
    local_298 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(local_208)), &local_298);
    local_298 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(local_1d8)), &local_298);
    local_298 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(local_1a8)), &local_298);
    *(uint16_u *)&local_1a8[198] = 255;
    *(uint64_u *)&local_1a8[200] = 0x1ffff00000000;
    *(uint64_u *)&local_1a8[224] = 0xffffffffffffffff;
    memcpy(((char *)(a1)) + 2448, local_288, 544);
    memcpy(((char *)(a1)) + 2992, local_288, 544);
    memcpy(((char *)(a1)) + 3536, local_288, 544);
    memcpy(((char *)(a1)) + 4080, local_288, 544);
    memcpy(((char *)(a1)) + 4624, local_288, 544);
    memcpy(((char *)(a1)) + 5168, local_288, 544);
    return;
}

struct s_141563700_0 *sub_141563700(struct s_141563700_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 10) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 44) = 0;
    a1->f0x3c_16 = 0;
    a1->f0x40_64 = 0x1ffff0001ffff;
    a1->f0x48_64 = 0x7f7fffff00000000;
    a1->f0x50_32 = 0x7f7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 312) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x7f8000007f800000;
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    a1->f0x120_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x7f8000007f800000;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 352)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 376)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 400)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 424)), 0.0f, 0.0f, 0.0f);
    *(uint128_t *)(((char *)((void *)a1)) + 448) = 0;
    a1->f0x1d0_32 = 0x7f7fffff;
    *(uint128_u *)(((char *)((void *)a1)) + 468) = 0;
    a1->f0x1e4_64 = 0;
    a1->f0x1ec_64 = 0x10101013f800000;
    a1->f0x1f4_8 = 1;
    a1->f0x1f5_16 = 0;
    a1->f0x1f8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
    a1->f0x210_32 = 0xffffffff;
    return a1;
}

struct s_141563890_0 *sub_141563890(struct s_141563890_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 12) = v256(0, 0, 0, 0);
    a1->f0x2c_64 = 0xffffffff00000000;
    a1->f0x35_8 = 0;
    a1->f0x38_32 = 0;
    sub_141563bd0(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 60)));
    sub_141563bd0(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 68)));
    a1->f0x4c_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x54_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x58_32 = 0;
    }
    a1->f0x88_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 104) = v256(0, 0, 0, 0);
    a1->f0x60_64 = (uint64_t)&g_1465631b0;
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 181) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0x7f8000007f800000;
    a1->f0xf0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 280) = 0x7f8000007f800000;
    *(v256_u *)(((char *)((void *)a1)) + 296) = v256(0, 0, 0, 0);
    a1->f0x148_32 = 0;
    a1->f0x120_64 = (uint64_t)&g_1465631b0;
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 373) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 360) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 416) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 424) = 0x7f8000007f800000;
    a1->f0x1b0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 448) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 464) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 472) = 0x7f8000007f800000;
    *(v256_u *)(((char *)((void *)a1)) + 488) = v256(0, 0, 0, 0);
    a1->f0x1e0_64 = (uint64_t)&g_1465631b0;
    a1->f0x208_32 = 0;
    a1->f0x210_32 = 0;
    a1->f0x218_64 = 0;
    a1->f0x220_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 552) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 565) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 592) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 608) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 616) = 0x7f8000007f800000;
    a1->f0x270_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 640) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 656) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 664) = 0x7f8000007f800000;
    a1->f0x2c8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 680) = v256(0, 0, 0, 0);
    a1->f0x2a0_64 = (uint64_t)&g_1461bf888;
    *(uint128_t *)(((char *)((void *)a1)) + 720) = 0;
    a1->f0x2e0_16 = 0xffff;
    *(uint128_u *)(((char *)((void *)a1)) + 744) = 0;
    a1->f0x2f8_8 = 255;
    a1->f0x310_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 768) = 0;
    a1->f0x328_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 792) = 0;
    a1->f0x358_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 824) = v256(0, 0, 0, 0);
    a1->f0x330_64 = (uint64_t)&g_1461bf888;
    *(uint128_t *)(((char *)((void *)a1)) + 864) = 0;
    a1->f0x370_16 = 0xffff;
    *(uint128_u *)(((char *)((void *)a1)) + 888) = 0;
    a1->f0x388_8 = 255;
    a1->f0x3c0_8 = 0;
    a1->f0x3c4_32 = 0;
    a1->f0x3c8_8 = 0;
    a1->f0x3dc_32 = 0;
    a1->f0x3e4_32 = 0;
    a1->f0x3e8_16 = 0;
    a1->f0x3a0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 912) = 0;
    a1->f0x3b8_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 936) = 0;
    a1->f0x3d3_64 = 0;
    a1->f0x3cc_64 = 0;
    a1->f0x3ec_64 = 0x3400000034;
    a1->f0x434_32 = 0xbf800000;
    a1->f0x450_32 = 0xbf800000;
    a1->f0x455_8 = 0;
    a1->f0x458_32 = 0;
    a1->f0x45c_8 = 0;
    a1->f0x460_32 = 0;
    a1->f0x464_8 = 0;
    a1->f0x468_32 = 0;
    return a1;
}

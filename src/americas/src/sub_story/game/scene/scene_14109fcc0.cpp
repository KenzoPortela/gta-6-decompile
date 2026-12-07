#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14109fcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/network/network_14079f4b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

uint64_t sub_14109fcc0(void *a1, uint64_t a2, uint32_t a3, struct class_14651ef30 *a4)
{
    struct s_14109fcc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_14109fcc0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 13) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 208) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0b0));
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
                a4 = ((struct class_14651ef30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651ef30 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0b0));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 13) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_14109fdf0(struct s_14109fdf0_0 *a1, uint64_t a2, struct s_14109fdf0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14651ef30 *)((struct class_14651ef30 *)a3))->vf1();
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

uint64_t class_14651ef30::vf1()
{
    return this->sub_14109ff60();
}

void sub_14109fe50(struct s_14109fe50_0 *a1, uint64_t a2)
{
    struct s_14109fe50_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14109fe50_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 113) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 896)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0b0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_14651ef30 *class_14651ef30::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14651ef30_vtbl *)((void *)&g_14651ef30));
    sub_14109ff30(((struct s_1406ce820_0 *)(((char *)((void *)this)) + 16)));
    this->f0x48_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 80)), 0.0f, 0.0f, 0.0f);
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0xbf80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_32 = 0xc0000000;
    *(v256_u *)(((char *)((void *)this)) + 156) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    return this;
}

struct s_14109ff30_0 *sub_14109ff30(struct s_14109ff30_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x3f800000;
    a1->f0x1c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    a1->f0x20_8 = (a1->f0x20_8 & 0xf0) | 0xa;
    return a1;
}

uint128_t class_14651ef30::sub_14109ff60()
{
    struct class_14651ef30 *self = this;
    uint64_t v1, v6, v8, v9;
    struct s_14109ff60_33 *v2, *v3;
    uint128_t v4, v5;
    float v7, v10, v11, v14;
    struct s_140066b50_0 *v12;
    uint8_t v13;
    uint32_t local_3c;

    v1 = self->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_14109ff60_33 *)sub_1410a0100(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 408));
    v3 = v2 != NULL ? v2 : (struct s_14109ff60_33 *)&g_149098a50;
    v4 = *(uint128_u *)(((char *)((void *)v3)) + 4);
    *(uint128_u *)(((char *)((void *)self)) + 172) = v4;
    self->f0xbc_32 = v3->f0x14_32;
    v5 = v_sitof32x4(v_mul32x4(v_zext16to32x4(v3->f0x18_64), u128(0x3e8000003e8, 0x3e8000003e8)));
    *(uint128_u *)&self->f0xc0_32 = v5;
    self->f0x8c_32 = v4;
    self->f0x88_32 = v4;
    self->f0x34_32 = 0;
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = 30.0f / as_f32((uint32_t)v4);
    v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    self->f0x80_f32 = v7 * 6.103702e-6f * (float)(int32_t)((uint32_t)v8 & 0x7fff);
    v9 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
        v11 = as_f32((uint32_t)v5);
    } else {
        v12 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v9)));
        local_3c = 0;
        if (__builtin_expect(!!((uint8_t)sub_14027f120(v12, 0xf730c9c2, &local_3c) != 0), 0)) {
            v13 = (uint8_t)sub_140066b50(v12, 0x11268476);
            self->f0x34_32 = v13 ^ 1;
            v14 = as_f32(local_3c);
            if (v13 == 0) {
                v14 = 1.0f - v14;
            }
            self->f0x80_f32 = v14 * v7;
        }
        v10 = self->f0xc8_f32;
        v11 = self->f0xc0_f32;
    }
    self->f0xa8_32 = *(uint32_u *)&g_14abbef40;
    return sub_1410a0130(((struct s_1406ce820_0 *)(((char *)((void *)self)) + 16)), 1.0f / v11, 1.0f / v10);
}

void *sub_1410a0100(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_149098a48;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149098a40;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

uint128_t sub_1410a0130(struct s_1410a0130_0 *a1, float a2, float a3)
{
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    a1->f0x8_64 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 1000;
    a1->f0x20_8 = a1->f0x20_8 | 0xf;
    return u128(0x3e8, 0x0);
}

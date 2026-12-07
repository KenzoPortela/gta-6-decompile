#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117c90.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/network/network_140550de0.h"
#include "americas/src/sub_story/game/audio/audio_140550e70.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/task/ai_14376fa10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140aa56b0(void *a1, uint64_t a2, uint32_t a3, struct class_14653f2c0 *a4)
{
    struct s_140aa56b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140aa56b0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 52) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 832) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab198));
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
                a4 = ((struct class_14653f2c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14653f2c0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab198));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 52) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140aa57e0(struct s_140aa57e0_0 *a1, uint64_t a2, struct s_140aa57e0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14653f2c0 *)((struct class_14653f2c0 *)a3))->vf1();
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

void sub_140aa5830(struct s_140aa5830_0 *a1, uint64_t a2)
{
    struct s_140aa5830_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140aa5830_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 152) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1208)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab198));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14653f2c0::vf1()
{
    void *v1, *v2;
    struct s_140aa5880_32 *v3;
    struct s_140aa5d30_0 *v4;
    struct s_140aa5880_33 *v5;
    struct s_1405480a0_0 *v6;
    uint32_t local_24;

    this->f0x78_64 = 0xbf800000bf800000;
    sub_140aa5ab0(this, 0);
    this->f0x84_32 = 0x1ffff;
    this->f0x18_8 = 0;
    this->f0x128_8 = 0;
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_140aa5880_32 *)sub_14501d0a0(*(uint32_u *)v2);
    if (v3 == NULL || *(uint16_u *)(((char *)(v1)) + 194) != 3) {
        if (v3 == NULL) goto L_140aa5927;
    } else {
        v4 = (struct s_140aa5d30_0 *)sub_144f97130(56);
        if (v4 != NULL) {
            sub_140aa5d30(v4, ((struct class_1462e6510 *)(v1)), v3);
        }
        this->f0x148_64 = (uint64_t)v4;
    }
    this->f0x14_8 = this->f0x14_8 | 1;
    if (v3->f0x67_8 != 0 || v3->f0x65_8 == 1) {
        sub_140aa59a0(this, 1, 0);
    }
L_140aa5927:
    sub_140aa59f0(((struct s_1400ffa50_34 *)(sub_144e59150(*(uint32_u *)v2))), &local_24);
    if (local_24 != 0) {
        this->f0x10_8 = this->f0x10_8 | 0x20;
    }
    v5 = (struct s_140aa5880_33 *)sub_144ef6280(*(uint32_u *)v2);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_1405480a0_0 *)v5->f0x228_64;
        if (v6 != NULL) {
            v5 = (struct s_140aa5880_33 *)sub_1405480a0(v6);
            if ((uint8_t)(uint64_t)v5 != 0) {
                return sub_1403f1db0(this);
            }
        }
    }
    return (uint64_t)v5;
}

void sub_140aa59a0(struct s_140aa59a0_0 *a1, uint8_t a2, uint8_t a3)
{
    if (a1->f0x70_8 == 0) {
        a1->f0x70_8 = 1;
    }
    if (a1->f0x58_8 != a2) {
        a1->f0x58_8 = a2;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if ((uint8_t)sub_144eacc20(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
            sub_1411a0f40(a1, 0); return;
        }
    }
    return;
}

void sub_140aa59f0(struct s_140aa59f0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v9, v10;
    struct s_140aa59f0_32 *v3;
    uint64_t v5, v8;
    struct s_140aa59f0_33 *v6;
    struct s_140aa59f0_34 *v7;
    uint8_t local_58[40];

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = (struct s_140aa59f0_32 *)a1->f0x88_64;
    if (v3 != NULL) {
        v4 = v3->f0x20_32;
        if (v4 != 0) {
            v2 = v4;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v5 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v6 = ((struct s_140231120_60 *)(*(ptr_u *)(v5 + 32)));
    if (v6 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v7 = (struct s_140aa59f0_34 *)sub_144ef6450(a1->f0x15c_16);
    sub_144ef63d0(((struct s_144ef63d0_0 *)(local_58)), a1);
    v8 = ((uint64_t)(sub_14376fe50(*(uint16_u *)(v5 + 248), v7->f0x28_32, ((struct s_140081f60_1 *)(local_58)))));
    if (v8 != 0) {
        v9 = *(uint32_u *)v8;
        if (v9 != 0) {
            *(uint32_u *)a2 = v9;
            return;
        }
    }
    v10 = v6->f0x140_32;
    *(uint32_u *)a2 = v10;
    if (v10 != 0) {
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

int32_t sub_140aa5ab0(struct s_140aa5ab0_0 *a1, uint32_t a2)
{
    struct s_140aa5ab0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint32_t v7, v9;
    struct s_140aa5ab0_33 *v8;

    a1->f0x38_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_140aa5ab0_32 *)sub_144e59150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)sub_144ef62d0(((struct s_14003a110_32 *)(v1)), 0) != 0) {
        v2 = 4000;
        v3 = 6000;
    } else {
        if ((uint8_t)sub_140625170(v1->f0x3c_32) == 0) {
            if ((a1->f0x10_8 & 8) == 0) {
                v4 = 250;
                v5 = 500;
                v6 = sub_140e4d270(v4, v5);
                v7 = (uint32_t)v6 + a2;
                a1->f0x3c_32 = v7;
                return v7;
            }
            v8 = (struct s_140aa5ab0_33 *)sub_14511b740();
            if (v8 == NULL) {
                v9 = 0x4e20;
            } else {
                v9 = v8->f0xa_8 != 0 ? (uint32_t)7000 : 0x4e20;
            }
            if ((uint8_t)sub_140548080(a1) == 0) {
                v6 = v9;
                v7 = (uint32_t)v6 + a2;
                a1->f0x3c_32 = v7;
                return v7;
            }
            v6 = sub_14079e6b0(a1, 0);
            v7 = (uint32_t)v6 + a2;
            a1->f0x3c_32 = v7;
            return v7;
        }
        v2 = 4000;
        v3 = 6000;
    }
    v6 = sub_140e4d270(v2, v3);
    v7 = (uint32_t)v6 + a2;
    a1->f0x3c_32 = v7;
    return v7;
}

struct class_14653f2c0 *class_14653f2c0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14653f2c0_vtbl *)((void *)&g_14653f2c0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x18_8 = 0;
    this->f0x20_64 = 0x420c0000420c0000;
    this->f0x28_32 = 0x42c80000;
    this->f0x30_8 = 0;
    this->f0x31_8 = 0;
    this->f0x32_16 = 5000;
    this->f0x34_16 = 1000;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0x3f800000;
    this->f0x44_8 = this->f0x44_8 & 0xe0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_8 = 0;
    this->f0x80_64 = 0x1ffff0001ffff;
    *(uint128_u *)(((char *)((void *)this)) + 148) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0xb8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_32 = 0x7fff;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_32 = 0x7fff;
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_32 = 0x1ffff;
    this->f0x120_16 = 0;
    this->f0x124_32 = 0;
    this->f0x128_8 = 0;
    this->f0x130_64 = 0;
    this->f0x138_8 = 0;
    this->f0x114_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 260) = 0;
    this->f0x13c_64 = 2;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    this->f0x154_8 = 0;
    this->f0x158_32 = 0;
    this->f0x15c_8 = 0;
    this->f0x160_32 = 0;
    return this;
}

struct s_140aa5d30_0 *sub_140aa5d30(struct s_140aa5d30_0 *a1, struct s_140aa5d30_1 *a2, struct s_140550e30_0 *a3)
{
    struct s_140aa5d30_32 *v1;
    uint64_t v2, v5, v6;
    uint8_t v3;
    float v4;
    uint32_t v7;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = 0xff00;
    a1->f0x14_64 = 0x7f7fffff00000000;
    a1->f0xc_64 = 0;
    a1->f0x1c_16 = 0;
    a1->f0x1e_8 = 0;
    a1->f0x24_16 = 0;
    a1->f0x26_32 = 0xffff0000;
    a1->f0x2a_8 = 255;
    a1->f0x2c_64 = 0;
    a1->f0x34_8 = 0;
    a1->f0x35_16 = 0xffff;
    sub_140aa5e50(a1, a3);
    v1 = (struct s_140aa5d30_32 *)a2->f0x20_64;
    a1->f0x9_8 = (uint8_t)sub_140aa5e60(v1);
    v2 = sub_140550e70(v1->f0x22c_32, v1->f0x264_32);
    a1->f0x35_8 = v2;
    v3 = (uint8_t)sub_140550e30(a3);
    a1->f0x36_8 = v3;
    a1->f0x14_32 = (uint32_t)sub_140c5eee0((uint8_t)v2, v1);
    a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
    v4 = *(float_u *)(*(uint64_u *)&g_14926abd0 + ((uint64_t)v3 << 3) + 288);
    if (v4 > 0.0f) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v7 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), 0.03051851f, 500.0f) * v4);
        a1->f0xc_32 = v7 > 1 ? v7 : 1;
    }
    return a1;
}

int8_t sub_140aa5e50(void *a1, struct s_1407a0ca0_1 *a2)
{
    return sub_1407a0ca0(((struct s_1404dfad0_0 *)(((char *)(a1)) + 38)), a2, 0);
}

int32_t sub_140aa5e60(struct s_140aa5e60_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_140aa5e60_32 *v3;

    v1 = sub_144ead9f0(a1->f0x264_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v2;
    }
    v3 = (struct s_140aa5e60_32 *)sub_140048260(a1->f0x22c_32);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0xc_8 & 0xfe) != 2), 0)) {
        if ((int32_t)a1->f0x1c8_32 > 1) {
            return v2;
        }
        if (__builtin_expect(!!(a1->f0x23c_32 == 0x8b09733b), 0)) {
            return v2;
        }
    }
    return 0;
}

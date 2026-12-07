#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bf880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1407f26e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/physics/physics_142096610.h"
#include "americas/src/sub_story/game/physics/physics_142096670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_145494440.h"
#include "americas/src/sub_story/game/physics/physics_145db08e0.h"

uint64_t sub_1416bf880(void *a1, uint64_t a2, uint32_t a3, struct class_146545db0 *a4)
{
    struct s_1416bf880_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1416bf880_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 48) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 768) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad70));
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
                a4 = ((struct class_146545db0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545db0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad70));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 48) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1416bf9b0(struct s_1416bf9b0_0 *a1, uint64_t a2, struct s_1416bf9b0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = sub_1416bfa00(a3);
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

uint64_t sub_1416bfa00(struct s_1416bfa60_0 *a1)
{
    return sub_1416bfa60(a1);
}

void sub_1416bfa10(struct s_1416bfa10_0 *a1, uint64_t a2)
{
    struct s_1416bfa10_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1416bfa10_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 225) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1792)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad70));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_1416bfa60(struct s_1416bfa60_0 *a1)
{
    void *v1;

    sub_1416bfac0(((struct s_1402c4000_33 *)(a1)));
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1416bfba0(((struct s_1416bfba0_0 *)(((char *)((void *)a1)) + 1952)), ((struct class_1462e6510 *)(v1)));
    sub_1416bfc40(((struct class_146565250 *)(((char *)((void *)a1)) + 368)), ((struct s_1400016d0_33 *)(v1)));
    sub_1416bfb10(((struct s_1416bfb10_0 *)(((char *)((void *)a1)) + 2368)), ((struct s_1416bfb10_1 *)(v1)));
    return sub_1416c0320(a1);
}

void sub_1416bfac0(struct s_1416bfac0_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x630_32 == 0), 1)) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v2;
        a1->f0x630_32 = 2 - (uint32_t)!(0.0f >= (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f);
    }
    return;
}

void sub_1416bfb10(struct s_1416bfb10_0 *a1, struct s_1416bfb10_1 *a2)
{
    void *v1, *v2, *v5;
    uint16_t v3;
    struct s_1416bfb10_32 *v4;
    uint64_t v6, v7, v8;
    v256_t v9;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x70_64 = *(uint64_u *)&g_14a01b2d8;
    v1 = ((char *)((void *)a1)) + 80;
    *(v256_u *)v1 = *(v256_u *)&g_14a01b2b8;
    v2 = ((char *)((void *)a1)) + 48;
    *(v256_u *)v2 = *(v256_u *)&g_14a01b298;
    v3 = *(uint16_u *)&g_14a01b290;
    if (v3 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14a01b288;
    v4 = (struct s_1416bfb10_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v6 = v3;
        while (*(uint64_u *)v5 != 0) {
            if (v6 == 1) {
                return;
            }
            v5 = ((char *)(v5)) + 72;
            v6 = v6 - 1;
        }
    } else {
        v7 = v4->f0x60_64;
        v8 = v3;
        while (v7 != *(uint64_u *)v5) {
            if (v8 == 1) {
                return;
            }
            v5 = ((char *)(v5)) + 72;
            v8 = v8 - 1;
        }
    }
    a1->f0x70_64 = *(uint64_u *)(((char *)(v5)) + 64);
    v9 = *(v256_u *)v5;
    *(v256_u *)v1 = *(v256_u *)(((char *)(v5)) + 32);
    *(v256_u *)v2 = v9;
    return;
}

void sub_1416bfba0(struct s_1416bfba0_0 *a1, struct s_1416bfba0_1 *a2)
{
    uint128_t v1, v2;
    uint128_t local_78;
    uint8_t local_58[32];

    a1->f0x40_64 = (uint64_t)a2;
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_58);
    v1 = *(uint128_t *)&local_58[16];
    class_1462e6510__vf70((struct class_1462e6510 *)a1->f0x40_64, &local_78);
    v2 = local_78;
    *(uint128_t *)&a1->f0x150_32 = v_shuffle32x4(v_shuffle64x2(v2, v1, 1, 3), v2, 0, 2, 6, 6);
    if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) != 0) {
        a1->f0x150_f32 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) + 0.07f;
    }
    return;
}

uint64_t sub_1416bfc40(struct s_1416bfc40_0 *a1, struct s_1416bfc40_1 *a2)
{
    void *v1, *v3, *v6, *v8;
    struct s_1416bfc40_32 *v2;
    uint32_t v4;
    uint64_t v5, v7, v9, v11, v12, v13;
    uint8_t v10;

    v1 = (void *)a2->f0x20_64;
    v2 = (struct s_1416bfc40_32 *)sub_140389ab0(a2);
    v3 = (void *)v2->f0x20_64;
    v4 = v2->f0x1c_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
        v6 = v3;
    } else {
        v7 = (uint64_t)v4 * 152;
        v8 = ((char *)(v3)) + v7;
        v9 = sub_140389a50(v2->f0x2c_32, ((void *)(v2->f0x30_64)), 0xa5a63b67);
        v6 = v3;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v9 == *(uint32_u *)(((char *)(v6)) + 12)), 0)) {
                v5 = v4;
                break;
            }
            if (v7 == 152) {
                v5 = v4;
                v6 = v8;
                break;
            }
            v6 = ((char *)(v6)) + 152;
            v7 = v7 - 152;
        }
    }
    v10 = (a1->f0x4a0_8 & 0xfd) | ((((uint64_t)v6 != (uint64_t)v3 + v5 * 152) | *(uint8_t *)(((char *)(v1)) + 816)) << 1);
    a1->f0x4a0_8 = v10;
    a1->f0x4a0_8 = (v10 & 0xfe) | *(uint8_t *)(((char *)(v1)) + 817);
    sub_1416bfd50(a1, a2);
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = v11 >> 32;
    v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + v12;
    *(uint64_u *)&g_146df5b88 = v13;
    a1->f0x3a8_f32 = f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), -8.9724424e-5f, -1.96f);
    return v12;
}

void sub_1416bfd50(struct s_1416bfd50_0 *a1, struct s_1416bfd80_0 *a2)
{
    uint64_t v1;

    v1 = sub_1416bfd80(a2);
    a1->f0x4a0_8 = (a1->f0x4a0_8 & 0xeb) | ((uint8_t)v1 << 2);
    return;
}

int8_t sub_1416bfd80(struct s_1416bfd80_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_1407f26e0(a1->f0x30_8, a1->f0x9c_32)));
        v1 = v2 != 0;
    }
    return v1;
}

struct class_146545db0 *class_146545db0::ctor()
{
    uint32_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146545db0_vtbl *)((void *)&g_146545db0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 0;
    this->f0x10_64 = (uint64_t)&g_146546498;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 292) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x144_64 = 0xbf800000;
    this->f0x14c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 349) = 0;
    ((struct class_146565250 *)((struct class_146565250 *)((uint64_t)this + 368)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 1568) = 0;
    this->f0x630_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1592) = 0;
    this->f0x648_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1616) = 0;
    this->f0x660_8 = 0;
    this->f0x668_8 = this->f0x668_8 & 0x80;
    this->f0x669_8 = this->f0x669_8 & 0xfc;
    *(uint128_u *)(((char *)((void *)this)) + 1644) = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x67c_32 = v1;
    this->f0x680_32 = v1;
    this->f0x684_32 = 0xfff0bdc1;
    this->f0x688_64 = 0;
    this->f0x690_64 = 0xffffffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1692) = 0xff7fffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 1700) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 1744) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1720) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1708) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1760) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1768) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1776) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1784) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1792) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1800) = 0x7f7fffff7f7fffff;
    *(v256_u *)(((char *)((void *)this)) + 1904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1872) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1840) = v256(0, 0, 0, 0);
    this->f0x790_16 = 0xffff;
    this->f0x794_64 = 0;
    sub_1416c0060(((struct s_1416bfba0_0 *)(((char *)((void *)this)) + 1952)));
    sub_1416bfff0(((struct s_140001830_35 *)(((char *)((void *)this)) + 2320)));
    sub_1416c0020(((struct s_1416c0020_0 *)(((char *)((void *)this)) + 2368)));
    *(v256_u *)(((char *)((void *)this)) + 2528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2544) = v256(0, 0, 0, 0);
    v2 = *(uint32_u *)&g_1492e1b00;
    *(uint32_u *)&g_1492e1b00 = v2 + 1;
    this->f0x698_32 = (uint8_t)v2;
    return this;
}

struct s_1416bfff0_0 *sub_1416bfff0(struct s_1416bfff0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f8000003f800000;
    return a1;
}

struct s_1416c0020_0 *sub_1416c0020(struct s_1416c0020_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)&g_14a01b298;
    *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)&g_14a01b2b8;
    a1->f0x70_64 = *(uint64_u *)&g_14a01b2d8;
    return a1;
}

struct s_1416c0060_0 *sub_1416c0060(struct s_1416c0060_0 *a1)
{
    uint64_t v1, v2;

    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x40_64 = 0;
    a1->f0x6c_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 76) = v256(0, 0, 0, 0);
    a1->f0x74_64 = 0x1ffffffff;
    a1->f0x140_64 = 0xbf80000000000000;
    a1->f0x148_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
    a1->f0x160_64 = 0x4cbebc204cbebc20;
    a1->f0x16c_16 = 0;
    a1->f0x48_8 = 2;
    a1->f0x49_8 = a1->f0x49_8 & 0xfc;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x168_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.030517578f);
    return a1;
}

struct class_146565250 *class_146565250::ctor()
{
    void *v1, *v2;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146565250_vtbl *)((void *)&g_146565250));
    this->f0xd0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 752) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 760) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 848) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 856) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 816) = v256(0, 0, 0, 0);
    this->f0x380_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    *(v256_u *)(((char *)((void *)this)) + 912) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 944;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)this)) + 960;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    this->f0x3d0_64 = 0x4cbebc2000000000;
    this->f0x3d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    this->f0x3f0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1024) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1032) = 0x3f8000003f800000;
    this->f0x418_64 = 127;
    this->f0x410_64 = 0xffffffff00000000;
    this->f0x420_32 = 0;
    this->f0x42c_32 = 1000;
    *(uint128_t *)(((char *)((void *)this)) + 1072) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1085) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1104) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1117) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1136) = 0;
    this->f0x480_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 1160) = 0;
    this->f0x498_8 = 0;
    this->f0x4a0_8 = this->f0x4a0_8 & 0xc3;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    return this;
}

uint64_t sub_1416c0320(struct s_1416c0320_0 *a1)
{
    uint64_t v1, v12, v17, v29, v34, v37, v40, v41, v42, v46, v47, v50, v54, v55, v58, v62, v67, v69,
        v76, v77, v80, v83, v84, v85, v86, v90, v91, v92, v96, v108, v115, v118, v121, v127, v137, v142,
        v150, v155, v163, v165, v167, v173, v175, v176, v179, v185, v196, v209, v213, v214, v221, v223,
        v227, v231, v232, v233, v234, v246, v247, v248, v259, v267, v270, v271, v273, v276, v280, v296,
        v297, v301, v309, v311, v314, v316, v319, v321, v324, v326, v327, v330, v332, v333, v336, v344,
        v349, v361, v364;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v13, v16, v18, v19, v24, v25, v26, v27, v30, v33, v35, v36, v38,
        v43, v49, v52, v57, v59, v61, v63, v65, v70, v74, v79, v81, v82, v88, v89, v126, v129, v134, v154,
        v162, v164, v170, v171, v177, v180, v183, v186, v187, v188, v189, v195, v204, v210, v215, v217,
        v222, v226, v244, v265, v266, v269, v275, v300, v307, v308, v312, v313, v317, v318, v322, v323,
        v328, v329, v334, v337, v342, v348, v365;
    struct s_1416c0320_32 *v3;
    void *v10, *v14, *v20, *v31, *v44, *v51, *v53, *v56, *v60, *v64, *v66, *v71, *v72, *v73, *v78, *v128,
        *v131, *v135, *v156, *v161, *v166, *v174, *v181, *v184, *v191, *v194, *v201, *v225, *v235, *v245,
        *v251, *v268, *v274, *v278, *v279, *v281, *v282, *v283, *v302, *v304, *v306, *v310, *v315, *v325,
        *v331, *v343, *v347, *v354, *v360;
    uint128_t v11, v15, v28, v32, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v109, v110, v111, v112, v113, v114, v116, v117, v119, v120, v122, v123, v124, v138, v139,
        v140, v141, v143, v144, v145, v146, v147, v148, v149, v178, v182, v218, v220, v243, v252, v253,
        v254, v255, v258, v298, v341, v345, v346, v350, v352, v353, v355, v356, v357, v358, v359, v362,
        v363;
    struct s_1416c0320_34 *v21;
    uint8_t v22, v87, v130, v136, v157, v197, v198, v200, v202, v203, v205, v206, v207, v211, v212, v216,
        v229, v236, v239, v242, v338, v339;
    float v23, v230, v249, v256, v260, v261, v262, v263, v272, v285, v286, v288, v289, v290, v291, v292,
        v293, v294, v295, v299;
    int16_t v39, v68, v169, v340, v351;
    int32_t v45, v133, v284, v303, v305;
    struct s_1416c0320_36 *v48, *v199, *v208, *v224, *v257, *v264, *v277, *v320, *v335;
    struct s_1416c0320_37 *v75;
    uint16_t v125;
    struct s_1416c0320_38 *v132;
    v256_t v151, v152, v153, v158, v159, v160, v190, v192, v193;
    struct s_1416c0320_39 *v168;
    struct s_1416c0320_40 *v172;
    struct s_1416c0320_45 *v219;
    struct s_144e25c30_0 *v228;
    int64_t v237, v240;
    struct s_14069d5b0_0 *v238;
    struct s_14069d5b0_0 *v241;
    struct s_1416c0320_41 *v250;
    struct s_1416c0320_43 *v287;
    uint8_t local_318[76];
    uint8_t local_2cc[40];
    uint8_t local_2a4[60];
    uint8_t local_268[128];
    uint8_t local_1e8[64];
    uint8_t local_1a8[128];
    uint8_t local_128[64];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    *(uint64_u *)&local_2cc[20] = v1;
    v3 = (struct s_1416c0320_32 *)sub_144fe37f0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x30_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return (uint64_t)v3;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = (uint32_t)v12 & v5;
        v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32((uint32_t)v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1416c043d;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return (uint64_t)v3;
                }
                v20 = (void *)v3->f0x28_64;
                v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                if (v21 == NULL) {
                    return (uint64_t)v3;
                }
                a1->f0x9f4_32 = 0;
                a1->f0xa04_32 = 0;
                a1->f0x9c4_32 = 0;
                a1->f0x9d4_32 = 0;
                a1->f0x9e4_32 = 0;
                v22 = v21->f0xa4_8;
                *(uint8_t *)&local_318[47] = v22;
                if (v22 != 1) {
                    v23 = 0.0f;
                } else {
                    v23 = v21->f0xa8_f32;
                }
                *(ptr_u *)&local_2a4[20] = ((char *)((void *)a1)) + 2544;
                *(ptr_u *)&local_2a4[28] = ((char *)((void *)a1)) + 2560;
                *(ptr_u *)&local_2cc[12] = ((char *)((void *)a1)) + 2496;
                *(ptr_u *)&local_2a4[12] = ((char *)((void *)a1)) + 2528;
                *(uint8_t *)&local_318[47] = *(uint8_t *)&local_318[47] & (1.0f > v23);
                v24 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
                v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                v27 = (v26 >> 16) ^ v26;
                v28 = (uint8_t)v27 & 0x7f;
                v29 = v27 >> 7;
                for (;;) {
                    v30 = (uint32_t)v29 & v5;
                    v31 = ((char *)(v10)) + (uint64_t)v30 * 144;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v33 != 0) {
                        v34 = (uint16_t)v33;
                        do {
                            v35 = ctz32((uint32_t)v34);
                            if (*(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 3) + 16) != v24) goto continue_1416c05a9;
                            v36 = (v30 << 4) | v35;
                            if (v36 == -1) {
                                v37 = 0;
                                goto break_b22;
                            }
                            v37 = *(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)((uint64_t)(v36 >> 4) * 144 + v3->f0x38_64 + ((uint64_t)(v35 & 0xf) << 3) + 20) << 3));
                            goto break_b22;
                        continue_1416c05a9:
                            v38 = ((uint32_t)v34 - 1) & (uint32_t)v34;
                            v34 = v38;
                        } while (v38 != 0);
                    }
                    v32 = v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0);
                    if (movemask8x16(v32) != 0) {
                        v37 = 0;
                        break;
                    }
                    v29 = v30 + 1;
                }
            break_b22:
                v39 = v21->f0x390_16;
                *(uint64_u *)&local_2a4[36] = v37;
                *(ptr_u *)&local_2a4[4] = ((char *)((void *)a1)) + 2512;
                if (v39 == 0) {
                    v40 = 0;
                    v41 = 0;
                } else {
                    v42 = 0;
                    v40 = 0;
                    v41 = 0;
                    do {
                        v43 = *(uint32_u *)(v21->f0x388_64 + (v42 << 2));
                        if (v43 == 0) goto continue_b26;
                        v44 = *(ptr_u *)&local_2cc[20];
                        if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v44, 21)(v44))), v43, local_268) == 0) {
                            v32 = __clobbered_xmm1;
                            goto continue_b26;
                        }
                        if ((uint8_t)sub_1416c2280(((void *)(v21->f0x378_64)), v21->f0x380_16, v43) != 0) {
                            v32 = __clobbered_xmm1;
                            v41 = (uint32_t)v41 + 1;
                        } else {
                            v32 = __clobbered_xmm1;
                            v40 = (uint32_t)v40 + 1;
                        }
                    continue_b26:
                        v42 = v42 + 1;
                    } while (v42 < v21->f0x390_16);
                }
                v45 = (int32_t)v40 > 1 ? (uint32_t)v40 : 1;
                if ((*(uint8_t *)&local_318[47] & (*(uint64_u *)&local_2a4[36] != 0)) != 0) {
                    v46 = v45 + (uint32_t)*(uint16_u *)(*(uint64_u *)&local_2a4[36] + 64);
                } else {
                    v46 = (uint32_t)v45;
                }
                v47 = (uint32_t)v46;
                if (*(uint32_u *)*(uint64_u *)&local_2cc[12] < (uint32_t)v46) {
                    v48 = (struct s_1416c0320_36 *)sub_144d9c140(16, v47 << 8);
                    v49 = a1->f0x9c4_32;
                    if (v49 != 0) {
                        memcpy(v48, ((void *)(a1->f0x9c8_64)), (uint64_t)v49 << 8);
                    }
                    v50 = a1->f0x9c8_64;
                    if (v50 != 0) {
                        sub_144d9c130(v50);
                    }
                    a1->f0x9c8_64 = (uint64_t)v48;
                    a1->f0x9c0_32 = v46;
                    v32 = __clobbered_xmm1;
                }
                if (*(uint32_u *)*(uint64_u *)&local_2a4[20] < (uint32_t)v46) {
                    v51 = (void *)sub_144d9c140(4, v47 << 2);
                    v52 = a1->f0x9f4_32;
                    if (v52 != 0) {
                        v53 = (void *)a1->f0x9f8_64;
                        if (v52 != 1) {
                            memcpy(v51, v53, (uint64_t)v52 << 2);
                        } else {
                            *(uint32_u *)v51 = *(uint32_u *)v53;
                        }
                    }
                    v54 = a1->f0x9f8_64;
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                    a1->f0x9f8_64 = (uint64_t)v51;
                    a1->f0x9f0_32 = v46;
                    v32 = __clobbered_xmm1;
                }
                if (__builtin_expect(!!(*(uint32_u *)*(uint64_u *)&local_2a4[4] < (uint32_t)v41), 0)) {
                    v55 = (uint32_t)v41;
                    v56 = (void *)sub_144d9c140(16, (v55 << 4) + (v55 << 7));
                    v57 = a1->f0x9d4_32;
                    if (v57 != 0) {
                        memcpy(v56, ((void *)(a1->f0x9d8_64)), ((uint64_t)v57 << 4) + ((uint64_t)v57 << 7));
                    }
                    v58 = a1->f0x9d8_64;
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                    a1->f0x9d8_64 = (uint64_t)v56;
                    a1->f0x9d0_32 = v41;
                    v32 = __clobbered_xmm1;
                }
                if (v21->f0x120_8 == 1) {
                    v59 = v21->f0x134_32;
                    if (*(uint32_u *)*(uint64_u *)&local_2a4[12] < v59) {
                        v60 = (void *)sub_144d9c140(16, ((uint64_t)v59 << 4) + ((uint64_t)v59 << 6));
                        v61 = a1->f0x9e4_32;
                        if (v61 != 0) {
                            memcpy(v60, ((void *)(a1->f0x9e8_64)), ((uint64_t)v61 << 4) + ((uint64_t)v61 << 6));
                        }
                        v62 = a1->f0x9e8_64;
                        if (__builtin_expect(!!(v62 != 0), 0)) {
                            sub_144d9c130(v62);
                        }
                        a1->f0x9e8_64 = (uint64_t)v60;
                        a1->f0x9e0_32 = v59;
                        v32 = __clobbered_xmm1;
                    }
                }
                v63 = (uint32_t)v46 + (uint32_t)v41;
                if (*(uint32_u *)*(uint64_u *)&local_2a4[28] < v63) {
                    v64 = (void *)sub_144d9c140(4, (uint64_t)v63 << 2);
                    v65 = a1->f0xa04_32;
                    if (v65 != 0) {
                        v66 = (void *)a1->f0xa08_64;
                        if (v65 != 1) {
                            memcpy(v64, v66, (uint64_t)v65 << 2);
                        } else {
                            *(uint32_u *)v64 = *(uint32_u *)v66;
                        }
                    }
                    v67 = a1->f0xa08_64;
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                    a1->f0xa08_64 = (uint64_t)v64;
                    a1->f0xa00_32 = v63;
                    v32 = __clobbered_xmm1;
                }
                v68 = v21->f0x390_16;
                *(ptr_u *)&local_2cc[28] = v21;
                if (v68 == 0) {
                    *(uint32_u *)&local_2cc[8] = 0;
                    *(uint32_u *)&local_318[72] = 0;
                } else {
                    *(uint32_u *)&local_318[72] = 0;
                    *(uint32_u *)&local_2cc[8] = 0;
                    *(ptr_u *)&local_2a4[52] = local_1e8;
                    *(ptr_u *)&local_2a4[44] = local_128;
                    v69 = 0;
                    do {
                        v70 = *(uint32_u *)(v21->f0x388_64 + (v69 << 2));
                        *(uint32_u *)local_2cc = 0xffffffff;
                        if (v70 == 0) goto continue_b58;
                        v71 = *(ptr_u *)&local_2cc[20];
                        if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v71, 21)(v71))), v70, local_2cc) == 0) {
                            v32 = __clobbered_xmm1;
                            goto continue_b58;
                        }
                        v72 = *(ptr_u *)&local_2cc[20];
                        v73 = (void *)VCALL(v72, 21)(v72);
                        v74 = *(uint32_u *)local_2cc;
                        *(uint32_u *)&local_2cc[36] = v74;
                        v75 = (struct s_1416c0320_37 *)sub_144da1090(v73, v74, local_268);
                        *(uint8_t *)&local_318[52] = (uint8_t)sub_1416c2280(((void *)(v21->f0x378_64)), v21->f0x380_16, v70);
                        memcpy(local_268, ((void *)(&g_146545dd0)), 192);
                        *(uint32_u *)local_2a4 = 0xffffffff;
                        *(uint32_u *)&local_318[68] = 0xffffffff;
                        *(uint32_u *)&local_318[48] = 0;
                        *(uint32_u *)&local_2cc[4] = 0;
                        *(uint32_u *)&local_318[64] = v69;
                        *(uint32_u *)&local_318[56] = 0xffffffff;
                        v76 = 0;
                        v77 = 0;
                        for (;;) {
                            v78 = *(ptr_u *)&local_2cc[20];
                            v79 = v75->f0x1c_32;
                            sub_1400746e0(((struct class_146699e40 *)(VCALL(v78, 21)(v78))), v79, local_2a4);
                            if (__builtin_expect(!!(((uint8_t)v76 & 1) != 0 || *(uint8_t *)&local_318[52] != 0), 0)) {
                                v80 = __clobbered_r8;
                            } else if ((uint8_t)sub_1416c2280(((void *)(v21->f0x358_64)), v21->f0x360_16, v79) != 0) {
                                v81 = *(uint32_u *)&local_318[48];
                                v82 = *(uint32_u *)local_2a4;
                                *(uint32_u *)&local_2cc[4] = ((uint64_t)v81 & 0xffffffffffffff00) | ((uint8_t)v81 ^ 1);
                                if (((uint8_t)v81 & 1) != 0) {
                                    *(uint32_u *)&local_318[64] = v82;
                                    v83 = v82;
                                    v84 = ((uint64_t)v79 & 0xffffffffffffff00) | 1;
                                    v85 = v81;
                                    goto L_b74;
                                }
                                *(uint32_u *)&local_318[68] = v82;
                                *(uint32_u *)&local_318[64] = v82;
                                v76 = (v76 & 0xffffffffffffff00) | 1;
                                v77 = (v77 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v77 + 1);
                                v80 = v79;
                            } else {
                                v80 = v79;
                            }
                            if ((*(uint8_t *)&local_318[48] & 1) != 0) goto continue_b66;
                            v86 = sub_1416c2280(((void *)(v21->f0x368_64)), v21->f0x370_16, v79);
                            if (__builtin_expect(!!((uint8_t)v86 == 0), 0)) {
                                v80 = v79;
                                goto continue_b66;
                            }
                            v87 = *(uint8_t *)&local_318[52];
                            v88 = *(uint32_u *)local_2a4;
                            v89 = (v86 & 0xffffffffffffff00) | 1;
                            *(uint32_u *)&local_318[48] = v89;
                            *(uint32_u *)&local_318[56] = v88;
                            if (v87 == 0 && ((uint8_t)v76 & 1) == 0) {
                                *(uint32_u *)&local_318[64] = v88;
                                *(uint32_u *)&local_318[48] = v89;
                                *(uint32_u *)&local_2cc[4] = v76;
                                v77 = (v77 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v77 + 1);
                                v80 = v79;
                                goto continue_b66;
                            }
                            *(uint32_u *)&local_318[64] = v88;
                            *(uint32_u *)&local_2cc[4] = v76;
                            v80 = v79;
                            v85 = __clobbered_rdx;
                        L_b72:
                            v84 = (v80 & 0xffffffffffffff00) | (*(uint8_t *)&local_318[52] ^ 1);
                            if (((uint8_t)v76 & 1) == 0) {
                                v90 = *(uint32_u *)&local_318[56];
                                v91 = 0;
                                v92 = *(uint32_u *)&local_2cc[36];
                                v83 = *(uint32_u *)&local_318[68];
                                break;
                            }
                            v83 = *(uint32_u *)&local_318[68];
                            goto L_b74;
                        continue_b66:
                            v93 = *(uint128_t *)v75;
                            v94 = v75->f0xc_32;
                            v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                            v96 = (uint64_t)local_318 + ((uint32_t)(uint8_t)v77 << 6);
                            v97 = *(uint32_u *)(v96 + 216);
                            v98 = *(uint32_u *)(v96 + 232);
                            v99 = v_fadd32x4(v93, v93);
                            v100 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
                            v101 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
                            v102 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
                            v103 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
                            v104 = v_fmuladd32x4(v101, v99, v_fmul32x4(v102, v95));
                            v105 = v_fmuladd32x4(v_fneg32x4(v95), v103, v_fmul32x4(v100, v99));
                            v106 = v_fmuladd32x4(v_fneg32x4(v103), v101, v_fneg32x4(v_fmuladd32x4(v100, v102, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v107 = v_shuffle32x4(v105, v_shuffle32x4(v106, v104, 0, 5, 2, 3), 4, 5, 2, 3);
                            v108 = v96 + 176;
                            v109 = *(uint32_u *)v108;
                            v110 = v_shuffle32x4(v106, v_shuffle32x4(v104, v105, 0, 5, 2, 3), 4, 5, 2, 3);
                            v111 = *(uint32_u *)(v96 + 180);
                            v112 = *(uint32_u *)(v96 + 184);
                            v113 = v_shuffle32x4(v104, v_shuffle32x4(v105, v106, 0, 5, 2, 3), 4, 5, 2, 3);
                            v114 = *(uint32_u *)(v96 + 200);
                            v115 = v96 + 192;
                            v116 = *(uint32_u *)v115;
                            v117 = *(uint32_u *)(v96 + 196);
                            v118 = v96 + 208;
                            v119 = *(uint32_u *)v118;
                            v120 = *(uint32_u *)(v96 + 212);
                            v121 = v96 + 224;
                            v122 = *(uint32_u *)v121;
                            v123 = v_fmuladd32x4(v107, v_shuffle32x4(v122, v122, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v75)) + 16));
                            v124 = *(uint32_u *)(v96 + 228);
                            *(uint128_t *)v108 = v_fmuladd32x4(v110, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v107)));
                            *(uint128_t *)v115 = v_fmuladd32x4(v110, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v107, v_shuffle32x4(v116, v116, 0, 0, 0, 0))));
                            *(uint128_t *)v118 = v_fmuladd32x4(v110, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v107, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
                            *(uint128_t *)v121 = v_fmuladd32x4(v110, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v123));
                            v125 = v75->f0x46_16;
                            v85 = v125 - (uint64_t)v75->f0x48_16;
                            if (v125 <= -1) goto L_b72;
                            v75 = ((struct s_1416c0320_37 *)(((char *)((void *)v75)) + v85 * 80));
                        }
                    L_b76:
                        if ((uint32_t)v90 == -1) {
                            *(uint8_t *)&local_318[68] = 255;
                        } else {
                            v126 = a1->f0xa04_32;
                            if (v126 == a1->f0xa00_32) {
                                *(uint8_t *)&local_318[56] = v84;
                                sub_140054850(((struct s_140054850_0 *)(*(uint64_u *)&local_2a4[28])), (v126 > 1 ? v126 >> 1 : 1) + v126);
                                v127 = a1->f0xa04_32;
                                v84 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_318[56];
                            } else {
                                v127 = v126;
                            }
                            v128 = (void *)a1->f0xa08_64;
                            v129 = v127 + 1;
                            a1->f0xa04_32 = v129;
                            *(uint32_u *)(((char *)(v128)) + ((uint64_t)(uint32_t)v127 << 2)) = v90;
                            *(uint8_t *)&local_318[68] = a1->f0xa04_8 - 1;
                            v85 = v129;
                        }
                        if ((uint8_t)v91 == 0) {
                            if ((*(uint8_t *)&local_318[48] & 1) != 0) {
                                v92 = *(uint32_u *)&local_318[64];
                                *(uint8_t *)&local_318[56] = v84;
                            } else {
                                v130 = *(uint8_t *)&local_318[52];
                                *(uint64_u *)local_268 = 0x3f800000;
                                *(uint64_u *)&local_268[8] = 0;
                                *(uint64_u *)&local_268[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_268[24] = 0;
                                *(uint64_u *)&local_268[32] = 0;
                                *(uint64_u *)&local_268[40] = 0x3f800000;
                                *(uint128_t *)&local_268[48] = 0;
                                if (v130 != 0) {
                                    *(uint8_t *)&local_318[56] = v84;
                                } else {
                                    *(uint8_t *)&local_318[56] = v21->f0x330_8;
                                }
                            }
                        } else {
                            v92 = *(uint32_u *)&local_318[64];
                            *(uint8_t *)&local_318[56] = v84;
                        }
                        v131 = *(ptr_u *)&local_2cc[20];
                        v132 = (struct s_1416c0320_38 *)VCALL(v131, 21)(v131, v85, v84);
                        v133 = v132->f0x1d0_32;
                        v134 = (uint32_t)v92 - v133;
                        if (!((int32_t)v92 >= v133)) {
                            v135 = (void *)(v132->f0x18_64 + 48);
                        } else {
                            v135 = ((char *)((void *)v132)) + 416;
                            v92 = v134;
                        }
                        v136 = *(uint8_t *)&local_318[52];
                        v137 = *(uint64_u *)v135 + ((int64_t)(int32_t)v92 << 6);
                        v138 = *(uint128_t *)(v137 + 16);
                        v139 = *(uint128_t *)v137;
                        v140 = *(uint128_t *)(v137 + 32);
                        v141 = *(uint32_u *)(v137 + 56);
                        v142 = (uint32_t)(v136 ^ 1) << 6;
                        v143 = v_shuffle32x4(v139, v140, 0, 4, 1, 5);
                        v144 = v_shuffle32x4(v138, 0, 0, 4, 1, 5);
                        v145 = v_shuffle32x4(v143, v144, 0, 4, 1, 5);
                        v146 = v_shuffle32x4(v143, v144, 2, 6, 3, 7);
                        v147 = *(uint32_u *)(v137 + 48);
                        v148 = *(uint32_u *)(v137 + 52);
                        v149 = v_shuffle32x4(v_shuffle32x4(v139, v140, 2, 6, 3, 7), v_shuffle32x4(v138, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        *(uint128_t *)(local_318 + (v142 + 64) + 176) = v145;
                        v150 = v142 + (uint64_t)local_268;
                        *(uint128_t *)(v150 + 80) = v146;
                        *(uint128_t *)(v150 + 96) = v149;
                        *(uint128_t *)(v150 + 112) = v_fmuladd32x4(v_fneg32x4(v149), v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v146, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmul32x4(v145, v_shuffle32x4(v147, v147, 0, 0, 0, 0)))));
                        if (__builtin_expect(!!(v136 != 0), 0)) {
                            v151 = *(v256_u *)local_268;
                            v152 = *(v256_u *)&local_268[64];
                            *(v256_u *)&local_1a8[32] = *(v256_u *)&local_268[96];
                            v153 = *(v256_u *)&local_268[32];
                            *(v256_u *)local_1a8 = v152;
                            *(v256_u *)&local_1a8[64] = v151;
                            *(v256_u *)&local_1a8[96] = v153;
                            v154 = a1->f0x9d4_32;
                            if (v154 == a1->f0x9d0_32) {
                                sub_145db08e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_2a4[4])), (v154 > 1 ? v154 >> 1 : 1) + v154);
                                v155 = a1->f0x9d4_32;
                            } else {
                                v155 = v154;
                            }
                            v156 = (void *)a1->f0x9d8_64;
                            v157 = *(uint8_t *)&local_318[68];
                            a1->f0x9d4_32 = v155 + 1;
                            v158 = *(v256_u *)local_1a8;
                            v159 = *(v256_u *)&local_1a8[32];
                            v160 = *(v256_u *)&local_1a8[64];
                            v161 = ((char *)(v156)) + (uint64_t)(uint32_t)v155 * 144;
                            *(v256_u *)(((char *)(v161)) + 96) = *(v256_u *)&local_1a8[96];
                            *(v256_u *)(((char *)(v161)) + 64) = v160;
                            *(v256_u *)(((char *)(v161)) + 32) = v159;
                            *(v256_u *)v161 = v158;
                            *(uint32_u *)(((char *)(v161)) + 128) = 0x3f800000;
                            *(uint8_t *)(((char *)(v161)) + 132) = v157;
                            v162 = *(uint32_u *)&local_2cc[8];
                            *(uint32_u *)&local_2cc[8] = ((uint64_t)v162 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v162 + 1);
                            v32 = trunc128_256(v159);
                            goto continue_b58;
                        }
                        if ((uint32_t)v83 == -1) {
                            v163 = ((uint64_t)local_268 & 0xffffffffffffff00) | 255;
                        } else {
                            v164 = a1->f0x9f4_32;
                            if (__builtin_expect(!!(v164 == a1->f0x9f0_32), 0)) {
                                sub_140054850(((struct s_140054850_0 *)(*(uint64_u *)&local_2a4[20])), (v164 > 1 ? v164 >> 1 : 1) + v164);
                                v165 = a1->f0x9f4_32;
                            } else {
                                v165 = v164;
                            }
                            v166 = (void *)a1->f0x9f8_64;
                            v167 = (uint32_t)v165;
                            a1->f0x9f4_32 = v165 + 1;
                            *(uint32_u *)(((char *)(v166)) + (v167 << 2)) = v83;
                            v163 = (v167 & 0xffffffffffffff00) | (uint8_t)(a1->f0x9f4_8 - 1);
                        }
                        v168 = ((struct s_1416c0320_39 *)(*(ptr_u *)&local_2a4[36]));
                        *(uint8_t *)&local_318[64] = v163;
                        if (v168 != NULL) {
                            v169 = v168->f0x40_16;
                            if (v169 != 0) {
                                v170 = v168->f0x28_32;
                                *(uint32_u *)&local_318[48] = 0;
                                *(uint32_u *)&local_318[52] = 0;
                                v171 = v170 - 1;
                                if (v170 == 0) goto L_b90;
                                v172 = ((struct s_14006d460_32 *)(*(ptr_u *)&local_2a4[36]));
                                *(uint32_u *)&local_318[52] = 0;
                                *(uint32_u *)&local_318[48] = 0;
                                v173 = v172->f0x38_64;
                                v174 = (void *)v172->f0x30_64;
                                v175 = 0;
                                do {
                                    v176 = v173 + ((v175 << 7) + (v175 << 3));
                                    v177 = *(uint32_u *)v176;
                                    v178 = (uint8_t)v177 & 0x7f;
                                    v179 = v177 >> 7;
                                    for (;;) {
                                        v180 = (uint32_t)v179 & v171;
                                        v181 = ((char *)(v174)) + (uint64_t)v180 * 336;
                                        v182 = *(uint128_t *)v181;
                                        v183 = movemask8x16(v_eq8x16(v182, v_shuffle8x16(v178, v178, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v183 != 0) {
                                            v184 = ((char *)(v181)) + 16;
                                            v185 = (uint16_t)v183;
                                            do {
                                                v186 = ctz32((uint32_t)v185);
                                                if (*(uint32_u *)(((char *)(v184)) + (uint64_t)v186 * 20) != v177) goto continue_1416c102d;
                                                v187 = (v180 << 4) | v186;
                                                if (v187 == -1 || *(uint32_u *)(((char *)(v174)) + (uint64_t)(v187 >> 4) * 336 + (uint64_t)(v186 & 0xf) * 20 + 20) != v70) goto break_1416c1045;
                                                v188 = *(uint32_u *)(v176 + 4);
                                                *(uint32_u *)&local_318[48] = v188;
                                                *(uint32_u *)&local_318[52] = ((uint64_t)v188 & 0xffffffffffffff00) | 1;
                                                goto break_1416c1045;
                                            continue_1416c102d:
                                                v189 = ((uint32_t)v185 - 1) & (uint32_t)v185;
                                                v185 = v189;
                                            } while (v189 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v182, v_neg8x16(v182), v182) & v_ne8x16(v182, 0)) != 0) break;
                                        v179 = v180 + 1;
                                    }
                                break_1416c1045:
                                    v175 = v175 + 1;
                                } while (v175 != v169);
                                goto L_b90;
                            }
                        }
                        *(uint32_u *)&local_318[48] = 0;
                        *(uint32_u *)&local_318[52] = 0;
                    L_b90:
                        v190 = *(v256_u *)local_268;
                        v191 = *(ptr_u *)&local_2a4[52];
                        *(v256_u *)&local_1a8[32] = *(v256_u *)&local_268[32];
                        *(v256_u *)local_1a8 = v190;
                        v192 = *(v256_u *)&local_268[64];
                        *(v256_u *)&local_1a8[96] = *(v256_u *)&local_268[96];
                        *(v256_u *)&local_1a8[64] = v192;
                        v193 = *(v256_u *)v191;
                        v194 = *(ptr_u *)&local_2a4[44];
                        *(v256_u *)(((char *)(v194)) + 32) = *(v256_u *)(((char *)(v191)) + 32);
                        *(v256_u *)v194 = v193;
                        v195 = a1->f0x9c4_32;
                        if (v195 == a1->f0x9c0_32) {
                            sub_142096610(((struct s_140003fc0_0 *)(*(uint64_u *)&local_2cc[12])), (v195 > 1 ? v195 >> 1 : 1) + v195);
                            v196 = a1->f0x9c4_32;
                        } else {
                            v196 = v195;
                        }
                        v197 = *(uint32_u *)&local_2cc[4];
                        v198 = *(uint8_t *)&local_318[63];
                        v199 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                        a1->f0x9c4_32 = v196 + 1;
                        v200 = v197 & 1;
                        v201 = ((char *)((void *)v199)) + ((uint64_t)(uint32_t)v196 << 8);
                        v202 = (v198 & 0xf8) | 3;
                        v203 = v200 ^ 1;
                        memcpy(v201, local_1a8, 192);
                        v204 = *(uint32_u *)&local_318[48];
                        v205 = *(uint8_t *)&local_318[64];
                        v206 = *(uint8_t *)&local_318[68];
                        v207 = *(uint8_t *)&local_318[56];
                        *(v256_u *)(((char *)(v201)) + 192) = v256(0, 0, 0, 0);
                        *(uint32_u *)(((char *)(v201)) + 224) = v204;
                        *(uint64_u *)(((char *)(v201)) + 228) = 0x3f80000000000000;
                        *(uint64_u *)(((char *)(v201)) + 236) = 0x3f800000;
                        *(uint8_t *)(((char *)(v201)) + 244) = v203;
                        *(uint8_t *)(((char *)(v201)) + 245) = v200;
                        *(uint8_t *)(((char *)(v201)) + 246) = v205;
                        *(uint8_t *)(((char *)(v201)) + 247) = v206;
                        *(uint8_t *)(((char *)(v201)) + 248) = v202;
                        v208 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                        if (v207 == 0) {
                            v209 = a1->f0x9c4_32 - 1;
                            *(uint32_u *)(((char *)((void *)v208)) + (v209 << 8) + 232) = 0;
                        } else {
                            v210 = *(uint32_u *)&local_318[72];
                            *(uint32_u *)&local_318[72] = ((uint64_t)v210 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v210 + 1);
                            v209 = a1->f0x9c4_32 - 1;
                        }
                        v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)&local_2cc[28]));
                        v211 = *(uint32_u *)&local_318[52];
                        *(uint8_t *)&local_318[63] = v202;
                        v212 = v211 & v21->f0xa4_8;
                        v213 = (uint64_t)v208 + (v209 << 8) + 248;
                        *(uint8_t *)v213 = (*(uint8_t *)v213 & 0xfe) | (uint8_t)((v212 & 1) != 0 ? 1 : (uint32_t)v207);
                        v214 = a1->f0x9c8_64 + ((uint64_t)(a1->f0x9c4_32 - 1) << 8) + 248;
                        *(uint8_t *)v214 = (*(uint8_t *)v214 & 0xfd) | ((((v206 != 255) | v212) & 1) << 1);
                        v32 = __clobbered_xmm1;
                        goto continue_b58;
                    L_b74:
                        v92 = *(uint32_u *)&local_2cc[36];
                        v215 = *(uint32_u *)&local_318[56];
                        v91 = (v76 & 0xffffffffffffff00) | 1;
                        if ((*(uint8_t *)&local_318[48] & 1) != 0) {
                            v90 = v215;
                            goto L_b76;
                        }
                        v216 = v21->f0x331_8;
                        *(uint64_u *)&local_268[64] = 0x3f800000;
                        *(uint64_u *)&local_268[72] = 0;
                        *(uint64_u *)&local_268[80] = 0x3f80000000000000;
                        *(uint64_u *)&local_268[88] = 0;
                        *(uint64_u *)&local_268[96] = 0;
                        *(uint64_u *)&local_268[104] = 0x3f800000;
                        *(uint128_t *)&local_268[112] = 0;
                        v90 = v216 != 0 ? (uint32_t)v83 : v215;
                        goto L_b76;
                    continue_b58:
                        v69 = v69 + 1;
                    } while (v69 < v21->f0x390_16);
                }
                v217 = a1->f0x9c4_32;
                if (__builtin_expect(!!(v217 == 0), 0)) {
                    v218 = v21->f0x33c_64;
                    v219 = ((struct s_140036d30_32 *)(*(ptr_u *)(*(uint64_u *)&local_2cc[20] + 32)));
                    v220 = *(uint128_u *)(((char *)((void *)v219)) + 48);
                    if (v21->f0x18_16 != 0) {
                        v221 = *(uint32_u *)v21->f0x10_64;
                    } else {
                        v221 = 0;
                    }
                    v222 = v219->f0x3c_32;
                    if (*(uint32_u *)*(uint64_u *)&local_2cc[12] == 0) {
                        sub_142096610(((struct s_140003fc0_0 *)(*(uint64_u *)&local_2cc[12])), 1);
                        v223 = a1->f0x9c4_32;
                    } else {
                        v223 = 0;
                    }
                    v224 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                    a1->f0x9c4_32 = v223 + 1;
                    v225 = ((char *)((void *)v224)) + ((uint64_t)(uint32_t)v223 << 8);
                    *(uint64_u *)v225 = 0x3f800000;
                    *(uint64_u *)(((char *)(v225)) + 8) = 0;
                    *(uint64_u *)(((char *)(v225)) + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v225)) + 24) = 0;
                    *(uint64_u *)(((char *)(v225)) + 32) = 0;
                    *(uint64_u *)(((char *)(v225)) + 40) = 0x3f800000;
                    *(uint128_t *)(((char *)(v225)) + 48) = 0;
                    *(uint64_u *)(((char *)(v225)) + 64) = 0x3f800000;
                    *(uint64_u *)(((char *)(v225)) + 72) = 0;
                    *(uint64_u *)(((char *)(v225)) + 80) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v225)) + 88) = 0;
                    *(uint64_u *)(((char *)(v225)) + 96) = 0;
                    *(uint64_u *)(((char *)(v225)) + 104) = 0x3f800000;
                    *(uint128_t *)(((char *)(v225)) + 112) = 0;
                    *(uint32_u *)(((char *)(v225)) + 128) = 0x3f800000;
                    *(uint128_u *)(((char *)(v225)) + 132) = 0;
                    *(uint32_u *)(((char *)(v225)) + 148) = 0x3f800000;
                    *(uint128_u *)(((char *)(v225)) + 152) = 0;
                    *(uint64_u *)(((char *)(v225)) + 168) = 0x3f800000;
                    *(uint32_u *)(((char *)(v225)) + 176) = 0;
                    *(uint64_u *)(((char *)(v225)) + 180) = v_fmul32x4(v_shuffle32x4(v218, v218, 1, 0, 6, 7), v_shuffle32x4(v220, v220, 1, 2, 2, 3));
                    *(uint32_u *)(((char *)(v225)) + 188) = v222;
                    *(v256_u *)(((char *)(v225)) + 192) = v256(0, 0, 0, 0);
                    *(uint32_u *)(((char *)(v225)) + 224) = v221;
                    *(uint64_u *)(((char *)(v225)) + 228) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v225)) + 236) = 0x3f800000;
                    *(uint32_u *)(((char *)(v225)) + 244) = 0xffff0001;
                    *(uint8_t *)(((char *)(v225)) + 248) = 3;
                    v226 = *(uint32_u *)&local_318[72];
                    v227 = a1->f0x9c4_32;
                    *(uint32_u *)&local_318[72] = ((uint64_t)v226 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v226 + 1);
                    v32 = u128(0x3f800000, 0x3f80000000000000);
                } else {
                    v227 = v217;
                }
                v228 = (struct s_144e25c30_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                v229 = *(uint32_u *)&local_318[72];
                if (v229 == 0) {
                    v230 = 0.0f;
                } else {
                    v230 = 1.0f / (float)(int32_t)(uint32_t)v229;
                    v32 = 0x3f800000;
                }
                if ((uint32_t)v227 == 0) {
                    v231 = 0;
                } else {
                    v232 = 247;
                    v233 = 0;
                    do {
                        v234 = a1->f0x9c8_64 + v232;
                        *(uint32_u *)(v234 - 19) = 0x3f800000;
                        v235 = (void *)(v234 - 15);
                        *(uint64_u *)v235 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v230), (uint128_t)as_u32(v230), 0, 0, 0, 0), (uint128_t)*(uint64_u *)v235);
                        v236 = *(uint8_t *)(v234 - 1);
                        if (__builtin_expect(!!(v236 == 255), 0)) {
                            v237 = 0xffffffff;
                        } else {
                            v237 = *(uint32_u *)(a1->f0x9f8_64 + ((uint64_t)v236 << 2));
                        }
                        v238 = (struct s_14069d5b0_0 *)sub_144e25c30(v228, v237);
                        if (v238 != NULL) {
                            sub_14069d5b0(v238, 0);
                            v32 = __clobbered_xmm1;
                        }
                        v239 = *(uint8_t *)v234;
                        if (v239 == 255) {
                            v240 = 0xffffffff;
                        } else {
                            v240 = *(uint32_u *)(a1->f0xa08_64 + ((uint64_t)v239 << 2));
                        }
                        v241 = (struct s_14069d5b0_0 *)sub_144e25c30(v228, v240);
                        if (v241 != NULL) {
                            sub_14069d5b0(v241, 0);
                            v32 = __clobbered_xmm1;
                        }
                        v231 = a1->f0x9c4_32;
                        v233 = v233 + 1;
                        v232 = v232 + 256;
                    } while (v233 < v231);
                }
                v242 = *(uint32_u *)&local_2cc[8];
                if (v242 == 0) {
                    v243 = 0;
                } else {
                    v243 = insert128(0x3f800000, as_u32(1.0f / (float)(int32_t)(uint32_t)v242), 0, 32);
                    v32 = 0x3f800000;
                }
                v244 = a1->f0x9d4_32;
                if (v244 != 0) {
                    v245 = (void *)a1->f0x9d8_64;
                    v246 = ((uint64_t)v244 << 4) + ((uint64_t)v244 << 7);
                    v247 = 0;
                    for (;;) {
                        v248 = (uint64_t)v245 + v247 + 128;
                        v249 = as_f32((uint32_t)v243) * *(float_u *)v248;
                        *(float_u *)v248 = v249;
                        v247 = v247 + 144;
                        if (v246 == v247) {
                            v32 = insert128(v243, as_u32(v249), 0, 32);
                            break;
                        }
                    }
                }
                if (v21->f0x18_16 != 0) {
                    v250 = ((struct s_140026960_0 *)(*(ptr_u *)&local_2cc[20]));
                    a1->f0x790_16 = v231;
                    v251 = (void *)v250->f0x20_64;
                    v252 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                    v253 = *(uint128_t *)(((char *)(v251)) + 48);
                    v254 = *(uint128_t *)(((char *)(v251)) + 64);
                    v255 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v252), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v252, v252);
                    if ((uint32_t)v231 == 0) {
                        v256 = 0.0f;
                    } else {
                        v257 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                        v258 = 0;
                        v259 = (uint32_t)v231;
                        do {
                            if (v257->f0xe8_f32 > 0.0f) {
                                sub_145494460(((struct s_14029a420_1 *)(v257)), local_268, 0.0f, 0.0f);
                                v258 = insert128(v258, as_u32(f32_fma(v230, *(float_u *)&local_268[56], as_f32((uint32_t)v258))), 0, 32);
                            }
                            v257 = ((struct s_1416c0320_36 *)(((char *)((void *)v257)) + 256));
                            v259 = v259 - 1;
                        } while (v259 != 0);
                        v256 = as_f32((uint32_t)v258);
                    }
                    v260 = v256 * v21->f0x334_f32;
                    v261 = as_f32((uint32_t)v_shuffle32x4(v254, v254, 1, 1, 3, 3));
                    v262 = as_f32((uint32_t)v_shuffle32x4(v255, v255, 1, 1, 3, 3)) * (v261 + as_f32((uint32_t)v_shuffle32x4(v253, v253, 1, 1, 3, 3)));
                    v263 = f32_fma(v261 - v262, 0.5f, v262);
                    if ((uint32_t)v231 != *(uint32_u *)*(uint64_u *)&local_2cc[12]) {
                        v264 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                    } else {
                        v265 = ((uint32_t)v231 > 1 ? (uint32_t)v231 >> 1 : 1) + (uint32_t)v231;
                        v264 = (struct s_1416c0320_36 *)sub_144d9c140(16, (uint64_t)v265 << 8);
                        v266 = a1->f0x9c4_32;
                        if (v266 != 0) {
                            memcpy(v264, ((void *)(a1->f0x9c8_64)), (uint64_t)v266 << 8);
                        }
                        v267 = a1->f0x9c8_64;
                        if (v267 != 0) {
                            sub_144d9c130(v267);
                        }
                        a1->f0x9c8_64 = (uint64_t)v264;
                        a1->f0x9c0_32 = v265;
                        v231 = a1->f0x9c4_32;
                    }
                    a1->f0x9c4_32 = v231 + 1;
                    v268 = ((char *)((void *)v264)) + ((uint64_t)(uint32_t)v231 << 8);
                    *(uint64_u *)v268 = 0x3f800000;
                    *(uint64_u *)(((char *)(v268)) + 8) = 0;
                    *(uint64_u *)(((char *)(v268)) + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v268)) + 24) = 0;
                    *(uint64_u *)(((char *)(v268)) + 32) = 0;
                    *(uint64_u *)(((char *)(v268)) + 40) = 0x3f800000;
                    *(uint128_t *)(((char *)(v268)) + 48) = 0;
                    *(uint64_u *)(((char *)(v268)) + 64) = 0x3f800000;
                    *(uint64_u *)(((char *)(v268)) + 72) = 0;
                    *(uint64_u *)(((char *)(v268)) + 80) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v268)) + 88) = 0;
                    *(uint64_u *)(((char *)(v268)) + 96) = 0;
                    *(uint64_u *)(((char *)(v268)) + 104) = 0x3f800000;
                    *(uint128_t *)(((char *)(v268)) + 112) = 0;
                    *(uint32_u *)(((char *)(v268)) + 128) = 0x3f800000;
                    *(uint128_u *)(((char *)(v268)) + 132) = 0;
                    *(uint32_u *)(((char *)(v268)) + 148) = 0x3f800000;
                    *(uint128_u *)(((char *)(v268)) + 152) = 0;
                    *(uint64_u *)(((char *)(v268)) + 168) = 0x3f800000;
                    *(uint32_u *)(((char *)(v268)) + 176) = 0;
                    *(float_u *)(((char *)(v268)) + 180) = v263;
                    *(float_u *)(((char *)(v268)) + 184) = v260;
                    *(v256_u *)(((char *)(v268)) + 188) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v268)) + 200) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)(v268)) + 232) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v268)) + 240) = 0xffff000100000000;
                    *(uint8_t *)(((char *)(v268)) + 248) = 3;
                    v269 = a1->f0x9c4_32;
                    *(uint128_u *)(a1->f0x9c8_64 + ((uint64_t)(v269 - 1) << 8) + 228) = 0;
                    v231 = v269;
                    v32 = 0x3f80000000000000;
                }
                if (__builtin_expect(!!(*(uint8_t *)&local_318[47] != 0), 0)) {
                    if ((uint32_t)v231 != 0) {
                        v270 = (uint64_t)(uint32_t)v231 << 8;
                        v271 = a1->f0x9c8_64 + 228;
                        v272 = 1.0f - v23;
                        v273 = 0;
                        do {
                            v274 = (void *)(v271 + v273);
                            if (0.0f >= *(float_u *)v274 || *(uint32_u *)(((char *)(v274)) - 4) == 0) goto continue_b252;
                            v275 = a1->f0x9c4_32;
                            if (v275 != a1->f0x9c0_32) {
                                v276 = v275;
                            } else {
                                sub_142096610(((struct s_140003fc0_0 *)(*(uint64_u *)&local_2cc[12])), (v275 < 2 ? 1 : v275 >> 1) + v275);
                                v276 = a1->f0x9c4_32;
                            }
                            v277 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                            a1->f0x9c4_32 = v276 + 1;
                            v278 = ((char *)((void *)v277)) + ((uint64_t)(uint32_t)v276 << 8);
                            memcpy(v278, ((char *)(v274)) - 228, 256);
                            v279 = ((char *)(v274)) - 172;
                            v280 = *(uint64_u *)&local_2cc[28] + 172;
                            *(float_u *)v279 = *(float_u *)v279 + *(float_u *)v280;
                            *(float_u *)v274 = v23 * *(float_u *)v274;
                            v281 = ((char *)(v278)) + 56;
                            *(float_u *)v281 = *(float_u *)v281 - *(float_u *)v280;
                            v282 = ((char *)(v278)) + 228;
                            *(float_u *)v282 = v272 * *(float_u *)v282;
                            v283 = ((char *)(v278)) + 248;
                            *(uint8_t *)v283 = (*(uint8_t *)v283 & 0xf8) | 4;
                            v32 = __clobbered_xmm1;
                        continue_b252:
                            v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)&local_2cc[28]));
                            v273 = v273 + 256;
                        } while (v270 != v273);
                    }
                }
                if (v21->f0x120_8 == 1) {
                    v284 = v21->f0x134_32;
                    v285 = 1.0f / (float)v284;
                    if (v284 > 0) {
                        v286 = v285;
                    } else {
                        v286 = 0.0f;
                    }
                    if (v284 < 1) {
                        v32 = 0x3f800000;
                    } else {
                        v287 = ((struct s_1416c0320_43 *)(*(ptr_u *)(*(uint64_u *)&local_2cc[20] + 32)));
                        v288 = v287->f0x34_f32;
                        v289 = v287->f0x38_f32;
                        v290 = v287->f0x44_f32 - v288;
                        v291 = v290 * v21->f0x12c_f32;
                        v292 = f32_fma(v290, v21->f0x124_f32, v288);
                        v293 = v287->f0x48_f32 - v289;
                        v294 = f32_fma(v293, v21->f0x128_f32, v289);
                        v295 = v291 * v285;
                        v32 = (uint128_t)as_u32(v292);
                        v296 = (uint32_t)v284;
                        v297 = 0;
                        v298 = (uint128_t)as_u32(f32_fma(v295 - v291, 0.5f, v292));
                        do {
                            v299 = v293 * v21->f0x130_f32;
                            v300 = a1->f0x9e4_32;
                            if (__builtin_expect(!!(v300 == a1->f0x9e0_32), 0)) {
                                sub_142096670(((struct s_140003fc0_0 *)(*(uint64_u *)&local_2a4[12])), (v300 > 1 ? v300 >> 1 : 1) + v300);
                                v301 = a1->f0x9e4_32;
                                v32 = __clobbered_xmm1;
                            } else {
                                v301 = v300;
                            }
                            v302 = (void *)a1->f0x9e8_64;
                            v303 = (uint32_t)v297 + 1;
                            a1->f0x9e4_32 = v301 + 1;
                            v304 = ((char *)(v302)) + (uint64_t)(uint32_t)v301 * 80;
                            *(uint32_u *)v304 = 0x3f800000;
                            *(uint128_u *)(((char *)(v304)) + 4) = 0;
                            *(uint32_u *)(((char *)(v304)) + 20) = 0x3f800000;
                            *(uint128_u *)(((char *)(v304)) + 24) = 0;
                            *(uint64_u *)(((char *)(v304)) + 40) = 0x3f800000;
                            *(uint32_u *)(((char *)(v304)) + 48) = 0;
                            *(uint32_u *)(((char *)(v304)) + 52) = v298;
                            *(float_u *)(((char *)(v304)) + 56) = v294;
                            *(uint32_u *)(((char *)(v304)) + 60) = 0;
                            *(float_u *)(((char *)(v304)) + 64) = v286;
                            *(float_u *)(((char *)(v304)) + 68) = v291 / (float)(int32_t)v296;
                            *(float_u *)(((char *)(v304)) + 72) = v299;
                            v305 = v21->f0x134_32;
                            v296 = (uint32_t)v305;
                            v297 = (uint32_t)v303;
                            v298 = insert128(v298, as_u32(as_f32((uint32_t)v298) + v295), 0, 32);
                        } while (v303 < v305);
                    }
                }
                v306 = *(ptr_u *)&local_2a4[4];
                v307 = *(uint32_u *)*(uint64_u *)&local_2a4[20];
                if (v307 != 0) {
                    v308 = a1->f0x9f4_32;
                    if (v307 > v308) {
                        if (__builtin_expect(!!(v308 == 0), 0)) {
                            v309 = a1->f0x9f8_64;
                            if (v309 != 0) {
                                sub_144d9c130(v309);
                                v32 = __clobbered_xmm1;
                            }
                            a1->f0x9f8_64 = 0;
                        } else {
                            v310 = (void *)sub_144d9c140(4, (uint64_t)v308 << 2);
                            memcpy(v310, ((void *)(a1->f0x9f8_64)), (uint64_t)a1->f0x9f4_32 << 2);
                            v311 = a1->f0x9f8_64;
                            if (v311 != 0) {
                                sub_144d9c130(v311);
                            }
                            a1->f0x9f8_64 = (uint64_t)v310;
                            v32 = __clobbered_xmm1;
                        }
                        *(uint32_u *)*(uint64_u *)&local_2a4[20] = v308;
                    }
                }
                v312 = *(uint32_u *)*(uint64_u *)&local_2a4[28];
                if (v312 != 0) {
                    v313 = a1->f0xa04_32;
                    if (v312 > v313) {
                        if (__builtin_expect(!!(v313 == 0), 0)) {
                            v314 = a1->f0xa08_64;
                            if (v314 != 0) {
                                sub_144d9c130(v314);
                                v32 = __clobbered_xmm1;
                            }
                            a1->f0xa08_64 = 0;
                        } else {
                            v315 = (void *)sub_144d9c140(4, (uint64_t)v313 << 2);
                            memcpy(v315, ((void *)(a1->f0xa08_64)), (uint64_t)a1->f0xa04_32 << 2);
                            v316 = a1->f0xa08_64;
                            if (v316 != 0) {
                                sub_144d9c130(v316);
                            }
                            a1->f0xa08_64 = (uint64_t)v315;
                            v32 = __clobbered_xmm1;
                        }
                        *(uint32_u *)*(uint64_u *)&local_2a4[28] = v313;
                    }
                }
                v317 = *(uint32_u *)*(uint64_u *)&local_2cc[12];
                if (__builtin_expect(!!(v317 != 0), 0)) {
                    v318 = a1->f0x9c4_32;
                    if (v317 > v318) {
                        if (v318 == 0) {
                            v319 = a1->f0x9c8_64;
                            if (v319 != 0) {
                                sub_144d9c130(v319);
                                v32 = __clobbered_xmm1;
                            }
                            v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)&local_2cc[28]));
                            v306 = *(ptr_u *)&local_2a4[4];
                            a1->f0x9c8_64 = 0;
                        } else {
                            v320 = (struct s_1416c0320_36 *)sub_144d9c140(16, (uint64_t)v318 << 8);
                            memcpy(v320, ((void *)(a1->f0x9c8_64)), (uint64_t)a1->f0x9c4_32 << 8);
                            v321 = a1->f0x9c8_64;
                            if (v321 != 0) {
                                sub_144d9c130(v321);
                            }
                            a1->f0x9c8_64 = (uint64_t)v320;
                            v32 = __clobbered_xmm1;
                        }
                        *(uint32_u *)*(uint64_u *)&local_2cc[12] = v318;
                    }
                }
                v322 = *(uint32_u *)v306;
                if (v322 != 0) {
                    v323 = a1->f0x9d4_32;
                    if (__builtin_expect(!!(v322 > v323), 0)) {
                        if (v323 == 0) {
                            v324 = a1->f0x9d8_64;
                            if (v324 != 0) {
                                sub_144d9c130(v324);
                                v32 = __clobbered_xmm1;
                            }
                            a1->f0x9d8_64 = 0;
                        } else {
                            v325 = (void *)sub_144d9c140(16, ((uint64_t)v323 << 4) + ((uint64_t)v323 << 7));
                            v326 = a1->f0x9d4_32;
                            memcpy(v325, ((void *)(a1->f0x9d8_64)), (v326 << 4) + (v326 << 7));
                            v327 = a1->f0x9d8_64;
                            if (v327 != 0) {
                                sub_144d9c130(v327);
                            }
                            a1->f0x9d8_64 = (uint64_t)v325;
                            v32 = __clobbered_xmm1;
                        }
                        v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)&local_2cc[28]));
                        *(uint32_u *)*(uint64_u *)&local_2a4[4] = v323;
                    }
                }
                v328 = *(uint32_u *)*(uint64_u *)&local_2a4[12];
                if (__builtin_expect(!!(v328 == 0), 0)) {
                    v3 = (struct s_1416c0320_32 *)(uint64_t)v328;
                } else {
                    v329 = a1->f0x9e4_32;
                    if (__builtin_expect(!!(v328 > v329), 0)) {
                        if (v329 == 0) {
                            v330 = a1->f0x9e8_64;
                            if (v330 != 0) {
                                sub_144d9c130(v330);
                                v32 = __clobbered_xmm1;
                            }
                            a1->f0x9e8_64 = 0;
                        } else {
                            v331 = (void *)sub_144d9c140(16, ((uint64_t)v329 << 4) + ((uint64_t)v329 << 6));
                            v332 = a1->f0x9e4_32;
                            memcpy(v331, ((void *)(a1->f0x9e8_64)), (v332 << 4) + (v332 << 6));
                            v333 = a1->f0x9e8_64;
                            if (v333 != 0) {
                                sub_144d9c130(v333);
                            }
                            a1->f0x9e8_64 = (uint64_t)v331;
                            v32 = __clobbered_xmm1;
                        }
                        v3 = ((struct s_140049ac0_32 *)(*(ptr_u *)&local_2a4[12]));
                        v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)&local_2cc[28]));
                        *(uint32_u *)v3 = v329;
                    } else {
                        v3 = (struct s_1416c0320_32 *)(uint64_t)v328;
                    }
                }
                v334 = a1->f0x9c4_32;
                if (v334 != 0) {
                    v335 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                    v336 = ((uint64_t)v334 << 8) + (uint64_t)v335;
                    do {
                        v337 = v335->f0xe0_32;
                        v338 = v335->f0xf6_8;
                        v339 = v335->f0xf7_8;
                        sub_145494460(((struct s_14029a420_1 *)(v335)), local_268, 0.0f, 0.0f);
                        v340 = v21->f0x350_16;
                        if (__builtin_expect(!!(v340 == 0), 1)) {
                            v32 = __clobbered_xmm1;
                            v3 = (struct s_1416c0320_32 *)(uint64_t)v340;
                            goto continue_b194;
                        }
                        v341 = *(uint128_t *)&local_268[48];
                        v342 = 2 - (uint32_t)(v337 == 0);
                        v343 = (void *)v21->f0x348_64;
                        v344 = v340;
                        v32 = __clobbered_xmm1;
                        for (;;) {
                            if (*(uint32_u *)v343 != v342) {
                                if (*(uint32_u *)(((char *)(v343)) + 4) != (uint32_t)(v338 != 255) + 1) {
                                    if (*(uint32_u *)(((char *)(v343)) + 8) != (uint32_t)(v339 != 255) + 1) {
                                        v32 = v_fcmp_ole32x4(*(uint128_t *)(((char *)(v343)) + 16), v341) & v_fcmp_ole32x4(v341, *(uint128_u *)(((char *)(v343)) + 32));
                                        if ((~(uint8_t)movemask32x4(v32) & 7) == 0) {
                                            v345 = *(uint32_u *)(((char *)(v343)) + 52);
                                            v346 = *(uint32_u *)(((char *)(v343)) + 68);
                                            v32 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v346, v346, 0, 0, 0, 0), *(uint128_u *)(((char *)(v343)) + 64), 4, 1, 6, 3), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v345, v345, 0, 0, 0, 0), *(uint128_u *)(((char *)(v343)) + 48), 4, 1, 6, 3), v341));
                                            v347 = ((char *)((void *)v335)) + 176;
                                            *(uint128_t *)v347 = v_fadd32x4(v_fsub32x4(v32, v341), *(uint128_u *)v347);
                                            v3 = (struct s_1416c0320_32 *)v344;
                                            break;
                                        }
                                    }
                                }
                            }
                            v343 = ((char *)(v343)) + 80;
                            v3 = (struct s_1416c0320_32 *)(v344 - 1);
                            if (v344 == 1) break;
                            v344 = (uint64_t)v3;
                        }
                    continue_b194:
                        v335 = ((struct s_1416c0320_36 *)(((char *)((void *)v335)) + 256));
                    } while ((uint64_t)v335 != v336);
                }
                v348 = a1->f0x9d4_32;
                if (v348 == 0) {
                    return (uint64_t)v3;
                }
                v3 = (struct s_1416c0320_32 *)a1->f0x9d8_64;
                v349 = (uint64_t)v348 * 144 + (uint64_t)v3;
                v350 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                for (;;) {
                    v351 = v21->f0x350_16;
                    if (v351 != 0) {
                        v352 = *(uint128_t *)(((char *)((void *)v3)) + 16);
                        v353 = *(uint128_t *)(((char *)((void *)v3)) + 32);
                        v354 = ((char *)((void *)v3)) + 48;
                        v355 = *(uint128_t *)v354;
                        v356 = *(uint32_u *)(((char *)((void *)v3)) + 116);
                        v357 = *(uint32_u *)(((char *)((void *)v3)) + 120);
                        v358 = *(uint32_u *)(((char *)((void *)v3)) + 112);
                        v359 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(0, v352, v_fneg32x4(v_fmul32x4(v350, v353)))), v_shuffle32x4(v357, v357, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v353, 0, v_fmul32x4(v350, v352)), v_shuffle32x4(v356, v356, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v358, v358, 0, 0, 0, 0), *(uint128_u *)v3, v355)));
                        v360 = (void *)v21->f0x348_64;
                        v361 = v351;
                        for (;;) {
                            if (*(uint32_u *)v360 != 1 && *(uint32_u *)(((char *)(v360)) + 4) != 1 && *(uint32_u *)(((char *)(v360)) + 8) != 2 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(v360)) + 16), v359) & v_fcmp_ole32x4(v359, *(uint128_u *)(((char *)(v360)) + 32))) & 7) == 0) {
                                v362 = *(uint32_u *)(((char *)(v360)) + 52);
                                v363 = *(uint32_u *)(((char *)(v360)) + 68);
                                *(uint128_t *)v354 = v_fadd32x4(v_fsub32x4(v355, v359), v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v363, v363, 0, 0, 0, 0), *(uint128_u *)(((char *)(v360)) + 64), 4, 1, 6, 3), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v362, v362, 0, 0, 0, 0), *(uint128_u *)(((char *)(v360)) + 48), 4, 1, 6, 3), v359)));
                                break;
                            }
                            v360 = ((char *)(v360)) + 80;
                            v364 = v361 - 1;
                            if (v361 == 1) break;
                            v361 = v364;
                        }
                    }
                    v3 = ((struct s_140049ac0_32 *)(((char *)((void *)v3)) + 144));
                    if ((uint64_t)v3 == v349) {
                        return (uint64_t)v3;
                    }
                }
            continue_1416c043d:
                v365 = ((uint32_t)v17 - 1) & (uint32_t)v17;
                v17 = v365;
            } while (v365 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return (uint64_t)v3;
}

int8_t sub_1416c2280(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a2 << 2) - 4;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + v2) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 4;
        } else {
            break;
        }
    }
    return v3;
}

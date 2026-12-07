#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/system/system_140180970.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/system/system_140180a80.h"
#include "americas/src/sub_story/game/system/system_140180ac0.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/system/system_1407ecf10.h"
#include "americas/src/sub_story/game/system/system_1408b1620.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dda0.h"
#include "americas/src/sub_story/game/audio/audio_140ade810.h"
#include "americas/src/sub_story/game/system/system_140f270f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140f26870(struct s_140f26870_0 *a1, struct s_140f26ff0_1 *a2)
{
    struct s_140f26870_32 *v1;
    struct s_140f26ff0_0 *v2;

    v1 = (struct s_140f26870_32 *)sub_1454c0f00(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x10_32 != 0) {
        v2 = (struct s_140f26ff0_0 *)sub_140f268c0(a1);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_140f26ff0)(v2, a2,   &v1);
    }
    return 1;
}

void *sub_140f268c0(struct s_140f268c0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_140f268c0_33 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 37) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = ((struct s_140a6dda0_32 *)(*(ptr_u *)&g_14abbe000));
        v4 = (void *)v3->f0x250_64;
        if (v4 != NULL) {
            return ((char *)(v4)) + v2 * v3->f0x258_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 296);
    return ((void *)(VCALL(v5, 1)(v5, a1, v1, 0)));
}

uint64_t sub_140f26930(void *a1, uint64_t a2, uint32_t a3, struct class_1465457d0 *a4)
{
    struct s_140f26930_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140f26930_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 37) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 592) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab320));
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
                a4 = ((struct class_1465457d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1465457d0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab320));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 37) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140f26a60(struct s_140f26a60_0 *a1, uint64_t a2, struct s_140f26a60_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((uint64_t)(((struct class_1465457d0 *)((struct class_1465457d0 *)a3))->vf1()));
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

void sub_140f26ab0(struct s_140f26ab0_0 *a1, uint64_t a2)
{
    struct s_140f26ab0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140f26ab0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 214) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1704)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab320));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void *class_1465457d0::vf1()
{
    uint64_t v1;
    void *v2, *v3;
    struct s_140f26b00_32 *v4;

    v1 = (this->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (void *)sub_14501d0a0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return v2;
    }
    v3 = ((char *)(v2)) + 624;
    if (*(uint8_t *)v3 == 1) {
        sub_140f26ba0(((struct s_140f26ba0_0 *)(((char *)((void *)this)) + 1536)), ((struct s_140f26ba0_1 *)(v3)));
        this->f0x6f4_32 = (this->f0x6f4_32 & 0xfffffffe) | *(uint8_t *)(((char *)(v2)) + 628);
        v4 = (struct s_140f26b00_32 *)sub_144db6340(*(uint32_u *)v1);
        if (v4 != NULL) {
            this->f0x674_32 = v4->f0x5c0_32;
        }
        return ((void *)(sub_140f26bf0(this)));
    }
    return v2;
}

void sub_140f26ba0(struct s_140f26ba0_0 *a1, struct s_140f26ba0_1 *a2)
{
    uint32_t v1;

    a1->f0x88_32 = a2->f0xc_32;
    sub_1408b1620(((struct s_14002cd70_41 *)(((char *)((void *)a1)) + 144)), ((struct s_14002cd70_41 *)(((char *)((void *)a2)) + 16)));
    v1 = a2->f0x8_32;
    a1->f0x6c_32 = v1;
    a1->f0x70_32 = v1;
    a1->f0x7c_8 = a2->f0x7_8;
    return;
}

int32_t sub_140f26bf0(struct s_140f26bf0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140f26c60(v1, a1->f0x688_32) != 0), 0)) {
        v2 = 1;
    } else {
        v2 = ((uint64_t)((uint8_t)sub_140f26c50(v1) ^ 1) << 1) + 2;
    }
    a1->f0x6f0_32 = v2;
    v3 = (a1->f0x6f4_32 & 0xffffffe3) | 0x10;
    a1->f0x6f4_32 = v3;
    return v3;
}

int8_t sub_140f26c50(uint64_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140180a00(a1) ^ 1;
    return v1;
}

int8_t sub_140f26c60(uint64_t a1, uint64_t a2)
{
    return ((uint32_t)a2 == 7) | (((uint32_t)(a2 - 3) < 2) & ((uint8_t)(*(uint8_t *)((a1 & 0xfffffffffffffff0) + 250) - 7) < 2));
}

struct class_1465457d0 *class_1465457d0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465457d0_vtbl *)((void *)&g_1465457d0));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    this->f0xe0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    this->f0x120_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x160_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    this->f0x1a0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    this->f0x1e0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    this->f0x220_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    this->f0x260_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 624) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 640) = v256(0, 0, 0, 0);
    this->f0x2a0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    this->f0x2e0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 768) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    this->f0x320_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 832) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 816) = v256(0, 0, 0, 0);
    this->f0x360_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 896) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 880) = v256(0, 0, 0, 0);
    this->f0x3a0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 944) = v256(0, 0, 0, 0);
    this->f0x3e0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1024) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1008) = v256(0, 0, 0, 0);
    this->f0x420_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1088) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1072) = v256(0, 0, 0, 0);
    this->f0x460_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1136) = v256(0, 0, 0, 0);
    this->f0x4a0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1200) = v256(0, 0, 0, 0);
    this->f0x4e0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1264) = v256(0, 0, 0, 0);
    this->f0x520_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1328) = v256(0, 0, 0, 0);
    this->f0x560_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1392) = v256(0, 0, 0, 0);
    this->f0x5a8_32 = 0x3fffff;
    this->f0x5d8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1463) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1452) = v256(0, 0, 0, 0);
    this->f0x5e0_64 = 0;
    this->f0x5e8_32 = 0;
    this->f0x5f0_64 = 0;
    this->f0x5f8_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1536) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1544) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1552) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1560) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1568) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1576) = 0x3f800000;
    this->f0x640_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1584) = 0;
    this->f0x644_32 = 0x3fffff;
    this->f0x648_64 = 0;
    this->f0x650_8 = 0;
    this->f0x668_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1624) = 0;
    this->f0x66c_64 = 0x3f8000003f800000;
    this->f0x674_32 = 0;
    this->f0x678_16 = 256;
    this->f0x67a_32 = 0;
    this->f0x680_32 = 0xffffffff;
    this->f0x684_8 = 0;
    this->f0x688_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1680) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1688) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1696) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1704) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1712) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1720) = 0x3f800000;
    this->f0x6e0_64 = 0;
    this->f0x6d0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1728) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x6f4_32 = 0;
    }
    return this;
}

void sub_140f26ff0(struct s_140f26ff0_0 *a1, struct s_140f26ff0_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    memcpy(((char *)((void *)a1)) + 1536, a2, 140);
    sub_1408b1620(((struct s_14002cd70_41 *)(((char *)((void *)a1)) + 1680)), ((struct s_14002cd70_41 *)(((char *)((void *)a2)) + 144)));
    a1->f0x6e0_64 = a2->f0xe0_64;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((uint64_t)(sub_1407ecf10(*(uint32_u *)(((char *)(v1)) + 156))));
    *(uint8_t *)v2 = 1;
    a1->f0x6f4_32 = (a1->f0x6f4_32 & 0xfffffffe) | *(uint8_t *)(v2 + 4);
    sub_140f26bf0(a1);
    if (__builtin_expect(!!(a2->f0x7d_8 != 0), 0)) {
        return;
    }
    v3 = sub_140180980(a1);
    v4 = sub_140180ac0(a1);
    v5 = sub_140180a80(a1->f0x8_64);
    v6 = sub_140180970(a1->f0x6f0_32);
    if (__builtin_expect(!!((((uint8_t)v6 ^ 1) | ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 107))(v1)) == 1 && (uint8_t)v4 == 0 && (uint8_t)v3 != 0 && (uint8_t)v5 == 0), 0)) {
        a1->f0x6f4_8 = a1->f0x6f4_8 | 2;
        sub_140f270f0(a1); return;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140154e60.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/audio/audio_141563bd0.h"
#include "americas/src/sub_story/game/animation/animation_1416adab0.h"
#include "americas/src/sub_story/game/system/system_141a0d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142992c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459464e0.h"
#include "americas/src/sub_story/game/script/script_145946510.h"
#include "americas/src/sub_story/game/script/script_145946540.h"
#include "americas/src/sub_story/game/peds/peds_145986840.h"
#include "americas/src/sub_story/game/audio/audio_1459c2770.h"
#include "americas/src/sub_story/game/stats/stats_145a11c00.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e930.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c0f0.h"

void sub_142992f20(struct s_142992f20_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6;
    void *v5;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v3 = a1->f0x4_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = (void *)a1->f0x10_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    a1->f0x4_32 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14630a8c0 *sub_142992fa0(void)
{
    struct class_14630a8c0 *v1;

    v1 = (struct class_14630a8c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(608, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14630a8c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14659e650 *sub_142992fd0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146967458));
}

struct s_142992fe0_16 *sub_142992fe0(void)
{
    struct s_142992fe0_16 *v1;

    v1 = (struct s_142992fe0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x10_8 = 1;
    }
    return v1;
}

uint128_t sub_142993020(uint128_t a1, struct s_142993020_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        *(uint128_u *)a2 = 0;
        a2->f0x10_8 = 1;
        a1 = 0;
    }
    return a1;
}

void sub_142993040(uint64_t a1, struct s_142993040_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a2->f0x22_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    sub_1416adab0(a2);
    v8 = a2->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1429930c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146967290));
}

struct class_14659e650 *sub_1429930d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146967218));
}

void sub_1429930e0(uint64_t a1, struct s_1429930e0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint32_t)v1 << 6;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        *(uint32_u *)(((char *)(v5)) + 52) = 0;
        v6 = ((char *)(v5)) + 56;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(((char *)(v5)) + 48) = 0;
        *(uint64_u *)v6 = 0;
        v4 = v4 + 64;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_142993140(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146967120));
}

void *sub_142993150(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_1410a0170(v1);
    }
    return v1;
}

void sub_142993180(uint64_t a1, struct s_142993180_1 *a2)
{
    uint64_t v1;

    a2->f0x24_32 = 0;
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    return;
}

struct class_14659e650 *sub_1429931b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146967010));
}

struct class_14659e650 *sub_1429931c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146966f68));
}

struct class_14659e650 *sub_1429931d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146966ea0));
}

struct class_14659e650 *sub_1429931e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146966dd8));
}

void *sub_1429931f0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_142993230(v1);
    }
    return v1;
}

void sub_142993220(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142993230(a2); return;
}

void *sub_142993230(void *a1)
{
    *(uint64_u *)a1 = 0x8bab9dc00000000;
    return a1;
}

struct class_14630a8a0 *sub_142993250(void)
{
    struct class_14630a8a0 *v1;

    v1 = (struct class_14630a8a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14630a8a0_vtbl *)((void *)&g_14630a8a0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_142993280(uint64_t a1, struct class_14630a8a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14630a8a0_vtbl *)((void *)&g_14630a8a0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_14630a8a0 *class_14630a8a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_14630a8a0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0xa5af857f);
}

uint64_t class_14630a8a0__vf2(void)
{
    return 0xa5af857f;
}

struct class_14659e650 *class_14630a8a0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146966d50));
}

void class_14630a8a0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14630a8a0_vtbl *)((void *)&g_14630a8a0));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
                v3 = this->f0xc_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0xc_32 = 0;
    v5 = this->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_14630a880 *sub_142993380(void)
{
    struct class_14630a880 *v1;

    v1 = (struct class_14630a880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14630a880 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_14630a880__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0xc1a6f600);
}

uint64_t class_14630a880__vf2(void)
{
    return 0xc1a6f600;
}

struct class_14630a860 *sub_1429933e0(void)
{
    struct class_14630a860 *v1;

    v1 = (struct class_14630a860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14630a860 *)(v1))->ctor();
    }
    return v1;
}

void sub_142993410(uint64_t a1, struct class_14630a860 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a860 *)(a2))->ctor(); return;
}

struct class_14630a860 *class_14630a860::ctor()
{
    this->vt = ((struct class_14630a860_vtbl *)((void *)&g_14630a860));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0x10001;
    this->f0x1c_8 = 0;
    return this;
}

int8_t class_14630a860__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0x7d03f527);
}

uint64_t class_14630a860__vf2(void)
{
    return 0x7d03f527;
}

struct class_14659e650 *class_14630a860__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146966be0));
}

struct class_14630a840 *sub_142993490(void)
{
    struct class_14630a840 *v1;

    v1 = (struct class_14630a840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14630a840 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_14630a840__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0x89233553);
}

struct class_14630a820 *sub_1429934e0(void)
{
    struct class_14630a820 *v1;

    v1 = (struct class_14630a820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14630a820 *)(v1))->ctor();
    }
    return v1;
}

void sub_142993510(uint64_t a1, struct class_14630a820 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a820 *)(a2))->ctor(); return;
}

struct class_14630a820 *class_14630a820::ctor()
{
    this->vt = ((struct class_14630a820_vtbl *)((void *)&g_14630a820));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0xbf800000ffffffff;
    this->f0x18_8 = 1;
    this->f0x19_32 = 0;
    return this;
}

int8_t class_14630a820__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0xf593cf08);
}

uint64_t class_14630a820__vf2(void)
{
    return 0xf593cf08;
}

struct class_14659e650 *class_14630a820__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469668a8));
}

struct class_14630d7d0 *sub_142993590(void)
{
    struct class_14630d7d0 *v1;

    v1 = (struct class_14630d7d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14630d7d0_vtbl *)((void *)&g_14630d7d0));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

int8_t class_14630d7d0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0x42a5e3af);
}

struct class_14630a800 *sub_1429935e0(void)
{
    struct class_14630a800 *v1;

    v1 = (struct class_14630a800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14630a800 *)(v1))->ctor();
    }
    return v1;
}

void sub_142993610(uint64_t a1, struct class_14630a800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a800 *)(a2))->ctor(); return;
}

struct class_14630a800 *class_14630a800::ctor()
{
    this->vt = ((struct class_14630a800_vtbl *)((void *)&g_14630a800));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}

int8_t class_14630a800__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0xac8bf5a8);
}

uint64_t class_14630a800__vf2(void)
{
    return 0xac8bf5a8;
}

struct class_14659e650 *class_14630a800__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146966650));
}

struct class_14630a7e0 *sub_142993680(void)
{
    struct class_14630a7e0 *v1;

    v1 = (struct class_14630a7e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14630a7e0 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_14630a7e0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0x17c6e60d);
}

uint64_t class_14630a7e0__vf2(void)
{
    return 0x17c6e60d;
}

struct class_14630d7b0 *sub_1429936e0(void)
{
    struct class_14630d7b0 *v1;

    v1 = (struct class_14630d7b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14630d7b0_vtbl *)((void *)&g_14630d7b0));
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_142993710(uint64_t a1, struct class_14630d7b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14630d7b0_vtbl *)((void *)&g_14630d7b0));
        a2->f0x8_64 = 0;
    }
    return;
}

int8_t class_14630d7b0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0x726d85fa);
}

uint64_t class_14630d7b0__vf2(void)
{
    return 0x726d85fa;
}

struct class_14659e650 *class_14630d7b0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146966460));
}

struct class_14630a7c0 *sub_142993770(void)
{
    struct class_14630a7c0 *v1;

    v1 = (struct class_14630a7c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14630a7c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1429937a0(uint64_t a1, struct class_14630a7c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a7c0 *)(a2))->ctor(); return;
}

struct class_14630a7c0 *class_14630a7c0::ctor()
{
    this->vt = ((struct class_14630a7c0_vtbl *)((void *)&g_14630a7c0));
    this->f0x8_16 = 1;
    this->f0xa_8 = 0;
    return this;
}

int8_t class_14630a7c0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0xc66295c1);
}

uint64_t class_14630a7c0__vf2(void)
{
    return 0xc66295c1;
}

struct class_14659e650 *class_14630a7c0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469663e0));
}

struct class_14630a7a0 *sub_142993810(void)
{
    struct class_14630a7a0 *v1;

    v1 = (struct class_14630a7a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14630a7a0 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_14630a7a0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0x82ea6395);
}

uint64_t class_14630a7a0__vf2(void)
{
    return 0x82ea6395;
}

struct class_14630a780 *sub_142993870(void)
{
    struct class_14630a780 *v1;

    v1 = (struct class_14630a780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14630a780 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_14630a780__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0xd8c4bf6e);
}

uint64_t class_14630a780__vf2(void)
{
    return 0xd8c4bf6e;
}

struct class_14659e650 *sub_1429938d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146965d18));
}

struct class_14659e650 *sub_1429938e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146965c90));
}

struct s_141563bd0_0 *sub_1429938f0(void)
{
    struct s_141563bd0_0 *v1;

    v1 = (struct s_141563bd0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_141563bd0(v1);
    }
    return v1;
}

void sub_142993920(uint64_t a1, struct s_141563bd0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141563bd0(a2); return;
}

struct class_14659e650 *sub_142993930(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146965c00));
}

struct class_14630d790 *sub_142993940(void)
{
    struct class_14630d790 *v1;

    v1 = (struct class_14630d790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14630d790_vtbl *)((void *)&g_14630d790));
        v1->f0x8_64 = 16;
    }
    return v1;
}

void sub_142993970(uint64_t a1, struct class_14630d790 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14630d790_vtbl *)((void *)&g_14630d790));
        a2->f0x8_64 = 16;
    }
    return;
}

struct class_14630d790 *class_14630d790::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14630d790_vtbl *)((void *)&g_14630d790));
    this->f0x8_64 = 16;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int8_t class_14630d790__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0xf66e8a53);
}

uint64_t class_14630d790__vf2(void)
{
    return 0xf66e8a53;
}

struct class_14659e650 *class_14630d790__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146965b68));
}

struct class_14630a760 *sub_142993a10(void)
{
    struct class_14630a760 *v1;

    v1 = (struct class_14630a760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14630a760 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_14630a760__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0xd0bfd799);
}

struct class_14630a740 *sub_142993a60(void)
{
    struct class_14630a740 *v1;

    v1 = (struct class_14630a740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14630a740 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_14630a740__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 0x8bab9dc);
}

uint64_t class_14630a740__vf2(void)
{
    return 0x8bab9dc;
}

struct class_14630ac70 *sub_142993ac0(void)
{
    struct class_14630ac70 *v1;

    v1 = (struct class_14630ac70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14630ac70_vtbl *)((void *)&g_14630ac70));
    }
    return v1;
}

void sub_142993af0(uint64_t a1, struct class_14630ac70 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14630ac70_vtbl *)((void *)&g_14630ac70));
    }
    return;
}

int8_t sub_142993b00(uint64_t a1, uint32_t a2)
{
    return a2 == -1;
}

struct class_14659e650 *class_14630ac70__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146965870));
}

struct class_14659e650 *sub_142993b20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469657a0));
}

void sub_142993b30(uint64_t a1, struct s_142992f20_0 *a2)
{
    sub_142992f20(a2); return;
}

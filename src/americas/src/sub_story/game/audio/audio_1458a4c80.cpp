#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_141bb5370.h"
#include "americas/src/sub_story/game/peds/peds_141bb53b0.h"
#include "americas/src/sub_story/game/peds/peds_141bb5440.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/system/system_14451dc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073c0.h"
#include "americas/src/sub_story/game/animation/animation_145873030.h"
#include "americas/src/sub_story/game/network/network_1458847e0.h"

void sub_1458a4c80(struct s_1458a4c80_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[12];

    local_24 = a2;
    local_28 = a3;
    if (a1->f0xf8_8 == 0 && a2 + 2 >= 3) {
        v1 = (void *)(*(uint64_u *)&g_14ab73228 + 304);
        *(uint32_u *)&local_20[8] = 0;
        *(ptr_u *)local_20 = (void *)sub_1458847e0;
        sub_1458a4db0(((struct s_140bf5280_0 *)(v1)), &local_24, ((struct s_14001b020_1 *)(local_20)));
        sub_1458a5070(a1);
        a1->f0xf8_8 = 1;
        a1->f0x2480_8 = 1;
        sub_1458a4d80(((struct s_140beefd0_0 *)(a1->f0x50_64)));
        if (__builtin_expect(!!(a1->f0x60_64 == a1->f0x78_64), 0)) {
            *(uint128_u *)&a1->f0x78_64 = 0;
            a1->f0x88_32 = 0;
        }
    }
    v2 = a1->f0xa8_32;
    a1->f0xb0_32 = v2;
    if (a3 + 2 < 3) {
        v3 = v2;
    } else {
        v4 = (void *)(*(uint64_u *)&g_14ab73228 + 304);
        *(uint32_u *)&local_20[8] = 0;
        *(ptr_u *)local_20 = (void *)sub_1458847e0;
        sub_1458a4db0(((struct s_140bf5280_0 *)(v4)), &local_28, ((struct s_14001b020_1 *)(local_20)));
        v3 = a1->f0xa8_32;
    }
    a1->f0xb0_32 = 28;
    a1->f0x24a0_32 = v3;
    a1->f0x24a4_32 = v3;
    return;
}

void sub_1458a4d80(struct s_1458a4da0_0 *a1)
{
    sub_1458a4d90(a1); return;
}

void sub_1458a4d90(struct s_1458a4da0_0 *a1)
{
    sub_1458a4da0(a1); return;
}

void sub_1458a4da0(struct s_1458a4da0_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x8_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int32_t sub_1458a4db0(struct s_1458a4db0_0 *a1, void *a2, struct s_1458a4db0_2 *a3)
{
    uint32_t v1, v3;
    struct s_1458a4db0_32 *v2;
    struct s_1458a4db0_33 *v4;
    uint8_t local_1058[48];
    uint8_t local_1028[4104];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1058)), 0xf0a244ef, ((uint64_t)(local_1028)), 4096);
    v1 = *(uint32_u *)a2;
    v2 = (struct s_1458a4db0_32 *)sub_1458a4e80(((void *)(a1->f0x0_64)), a1->f0x8_32, v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1436d6540(a1, v2->f0x48_32);
    } else {
        v2 = (struct s_1458a4db0_32 *)sub_1458a4f10(v1, a3->f0x8_32);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = 0;
            sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1058)));
            return v3;
        }
    }
    v2->f0x50_64 = a3->f0x0_64;
    sub_141bb5370(v2);
    sub_1458a4ec0(v2);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258d0));
    sub_1455060a0(v4, v2);
    v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
        sub_140189080(v4, v2);
    }
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1058)));
    return v3;
}

void *sub_1458a4e80(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1458a4e80_32 *v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return NULL;
    }
    v1 = ((struct s_1458a4e80_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_1458a4e80_32 *)v1->f0x10_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return NULL;
        }
    }
    return (void *)v1->f0x8_64;
}

void sub_1458a4ec0(struct s_1458a4ec0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    if (a1->f0x40_32 == 0) {
        a1->f0x40_32 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = ((char *)((void *)a1)) + (v1 << 3);
        v3 = *(ptr_u *)v2;
        VCALL(v3, 2)(v3);
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0x40_32);
    a1->f0x40_32 = 0;
    return;
}

void *sub_1458a4f10(uint32_t a1, uint32_t a2)
{
    struct s_1458a4f10_32 *v1;
    struct s_141bb5440_0 *v2;
    struct s_1458a4f10_33 *v3;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e258d0));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return NULL;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return NULL;
    }
    v2 = (struct s_141bb5440_0 *)sub_141bb53b0();
    if (v2 != NULL) {
        sub_1458a4f90(v2);
    }
    if ((uint8_t)sub_141bb5440(v2, a1, a2) != 0) {
        return (void *)v2;
    }
    sub_1458a4ec0(v2);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258d0));
    sub_1455060a0(v3, v2);
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, v2);
    }
    return NULL;
}

struct s_1458a4f90_0 *sub_1458a4f90(struct s_1458a4f90_0 *a1)
{
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0xffffffff;
    a1->f0x50_64 = 0;
    return a1;
}

void class_146626060::vf2()
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        v2 = (void *)this->f0x20_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x20_64 = 0;
    }
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
        v4 = (void *)this->f0x28_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        this->f0x28_64 = 0;
    }
    return;
}

struct class_146626010 *class_146626010::vf0(uint32_t a2)
{
    struct s_1458a5020_32 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        sub_14551cc70(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1458a5070(struct s_1458a5070_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    if (a1->f0x98_32 == -1) {
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0x50_64 + 28))), &local_14);
        v1 = local_14;
        v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v1, 118)));
        if (v2 != 0) {
            a1->f0x98_32 = (uint32_t)sub_145873030(((struct s_145873030_0 *)(*(uint64_u *)&g_14ab73228 + 304)), v2);
        }
    }
    return;
}

void class_146626010::vf2()
{
    uint32_t v1;
    uint64_t v2, v3, v7;
    void *v4, *v5, *v6;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = v1;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(this->f0x28_64 + v3 - 8);
            VCALL(v4, 2)(v4);
            v5 = (void *)this->f0x28_64;
            v6 = *(ptr_u *)(((char *)(v5)) + v3 - 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = (void *)this->f0x28_64;
            }
            *(uint64_u *)(((char *)(v5)) + v3 - 8) = 0;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    this->f0x24_32 = 0;
    v7 = this->f0x28_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    return;
}

struct class_146625f70 *sub_1458a5160(struct class_146625f70 *a1, uint32_t a2)
{
    struct s_1458a5160_32 *v1;

    ((struct class_146625f70 *)(a1))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        sub_14551cc70(v1, a1);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, a1);
        }
    }
    return a1;
}

void class_146625f70::ctor_2()
{
    this->vt = ((struct class_146625f70_vtbl *)((void *)&g_146625f70));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}

void class_146626010::ctor()
{
    int32_t v1;
    uint64_t v2, v3, v7, v8;
    void *v4, *v5, *v6;

    this->vt = ((struct class_146626010_vtbl *)((void *)&g_146626010));
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
        for (;;) {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(this->f0x28_64 + v3 - 8);
            VCALL(v4, 2)(v4);
            v5 = (void *)this->f0x28_64;
            v6 = *(ptr_u *)(((char *)(v5)) + v3 - 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = (void *)this->f0x28_64;
            }
            *(uint64_u *)(((char *)(v5)) + v3 - 8) = 0;
            v7 = v2 - 1;
            if (v2 == 1) break;
            v2 = v7;
        }
    }
    this->f0x24_32 = 0;
    v8 = this->f0x28_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor_2(); return;
}

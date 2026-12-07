#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/script/script_1416a8970.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ac0e0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac590.h"
#include "americas/src/sub_story/game/physics/physics_1416ac640.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/physics/physics_1416ac790.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/renderer/renderer_1416acab0.h"
#include "americas/src/sub_story/game/system/system_1447898e0.h"
#include "americas/src/sub_story/game/animation/animation_14478a530.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/animation/animation_144caa080.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cafdc0.h"
#include "americas/src/sub_story/game/peds/peds_144cb1aa0.h"
#include "americas/src/sub_story/game/peds/peds_144cb2f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/network/network_14587aeb0.h"

struct class_14671e130 *class_14671e130::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14671d2a0 *class_14671d2a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14671ee90 *class_14671ee90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

struct class_14671f240 *class_14671f240::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

struct class_14671f730 *class_14671f730::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_14671f730::dtor()
{
    void *v1;

    this->vt = ((struct class_14671f730_vtbl *)((void *)&g_14671f730));
    v1 = (void *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor(); return;
}

void class_14671ee90::dtor()
{
    void *v1;

    this->vt = ((struct class_14671ee90_vtbl *)((void *)&g_14671ee90));
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1457b4fe0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 120)));
    ((struct class_14671f3f0 *)((struct class_14671f3f0 *)this))->dtor(); return;
}

void class_14671e130::dtor()
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_14671e130_vtbl *)((void *)&g_14671e130));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 72)));
    v1 = this->f0x50_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x50_64 = 0;
    sub_1416ac640(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
    v2 = this->f0x40_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    sub_1416ac590(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 24)));
    v4 = this->f0x20_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (this->f0x12_16 != 0) {
        v5 = this->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

void sub_1457b4fe0(struct s_1457b4fe0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_1448c3c20(((struct s_140003fc0_0 *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1457b5050(struct s_1457b5050_0 *a1)
{
    struct s_1457b58d0_0 *v1;

    v1 = (struct s_1457b58d0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_1457b58d0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    sub_1457b5240(((struct s_14129ad60_32 *)(((char *)((void *)a1)) + 56)));
    sub_1457b5190(((struct s_1457b5190_0 *)(((char *)((void *)a1)) + 32)));
    sub_1457b50a0(((struct s_1457b50a0_0 *)(((char *)((void *)a1)) + 16)));
    sub_1457b5190(((struct s_1457b5190_0 *)(a1))); return;
}

void sub_1457b50a0(struct s_1457b50a0_0 *a1)
{
    struct s_1457b5100_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1457b5100_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            sub_1457b5100(v1);
            v1 = ((struct s_1457b5100_0 *)(((char *)((void *)v1)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (struct s_1457b5100_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1457b5100(struct s_1457b5100_0 *a1)
{
    struct s_1457b5100_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1457b5100_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8_64;
        v1->f0x4_32 = 0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    a1->f0x18_64 = 0;
    v3 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    a1->f0x38_64 = 0;
    sub_1457b5240(((struct s_14129ad60_32 *)(((char *)((void *)a1)) + 32)));
    sub_1457b5190(((struct s_1457b5190_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_1457b5190(struct s_1457b5190_0 *a1)
{
    struct s_1457b51f0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1457b51f0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            sub_1457b51f0(v1);
            v1 = ((struct s_14000c2f0_34 *)(((char *)((void *)v1)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (struct s_1457b51f0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1457b51f0(struct s_1457b51f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x38_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    a1->f0x38_64 = 0;
    sub_1457b5240(((struct s_14129ad60_32 *)(((char *)((void *)a1)) + 32)));
    sub_1457b52e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_1457b5240(struct s_1457b5240_0 *a1)
{
    struct s_1457b5240_0 *v1;
    uint32_t v2;
    struct s_1457aabf0_0 *v3;
    int32_t v4;
    uint64_t v5;

    if (__builtin_expect(!!(a1->f0x10_16 != 0), 0)) {
        v1 = a1;
        v2 = 0;
        for (;;) {
            v3 = ((struct s_140003fc0_0 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_1457aabf0(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
            if (v2 != 0) continue;
            if (v1 == NULL) break;
        }
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

void sub_1457b52e0(struct s_1457b52e0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1457b5350(struct s_1457b5350_0 *a1)
{
    struct s_144caa370_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_144caa370_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 240;
        do {
            sub_144caa370(v1);
            v1 = ((struct s_14001a900_38 *)(((char *)((void *)v1)) + 240));
            v3 = v3 - 240;
        } while (v3 != 0);
        v1 = (struct s_144caa370_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_146677110 *class_146677110::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146677110_vtbl *)((void *)&g_146677110));
    sub_1416a8970(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1466770e0 *class_1466770e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466770e0_vtbl *)((void *)&g_1466770e0));
    sub_1416a8970(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_14671f240::dtor()
{
    void *v1, *v4;
    uint64_t v2;
    struct s_144cafdc0_0 *v3;

    this->vt = ((struct class_14671f240_vtbl *)((void *)&g_14671f240));
    v1 = (void *)this->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x68_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v3 = (struct s_144cafdc0_0 *)this->f0x70_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144cafdc0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
    }
    v4 = (void *)this->f0x78_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 0)(v4, 1);
    }
    sub_14587b100(this->f0x80_64, this->f0x8a_16);
    ((struct class_14671f3f0 *)((struct class_14671f3f0 *)this))->dtor(); return;
}

void class_14671f3f0::dtor()
{
    void *v1;

    this->vt = ((struct class_14671f3f0_vtbl *)((void *)&g_14671f3f0));
    v1 = (void *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671e740 *)((struct class_14671e740 *)this))->dtor(); return;
}

void class_14671e740::dtor()
{
    void *v1;

    this->vt = ((struct class_14671e740_vtbl *)((void *)&g_14671e740));
    v1 = (void *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor(); return;
}

struct class_14671b390 *class_14671b390::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1466911e0 *class_1466911e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    this->vt = ((struct class_1466911e0_vtbl *)((void *)&g_1466911e0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 552)));
    v1 = this->f0x230_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x230_64 = 0;
    if (__builtin_expect(!!(this->f0x222_16 != 0), 0)) {
        v2 = this->f0x218_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(this->f0x20a_16 != 0), 0)) {
        v3 = this->f0x200_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 432)));
    v4 = this->f0x1b8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x1b8_64 = 0;
    if (__builtin_expect(!!(this->f0x1aa_16 != 0), 0)) {
        v5 = this->f0x1a0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (__builtin_expect(!!(this->f0x192_16 != 0), 0)) {
        v6 = this->f0x188_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 312)));
    v7 = this->f0x140_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    this->f0x140_64 = 0;
    if (__builtin_expect(!!(this->f0x132_16 != 0), 0)) {
        v8 = this->f0x128_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (__builtin_expect(!!(this->f0x11a_16 != 0), 0)) {
        v9 = this->f0x110_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 192)));
    v10 = this->f0xc8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    this->f0xc8_64 = 0;
    if (__builtin_expect(!!(this->f0xba_16 != 0), 0)) {
        v11 = this->f0xb0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (__builtin_expect(!!(this->f0xa2_16 != 0), 0)) {
        v12 = this->f0x98_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_14671d270::dtor()
{
    struct s_1403c9020_0 *v1;
    void *v2;

    this->vt = ((struct class_14671d270_vtbl *)((void *)&g_14671d270));
    v1 = (struct s_1403c9020_0 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1403c9020(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    sub_1457b5860(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24))); return;
}

void sub_1457b5860(struct s_1457b5860_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1457b52e0_0 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct s_140003fc0_0 *)(((char *)(v1)) + 8));
        v4 = (uint64_t)v2 * 56;
        do {
            sub_1457b52e0(v3);
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 56));
            v4 = v4 - 56;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1457b58d0(struct s_1457b58d0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    a1->f0x64_32 = 0;
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v2 = a1->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v3 = a1->f0x48_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v4 = a1->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v5 = a1->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

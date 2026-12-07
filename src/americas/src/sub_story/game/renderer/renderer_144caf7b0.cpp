#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf7b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067ee10.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/script/script_14487d4c0.h"
#include "americas/src/sub_story/game/script/script_14487e0e0.h"
#include "americas/src/sub_story/game/script/script_14487e170.h"
#include "americas/src/sub_story/game/script/script_14487f000.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf540.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14586c3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b059d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05a20.h"

uint64_t class_14671f610__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbccb0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df2028 + 104));
        *(uint64_u *)&g_14abbccb0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671f610__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df2028));
}

uint64_t class_14671f610__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbccb8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df2028 + 104));
        *(uint64_u *)&g_14abbccb8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671f610__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbccc0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df2028 + 104));
        *(uint64_u *)&g_14abbccc0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671f670 *sub_144caf8b0(void)
{
    struct class_14671f670 *v1;

    v1 = (struct class_14671f670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14671f670 *)(v1))->ctor();
    }
    return v1;
}

void sub_144caf8e0(uint64_t a1, struct class_14671f670 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671f670 *)(a2))->ctor(); return;
}

struct class_14671f670 *class_14671f670::ctor()
{
    ((struct class_14671f610 *)((struct class_14671f610 *)this))->ctor();
    this->vt = ((struct class_14671f670_vtbl *)((void *)&g_14671f670));
    this->f0x38_64 = 0;
    return this;
}

struct class_14671f670 *class_14671f670::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14671f670_vtbl *)((void *)&g_14671f610));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 40)));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14671f670__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcce0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df2168 + 104));
        *(uint64_u *)&g_14abbcce0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671f670__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df2168));
}

uint64_t class_14671f670__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcce8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df2168 + 104));
        *(uint64_u *)&g_14abbcce8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671f670__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbccf0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df2168 + 104));
        *(uint64_u *)&g_14abbccf0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671f640 *sub_144cafa70(void)
{
    struct class_14671f640 *v1;

    v1 = (struct class_14671f640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671f640 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14671f640__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbccc8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df2110 + 104));
        *(uint64_u *)&g_14abbccc8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671f420 *sub_144cafaf0(void)
{
    struct class_14671f420 *v1;

    v1 = (struct class_14671f420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_14671f420_vtbl *)((void *)&g_14671f420));
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
    }
    return v1;
}

void sub_144cafb30(uint64_t a1, struct class_14671f420 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_14671f420_vtbl *)((void *)&g_14671f420));
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
    }
    return;
}

struct class_14671f420 *class_14671f420::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_14671f420__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc98;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df1e40 + 104));
        *(uint64_u *)&g_14abbcc98 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671f420__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df1e40));
}

uint64_t class_14671f420__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcca0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df1e40 + 104));
        *(uint64_u *)&g_14abbcca0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671f420__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcca8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df1e40 + 104));
        *(uint64_u *)&g_14abbcca8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14671f420::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14671f420_vtbl *)((void *)&g_14671f420));
    v1 = this->f0x40_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x38_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_1448c3c20(((struct s_140003fc0_0 *)(*(uint64_u *)v4)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v3 = this->f0x40_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (this->f0x42_16 != 0) {
        v5 = this->f0x38_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor(); return;
}

struct class_14659e650 *sub_144cafd10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df1d78));
}

void sub_144cafd20(uint64_t a1, void *a2)
{
    sub_1448c3c20(((struct s_140003fc0_0 *)(*(uint64_u *)a2))); return;
}

struct class_14671f3f0 *sub_144cafd30(void)
{
    struct class_14671f3f0 *v1;

    v1 = (struct class_14671f3f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671f3f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cafd60(uint64_t a1, struct class_14671f3f0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14671f3f0 *)(a2))->ctor(); return;
    }
    return;
}

uint64_t class_14671f240__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc68;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df1b08 + 104));
        *(uint64_u *)&g_14abbcc68 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

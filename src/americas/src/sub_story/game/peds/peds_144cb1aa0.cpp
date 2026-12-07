#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb1aa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/peds/peds_14214a600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/script/script_144880d20.h"
#include "americas/src/sub_story/game/physics/physics_144889e90.h"
#include "americas/src/sub_story/game/physics/physics_14488aaa0.h"
#include "americas/src/sub_story/game/physics/physics_14488b680.h"
#include "americas/src/sub_story/game/physics/physics_14488b9c0.h"
#include "americas/src/sub_story/game/physics/physics_14488be20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14586c430.h"
#include "americas/src/sub_story/game/peds/peds_145a74250.h"
#include "americas/src/sub_story/game/renderer/renderer_145a891a0.h"

struct class_14671e7a0 *sub_144cb1aa0(void)
{
    struct class_14671e7a0 *v1;

    v1 = (struct class_14671e7a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_14671e7a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cb1ad0(uint64_t a1, struct class_14671e7a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671e7a0 *)(a2))->ctor(); return;
}

struct class_14671e7a0 *class_14671e7a0::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671e7a0_vtbl *)((void *)&g_14671e7a0));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = (uint64_t)&g_1467203f0;
    return this;
}

uint64_t class_1467203f0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc950;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee228 + 104));
        *(uint64_u *)&g_14abbc950 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1467203f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee228));
}

uint64_t class_1467203f0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc958;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee228 + 104));
        *(uint64_u *)&g_14abbc958 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1467203f0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc960;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee228 + 104));
        *(uint64_u *)&g_14abbc960 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671e7a0 *class_14671e7a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671e7a0_vtbl *)((void *)&g_14671e7a0));
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_14671e7a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcbc0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee9c8 + 104));
        *(uint64_u *)&g_14abbcbc0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671e7a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee9c8));
}

uint64_t class_14671e7a0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcbc8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee9c8 + 104));
        *(uint64_u *)&g_14abbcbc8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671e7a0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcbd0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee9c8 + 104));
        *(uint64_u *)&g_14abbcbd0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671e770 *sub_144cb1d70(void)
{
    struct class_14671e770 *v1;

    v1 = (struct class_14671e770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671e770 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14671e770__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcba8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee8a0 + 104));
        *(uint64_u *)&g_14abbcba8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671e770__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee8a0));
}

struct class_1467205c0 *sub_144cb1e00(void)
{
    struct class_1467205c0 *v1;

    v1 = (struct class_1467205c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->f0x38_64 = 0;
        v1->vt = ((struct class_1467205c0_vtbl *)((void *)&g_1467205c0));
        v1->f0x40_64 = (uint64_t)&g_146720500;
    }
    return v1;
}

void sub_144cb1e50(uint64_t a1, struct class_1467205c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->f0x38_64 = 0;
        a2->vt = ((struct class_1467205c0_vtbl *)((void *)&g_1467205c0));
        a2->f0x40_64 = (uint64_t)&g_146720500;
    }
    return;
}

uint64_t class_146720500__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9c8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee248 + 104));
        *(uint64_u *)&g_14abbc9c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146720500__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee248));
}

uint64_t class_146720500__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee248 + 104));
        *(uint64_u *)&g_14abbc9d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720500__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee248 + 104));
        *(uint64_u *)&g_14abbc9d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1467205c0 *class_1467205c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1467205c0_vtbl *)((void *)&g_1467205c0));
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_1467205c0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca28;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee730 + 104));
        *(uint64_u *)&g_14abbca28 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1467205c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee730));
}

uint64_t class_1467205c0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca30;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee730 + 104));
        *(uint64_u *)&g_14abbca30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1467205c0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca38;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee730 + 104));
        *(uint64_u *)&g_14abbca38 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146720590 *sub_144cb20d0(void)
{
    struct class_146720590 *v1;

    v1 = (struct class_146720590 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_146720590_vtbl *)((void *)&g_146720590));
        v1->f0x38_64 = 0;
    }
    return v1;
}

void sub_144cb2110(uint64_t a1, struct class_146720590 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_146720590_vtbl *)((void *)&g_146720590));
        a2->f0x38_64 = 0;
    }
    return;
}

uint64_t class_146720590__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca10;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee6b0 + 104));
        *(uint64_u *)&g_14abbca10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146720590__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee6b0));
}

uint64_t class_146720590__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca18;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee6b0 + 104));
        *(uint64_u *)&g_14abbca18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720590__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca20;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee6b0 + 104));
        *(uint64_u *)&g_14abbca20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146720560 *sub_144cb2240(void)
{
    struct class_146720560 *v1;

    v1 = (struct class_146720560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_146720560_vtbl *)((void *)&g_146720560));
    }
    return v1;
}

void sub_144cb2280(uint64_t a1, struct class_146720560 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_146720560_vtbl *)((void *)&g_146720560));
    }
    return;
}

uint64_t class_146720560__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9f8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee668 + 104));
        *(uint64_u *)&g_14abbc9f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146720560__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee668));
}

uint64_t class_146720560__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca00;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee668 + 104));
        *(uint64_u *)&g_14abbca00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720560__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca08;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee668 + 104));
        *(uint64_u *)&g_14abbca08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671e740 *sub_144cb23b0(void)
{
    struct class_14671e740 *v1;

    v1 = (struct class_14671e740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671e740 *)(v1))->ctor();
    }
    return v1;
}

struct class_146720530 *sub_144cb23e0(void)
{
    struct class_146720530 *v1;

    v1 = (struct class_146720530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_146720530_vtbl *)((void *)&g_146720530));
    }
    return v1;
}

void sub_144cb2420(uint64_t a1, struct class_146720530 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_146720530_vtbl *)((void *)&g_146720530));
    }
    return;
}

uint64_t class_146720530__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee508 + 104));
        *(uint64_u *)&g_14abbc9e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146720530__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee508));
}

uint64_t class_146720530__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee508 + 104));
        *(uint64_u *)&g_14abbc9e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720530__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee508 + 104));
        *(uint64_u *)&g_14abbc9f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671e710 *sub_144cb2550(void)
{
    struct class_14671e710 *v1;

    v1 = (struct class_14671e710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671e710 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14671e710__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb78;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee4d0 + 104));
        *(uint64_u *)&g_14abbcb78 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671e710__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee4d0));
}

struct class_14671e6e0 *sub_144cb25e0(void)
{
    struct class_14671e6e0 *v1;

    v1 = (struct class_14671e6e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_14671e6e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cb2610(uint64_t a1, struct class_14671e6e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671e6e0 *)(a2))->ctor(); return;
}

struct class_14671e6e0 *class_14671e6e0::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671e6e0_vtbl *)((void *)&g_14671e6e0));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}

struct class_14671e6e0 *class_14671e6e0::deleting_dtor(uint32_t a2)
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_14671e6e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb60;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee320 + 104));
        *(uint64_u *)&g_14abbcb60 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671e6e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee320));
}

uint64_t class_14671e6e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb68;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee320 + 104));
        *(uint64_u *)&g_14abbcb68 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671e6e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb70;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee320 + 104));
        *(uint64_u *)&g_14abbcb70 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146720500 *sub_144cb2780(void)
{
    struct class_146720500 *v1;

    v1 = (struct class_146720500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146720500_vtbl *)((void *)&g_146720500));
    }
    return v1;
}

void sub_144cb27b0(uint64_t a1, struct class_146720500 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146720500_vtbl *)((void *)&g_146720500));
    }
    return;
}

struct class_1467203f0 *sub_144cb27c0(void)
{
    struct class_1467203f0 *v1;

    v1 = (struct class_1467203f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1467203f0_vtbl *)((void *)&g_1467203f0));
    }
    return v1;
}

void sub_144cb27f0(uint64_t a1, struct class_1467203f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1467203f0_vtbl *)((void *)&g_1467203f0));
    }
    return;
}

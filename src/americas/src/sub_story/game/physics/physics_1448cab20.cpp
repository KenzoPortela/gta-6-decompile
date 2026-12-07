#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448cab20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14668f4e0 *sub_1448cab20(void)
{
    struct class_14668f4e0 *v1;

    v1 = (struct class_14668f4e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668f4e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cab50(uint64_t a1, struct class_14668f4e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f4e0 *)(a2))->ctor(); return;
}

struct class_14668f4e0 *class_14668f4e0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f4e0_vtbl *)((void *)&g_14668f4e0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_14668f4e0 *class_14668f4e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14668f4e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9fb0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7228 + 104));
        *(uint64_u *)&g_149fe9fb0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f4e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7228));
}

uint64_t class_14668f4e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9fb8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7228 + 104));
        *(uint64_u *)&g_149fe9fb8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f4e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9fc0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7228 + 104));
        *(uint64_u *)&g_149fe9fc0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14668f4e0::dtor()
{
    void *v1;

    this->vt = ((struct class_14668f4e0_vtbl *)((void *)&g_14668f4e0));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

struct class_14668f4b0 *sub_1448cad00(void)
{
    struct class_14668f4b0 *v1;

    v1 = (struct class_14668f4b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_14668f4b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cad30(uint64_t a1, struct class_14668f4b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f4b0 *)(a2))->ctor(); return;
}

struct class_14668f4b0 *class_14668f4b0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f4b0_vtbl *)((void *)&g_14668f4b0));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x48_32 = 0;
    }
    this->f0x50_64 = (uint64_t)&g_146720420;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0xbf800000bf800000;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    return this;
}

struct class_14668f4b0 *class_14668f4b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668f4b0_vtbl *)((void *)&g_14668f4b0));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

uint64_t class_14668f4b0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9f98;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd71d8 + 104));
        *(uint64_u *)&g_149fe9f98 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f4b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd71d8));
}

uint64_t class_14668f4b0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9fa0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd71d8 + 104));
        *(uint64_u *)&g_149fe9fa0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f4b0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9fa8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd71d8 + 104));
        *(uint64_u *)&g_149fe9fa8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668f2f0 *sub_1448caf10(void)
{
    struct class_14668f2f0 *v1;

    v1 = (struct class_14668f2f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668f2f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448caf40(uint64_t a1, struct class_14668f2f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f2f0 *)(a2))->ctor(); return;
}

struct class_14668f2f0 *class_14668f2f0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f2f0_vtbl *)((void *)&g_14668f2f0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_14668f2f0 *class_14668f2f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14668f2f0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9f80;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd71b8 + 104));
        *(uint64_u *)&g_149fe9f80 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f2f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd71b8));
}

uint64_t class_14668f2f0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9f88;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd71b8 + 104));
        *(uint64_u *)&g_149fe9f88 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f2f0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9f90;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd71b8 + 104));
        *(uint64_u *)&g_149fe9f90 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14668f2f0::dtor()
{
    void *v1;

    this->vt = ((struct class_14668f2f0_vtbl *)((void *)&g_14668f2f0));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

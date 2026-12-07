#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448d7090.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14668c570__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9938;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd5ca8 + 104));
        *(uint64_u *)&g_149fe9938 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668c570__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5ca8));
}

uint64_t class_14668c570__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9940;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd5ca8 + 104));
        *(uint64_u *)&g_149fe9940 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668c570__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9948;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd5ca8 + 104));
        *(uint64_u *)&g_149fe9948 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668c510 *sub_1448d7190(void)
{
    struct class_14668c510 *v1;

    v1 = (struct class_14668c510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_14668c510 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d71c0(uint64_t a1, struct class_14668c510 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668c510 *)(a2))->ctor(); return;
}

struct class_14668c510 *class_14668c510::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668c510_vtbl *)((void *)&g_14668c510));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_64 = (uint64_t)&g_146720420;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    return this;
}

struct class_14668c510 *class_14668c510::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668c510_vtbl *)((void *)&g_14668c510));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_14668c510__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9920;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd5c78 + 104));
        *(uint64_u *)&g_149fe9920 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668c510__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5c78));
}

uint64_t class_14668c510__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9928;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd5c78 + 104));
        *(uint64_u *)&g_149fe9928 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668c510__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9930;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd5c78 + 104));
        *(uint64_u *)&g_149fe9930 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668c4e0 *sub_1448d7350(void)
{
    struct class_14668c4e0 *v1;

    v1 = (struct class_14668c4e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14668c4e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d7380(uint64_t a1, struct class_14668c4e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668c4e0 *)(a2))->ctor(); return;
}

struct class_14668c4e0 *class_14668c4e0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668c4e0_vtbl *)((void *)&g_14668c4e0));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0;
    return this;
}

struct class_14668c4e0 *class_14668c4e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_14668c4e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9908;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd5c50 + 104));
        *(uint64_u *)&g_149fe9908 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668c4e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5c50));
}

uint64_t class_14668c4e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9910;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd5c50 + 104));
        *(uint64_u *)&g_149fe9910 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668c4e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9918;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd5c50 + 104));
        *(uint64_u *)&g_149fe9918 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14668c4e0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14668c4e0_vtbl *)((void *)&g_14668c4e0));
    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x40_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x3c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x3c_32 = 0;
    v5 = this->f0x40_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

struct class_14668c480 *sub_1448d7570(void)
{
    struct class_14668c480 *v1;

    v1 = (struct class_14668c480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14668c480 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d75a0(uint64_t a1, struct class_14668c480 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668c480 *)(a2))->ctor(); return;
}

struct class_14668c480 *class_14668c480::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668c480_vtbl *)((void *)&g_14668c480));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_16 = 257;
    this->f0x42_8 = 0;
    return this;
}

uint64_t class_14668c480__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe98f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd5c20 + 104));
        *(uint64_u *)&g_149fe98f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668c480__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5c20));
}

uint64_t class_14668c480__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe98f8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd5c20 + 104));
        *(uint64_u *)&g_149fe98f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668c480__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9900;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd5c20 + 104));
        *(uint64_u *)&g_149fe9900 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

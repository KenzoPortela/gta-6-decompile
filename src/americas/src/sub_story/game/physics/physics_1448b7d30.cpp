#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_141029760.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

uint64_t class_146693020__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149feaa00;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd9268 + 104));
        *(uint64_u *)&g_149feaa00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693020__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9268));
}

uint64_t class_146693020__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149feaa08;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd9268 + 104));
        *(uint64_u *)&g_149feaa08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693020__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149feaa10;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd9268 + 104));
        *(uint64_u *)&g_149feaa10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692ff0 *sub_1448b7e30(void)
{
    struct class_146692ff0 *v1;

    v1 = (struct class_146692ff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        ((struct class_146692ff0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448b7e60(uint64_t a1, struct class_146692ff0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692ff0 *)(a2))->ctor(); return;
}

struct class_146692ff0 *class_146692ff0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692ff0_vtbl *)((void *)&g_146692ff0));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_14671df88;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_8 = 0;
    this->f0x58_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = (uint64_t)&g_14671df88;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb8_64 = (uint64_t)&g_14671df88;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    return this;
}

struct class_14659e650 *class_14671df88__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de72f8));
}

struct class_146692ff0 *class_146692ff0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v9;

    this->vt = ((struct class_146692ff0_vtbl *)((void *)&g_146692ff0));
    this->f0xb8_64 = (uint64_t)&g_14671df88;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 192)));
    this->f0xa0_64 = (uint64_t)&g_14671df88;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 168)));
    this->f0x88_64 = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x98_64;
    v2 = this->f0x94_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x98_64;
    }
    this->f0x94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x70_64 = (uint64_t)&g_14671def8;
    v4 = (void *)this->f0x80_64;
    v5 = this->f0x7c_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (void *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x58_64 = (uint64_t)&g_14671def8;
    v7 = (void *)this->f0x68_64;
    v8 = this->f0x64_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_14671df88;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

uint64_t class_146692ff0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea9e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd9230 + 104));
        *(uint64_u *)&g_149fea9e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692ff0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9230));
}

uint64_t class_146692ff0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea9f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd9230 + 104));
        *(uint64_u *)&g_149fea9f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692ff0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea9f8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd9230 + 104));
        *(uint64_u *)&g_149fea9f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692fc0 *sub_1448b81e0(void)
{
    struct class_146692fc0 *v1;

    v1 = (struct class_146692fc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_146692fc0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448b8210(uint64_t a1, struct class_146692fc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692fc0 *)(a2))->ctor(); return;
}

struct class_146692fc0 *class_146692fc0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692fc0_vtbl *)((void *)&g_146692fc0));
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0x3f800000;
    this->f0x5c_64 = 0;
    this->f0x64_8 = 0;
    this->f0x68_32 = 0x3dcccccd;
    this->f0x6c_8 = 0;
    this->f0x70_32 = 0x3f800000;
    return this;
}

struct class_146692fc0 *class_146692fc0::deleting_dtor(uint32_t a2)
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t class_146692fc0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea9d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd91e0 + 104));
        *(uint64_u *)&g_149fea9d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692fc0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd91e0));
}

uint64_t class_146692fc0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea9d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd91e0 + 104));
        *(uint64_u *)&g_149fea9d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692fc0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea9e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd91e0 + 104));
        *(uint64_u *)&g_149fea9e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

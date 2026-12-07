#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448c9e10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14668f9a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea040;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7340 + 104));
        *(uint64_u *)&g_149fea040 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f9a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7340));
}

uint64_t class_14668f9a0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea048;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7340 + 104));
        *(uint64_u *)&g_149fea048 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f9a0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea050;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7340 + 104));
        *(uint64_u *)&g_149fea050 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668f930 *sub_1448c9f10(void)
{
    struct class_14668f930 *v1;

    v1 = (struct class_14668f930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14668f930 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c9f40(uint64_t a1, struct class_14668f930 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f930 *)(a2))->ctor(); return;
}

struct class_14668f930 *class_14668f930::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f930_vtbl *)((void *)&g_14668f930));
    (*(uint16_u *)((char *)(this) + 0x38)) = 257;
    this->f0x40_64 = (uint64_t)&g_146720420;
    this->f0x48_32 = 0;
    return this;
}

struct class_14668f930 *class_14668f930::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668f930_vtbl *)((void *)&g_14668f930));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_14668f930__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea028;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7318 + 104));
        *(uint64_u *)&g_149fea028 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f930__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7318));
}

uint64_t class_14668f930__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea030;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7318 + 104));
        *(uint64_u *)&g_149fea030 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f930__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea038;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7318 + 104));
        *(uint64_u *)&g_149fea038 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668f900 *sub_1448ca0d0(void)
{
    struct class_14668f900 *v1;

    v1 = (struct class_14668f900 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668f900 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448ca100(uint64_t a1, struct class_14668f900 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f900 *)(a2))->ctor(); return;
}

struct class_14668f900 *class_14668f900::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f900_vtbl *)((void *)&g_14668f900));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_14668f900 *class_14668f900::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14668f900__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea010;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd72f8 + 104));
        *(uint64_u *)&g_149fea010 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f900__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd72f8));
}

uint64_t class_14668f900__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea018;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd72f8 + 104));
        *(uint64_u *)&g_149fea018 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f900__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea020;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd72f8 + 104));
        *(uint64_u *)&g_149fea020 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14668f900::dtor()
{
    void *v1;

    this->vt = ((struct class_14668f900_vtbl *)((void *)&g_14668f900));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

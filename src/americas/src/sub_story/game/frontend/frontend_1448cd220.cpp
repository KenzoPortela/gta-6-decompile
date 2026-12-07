#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd220.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1421281b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec320.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12830.h"

uint64_t class_14668f040__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e30;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6e48 + 104));
        *(uint64_u *)&g_149fe9e30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f040__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6e48));
}

uint64_t class_14668f040__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e38;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6e48 + 104));
        *(uint64_u *)&g_149fe9e38 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f040__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e40;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6e48 + 104));
        *(uint64_u *)&g_149fe9e40 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668f010 *sub_1448cd320(void)
{
    struct class_14668f010 *v1;

    v1 = (struct class_14668f010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668f010 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668f010__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e18;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6e20 + 104));
        *(uint64_u *)&g_149fe9e18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f010__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6e20));
}

uint64_t class_14668f010__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e20;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6e20 + 104));
        *(uint64_u *)&g_149fe9e20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f010__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e28;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6e20 + 104));
        *(uint64_u *)&g_149fe9e28 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668efe0 *sub_1448cd450(void)
{
    struct class_14668efe0 *v1;

    v1 = (struct class_14668efe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668efe0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668efe0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e00;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6e00 + 104));
        *(uint64_u *)&g_149fe9e00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668efe0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6e00));
}

struct class_14668efb0 *sub_1448cd4e0(void)
{
    struct class_14668efb0 *v1;

    v1 = (struct class_14668efb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14668efb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cd510(uint64_t a1, struct class_14668efb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668efb0 *)(a2))->ctor(); return;
}

struct class_14668efb0 *class_14668efb0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668efb0_vtbl *)((void *)&g_14668efb0));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_8 = 0;
    return this;
}

struct class_14668efb0 *class_14668efb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668efb0_vtbl *)((void *)&g_14668efb0));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_14668efb0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9de8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6dd8 + 104));
        *(uint64_u *)&g_149fe9de8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668efb0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6dd8));
}

uint64_t class_14668efb0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9df0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6dd8 + 104));
        *(uint64_u *)&g_149fe9df0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668efb0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9df8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6dd8 + 104));
        *(uint64_u *)&g_149fe9df8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

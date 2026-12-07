#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d11e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ee70.h"
#include "americas/src/sub_story/game/system/system_145b384b0.h"

uint64_t class_14668dea0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c38;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6730 + 104));
        *(uint64_u *)&g_149fe9c38 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668dea0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6730));
}

uint64_t class_14668dea0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c40;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6730 + 104));
        *(uint64_u *)&g_149fe9c40 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668dea0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c48;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6730 + 104));
        *(uint64_u *)&g_149fe9c48 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668de70 *sub_1448d12e0(void)
{
    struct class_14668de70 *v1;

    v1 = (struct class_14668de70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14668de70 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d1310(uint64_t a1, struct class_14668de70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668de70 *)(a2))->ctor(); return;
}

struct class_14668de70 *class_14668de70::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668de70_vtbl *)((void *)&g_14668de70));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}

uint64_t class_14668de70__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c20;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6708 + 104));
        *(uint64_u *)&g_149fe9c20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668de70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6708));
}

uint64_t class_14668de70__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c28;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6708 + 104));
        *(uint64_u *)&g_149fe9c28 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668de70__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c30;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6708 + 104));
        *(uint64_u *)&g_149fe9c30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668de40 *sub_1448d1450(void)
{
    struct class_14668de40 *v1;

    v1 = (struct class_14668de40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_14668de40 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d1480(uint64_t a1, struct class_14668de40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668de40 *)(a2))->ctor(); return;
}

struct class_14668de40 *class_14668de40::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668de40_vtbl *)((void *)&g_14668de40));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x5c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_16 = 0;
    return this;
}

struct class_14668de40 *class_14668de40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668de40_vtbl *)((void *)&g_14668de40));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_14668de40__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c08;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd66c8 + 104));
        *(uint64_u *)&g_149fe9c08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668de40__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd66c8));
}

uint64_t class_14668de40__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c10;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd66c8 + 104));
        *(uint64_u *)&g_149fe9c10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668de40__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c18;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd66c8 + 104));
        *(uint64_u *)&g_149fe9c18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668de10 *sub_1448d1620(void)
{
    struct class_14668de10 *v1;

    v1 = (struct class_14668de10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14668de10 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d1650(uint64_t a1, struct class_14668de10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668de10 *)(a2))->ctor(); return;
}

struct class_14668de10 *class_14668de10::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668de10_vtbl *)((void *)&g_14668de10));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_32 = 0;
    return this;
}

uint64_t class_14668de10__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9bf0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd66a0 + 104));
        *(uint64_u *)&g_149fe9bf0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668de10__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd66a0));
}

uint64_t class_14668de10__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9bf8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd66a0 + 104));
        *(uint64_u *)&g_149fe9bf8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668de10__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c00;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd66a0 + 104));
        *(uint64_u *)&g_149fe9c00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void sub_1448d1790(uint64_t a1, struct class_14668dde0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14668dde0 *)(a2))->ctor(); return;
    }
    return;
}

uint64_t class_14668dde0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9bd8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6680 + 104));
        *(uint64_u *)&g_149fe9bd8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void sub_1448d17f0(uint64_t a1, struct class_14668ddb0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14668ddb0 *)(a2))->ctor(); return;
    }
    return;
}

uint64_t class_14668ddb0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9bc0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6640 + 104));
        *(uint64_u *)&g_149fe9bc0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668dc20 *sub_1448d1850(void)
{
    struct class_14668dc20 *v1;

    v1 = (struct class_14668dc20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_14668dc20 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d1880(uint64_t a1, struct class_14668dc20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668dc20 *)(a2))->ctor(); return;
}

struct class_14668dc20 *class_14668dc20::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668dc20_vtbl *)((void *)&g_14668dc20));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = (uint64_t)&g_146720420;
    this->f0x48_32 = 0;
    this->f0x60_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    return this;
}

struct class_14668dc20 *class_14668dc20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668dc20_vtbl *)((void *)&g_14668dc20));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_14668dc20__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ba8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd65e8 + 104));
        *(uint64_u *)&g_149fe9ba8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668dc20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd65e8));
}

uint64_t class_14668dc20__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9bb0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd65e8 + 104));
        *(uint64_u *)&g_149fe9bb0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668dc20__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9bb8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd65e8 + 104));
        *(uint64_u *)&g_149fe9bb8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

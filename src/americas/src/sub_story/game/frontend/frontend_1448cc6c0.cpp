#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cc6c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142127f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec2e0.h"

uint64_t class_14668f1a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ed8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6f78 + 104));
        *(uint64_u *)&g_149fe9ed8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f1a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6f78));
}

uint64_t class_14668f1a0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ee0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6f78 + 104));
        *(uint64_u *)&g_149fe9ee0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f1a0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ee8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6f78 + 104));
        *(uint64_u *)&g_149fe9ee8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668f170 *sub_1448cc7c0(void)
{
    struct class_14668f170 *v1;

    v1 = (struct class_14668f170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668f170 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cc7f0(uint64_t a1, struct class_14668f170 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f170 *)(a2))->ctor(); return;
}

struct class_14668f170 *class_14668f170::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f170_vtbl *)((void *)&g_14668f170));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0x3f800000;
    return this;
}

uint64_t class_14668f170__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ec0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6f58 + 104));
        *(uint64_u *)&g_149fe9ec0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f170__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6f58));
}

uint64_t class_14668f170__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ec8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6f58 + 104));
        *(uint64_u *)&g_149fe9ec8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f170__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ed0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6f58 + 104));
        *(uint64_u *)&g_149fe9ed0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668f140 *sub_1448cc930(void)
{
    struct class_14668f140 *v1;

    v1 = (struct class_14668f140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668f140 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cc960(uint64_t a1, struct class_14668f140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f140 *)(a2))->ctor(); return;
}

struct class_14668f140 *class_14668f140::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f140_vtbl *)((void *)&g_14668f140));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

uint64_t class_14668f140__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ea8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6f38 + 104));
        *(uint64_u *)&g_149fe9ea8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f140__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6f38));
}

uint64_t class_14668f140__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9eb0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6f38 + 104));
        *(uint64_u *)&g_149fe9eb0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f140__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9eb8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6f38 + 104));
        *(uint64_u *)&g_149fe9eb8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668f110 *sub_1448ccaa0(void)
{
    struct class_14668f110 *v1;

    v1 = (struct class_14668f110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668f110 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668f110__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e90;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6f18 + 104));
        *(uint64_u *)&g_149fe9e90 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448c9620.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142127c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146693d00__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9518;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7408 + 104));
        *(uint64_u *)&g_149fe9518 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693d00__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7408));
}

struct class_146693cd0 *sub_1448c9680(void)
{
    struct class_146693cd0 *v1;

    v1 = (struct class_146693cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693cd0_vtbl *)((void *)&g_146693cd0));
    }
    return v1;
}

void sub_1448c96c0(uint64_t a1, struct class_146693cd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693cd0_vtbl *)((void *)&g_146693cd0));
    }
    return;
}

uint64_t class_146693cd0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9500;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd73e8 + 104));
        *(uint64_u *)&g_149fe9500 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693cd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd73e8));
}

uint64_t class_146693cd0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9508;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd73e8 + 104));
        *(uint64_u *)&g_149fe9508 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693cd0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9510;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd73e8 + 104));
        *(uint64_u *)&g_149fe9510 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146693ca0 *sub_1448c97f0(void)
{
    struct class_146693ca0 *v1;

    v1 = (struct class_146693ca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693ca0_vtbl *)((void *)&g_146693ca0));
    }
    return v1;
}

uint64_t class_146693ca0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe94e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd73c8 + 104));
        *(uint64_u *)&g_149fe94e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693ca0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd73c8));
}

struct class_146693c70 *sub_1448c9890(void)
{
    struct class_146693c70 *v1;

    v1 = (struct class_146693c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693c70_vtbl *)((void *)&g_146693c70));
    }
    return v1;
}

void sub_1448c98d0(uint64_t a1, struct class_146693c70 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693c70_vtbl *)((void *)&g_146693c70));
    }
    return;
}

uint64_t class_146693c70__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe94d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd73a8 + 104));
        *(uint64_u *)&g_149fe94d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693c70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd73a8));
}

uint64_t class_146693c70__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe94d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd73a8 + 104));
        *(uint64_u *)&g_149fe94d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693c70__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe94e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd73a8 + 104));
        *(uint64_u *)&g_149fe94e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b7a20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1466946c0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe98d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd92c0 + 104));
        *(uint64_u *)&g_149fe98d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466946c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd92c0));
}

uint64_t class_1466946c0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe98e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd92c0 + 104));
        *(uint64_u *)&g_149fe98e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466946c0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe98e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd92c0 + 104));
        *(uint64_u *)&g_149fe98e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146694690 *sub_1448b7b20(void)
{
    struct class_146694690 *v1;

    v1 = (struct class_146694690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146694690_vtbl *)((void *)&g_146694690));
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    return v1;
}

void sub_1448b7b60(uint64_t a1, struct class_146694690 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146694690_vtbl *)((void *)&g_146694690));
        *(uint128_u *)(((char *)((void *)a2)) + 56) = 0;
    }
    return;
}

uint64_t class_146694690__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe98c0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd9290 + 104));
        *(uint64_u *)&g_149fe98c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146694690__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9290));
}

uint64_t class_146694690__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe98c8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd9290 + 104));
        *(uint64_u *)&g_149fe98c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146694690__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe98d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd9290 + 104));
        *(uint64_u *)&g_149fe98d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

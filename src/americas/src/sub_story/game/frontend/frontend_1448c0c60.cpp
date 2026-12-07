#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c0c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146694250__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe96e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd85b0 + 104));
        *(uint64_u *)&g_149fe96e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146694250__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd85b0));
}

uint64_t class_146694250__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe96e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd85b0 + 104));
        *(uint64_u *)&g_149fe96e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146694250__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe96f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd85b0 + 104));
        *(uint64_u *)&g_149fe96f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146694220 *sub_1448c0d60(void)
{
    struct class_146694220 *v1;

    v1 = (struct class_146694220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146694220_vtbl *)((void *)&g_146694220));
    }
    return v1;
}

void sub_1448c0da0(uint64_t a1, struct class_146694220 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146694220_vtbl *)((void *)&g_146694220));
    }
    return;
}

uint64_t class_146694220__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe96c8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8590 + 104));
        *(uint64_u *)&g_149fe96c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146694220__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8590));
}

uint64_t class_146694220__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe96d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8590 + 104));
        *(uint64_u *)&g_149fe96d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146694220__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe96d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8590 + 104));
        *(uint64_u *)&g_149fe96d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448c72e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146693ea0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9590;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd79d0 + 104));
        *(uint64_u *)&g_149fe9590 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693ea0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd79d0));
}

uint64_t class_146693ea0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9598;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd79d0 + 104));
        *(uint64_u *)&g_149fe9598 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693ea0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe95a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd79d0 + 104));
        *(uint64_u *)&g_149fe95a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146693e70 *sub_1448c73e0(void)
{
    struct class_146693e70 *v1;

    v1 = (struct class_146693e70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693e70_vtbl *)((void *)&g_146693e70));
        (*(uint32_u *)((char *)(v1) + 0x38)) = 0;
    }
    return v1;
}

void sub_1448c7420(uint64_t a1, struct class_146693e70 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693e70_vtbl *)((void *)&g_146693e70));
        (*(uint32_u *)((char *)(a2) + 0x38)) = 0;
    }
    return;
}

uint64_t class_146693e70__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9578;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd79b0 + 104));
        *(uint64_u *)&g_149fe9578 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693e70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd79b0));
}

uint64_t class_146693e70__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9580;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd79b0 + 104));
        *(uint64_u *)&g_149fe9580 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693e70__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9588;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd79b0 + 104));
        *(uint64_u *)&g_149fe9588 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

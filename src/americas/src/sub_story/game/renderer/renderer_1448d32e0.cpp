#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1421286b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459c9e70.h"

uint64_t class_146693600__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe92a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6348 + 104));
        *(uint64_u *)&g_149fe92a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693600__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6348));
}

struct class_1466935d0 *sub_1448d3340(void)
{
    struct class_1466935d0 *v1;

    v1 = (struct class_1466935d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668d070 *)((struct class_14668d070 *)v1))->ctor();
        v1->vt = ((struct class_1466935d0_vtbl *)((void *)&g_1466935d0));
        v1->f0x48_32 = 0;
    }
    return v1;
}

void sub_1448d3380(uint64_t a1, struct class_1466935d0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14668d070 *)((struct class_14668d070 *)a2))->ctor();
        a2->vt = ((struct class_1466935d0_vtbl *)((void *)&g_1466935d0));
        a2->f0x48_32 = 0;
    }
    return;
}

uint64_t class_1466935d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9290;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6328 + 104));
        *(uint64_u *)&g_149fe9290 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466935d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6328));
}

uint64_t class_1466935d0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9298;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6328 + 104));
        *(uint64_u *)&g_149fe9298 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466935d0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe92a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6328 + 104));
        *(uint64_u *)&g_149fe92a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

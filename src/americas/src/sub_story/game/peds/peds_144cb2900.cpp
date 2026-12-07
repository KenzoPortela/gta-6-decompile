#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb2900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/physics/physics_14488a690.h"
#include "americas/src/sub_story/game/physics/physics_14488c060.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1467204d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9b0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee1e8 + 104));
        *(uint64_u *)&g_14abbc9b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1467204d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee1e8));
}

uint64_t class_1467204d0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9b8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee1e8 + 104));
        *(uint64_u *)&g_14abbc9b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1467204d0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9c0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee1e8 + 104));
        *(uint64_u *)&g_14abbc9c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1467204a0 *sub_144cb2a00(void)
{
    struct class_1467204a0 *v1;

    v1 = (struct class_1467204a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_1467204a0_vtbl *)((void *)&g_1467204a0));
        v1->f0x38_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 64) = 0;
    }
    return v1;
}

void sub_144cb2a50(uint64_t a1, struct class_1467204a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_1467204a0_vtbl *)((void *)&g_1467204a0));
        a2->f0x38_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 64) = 0;
    }
    return;
}

struct class_1467204a0 *class_1467204a0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1467204a0_vtbl *)((void *)&g_1467204a0));
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_1448c3c20(((struct s_140003fc0_0 *)(*(uint64_u *)(((char *)(v1)) + v4 + 8))));
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_1467204a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc998;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee120 + 104));
        *(uint64_u *)&g_14abbc998 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1467204a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dee120));
}

uint64_t class_1467204a0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee120 + 104));
        *(uint64_u *)&g_14abbc9a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1467204a0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbc9a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee120 + 104));
        *(uint64_u *)&g_14abbc9a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

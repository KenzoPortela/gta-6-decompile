#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca8ab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14671cb50__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de5ff0 + 104));
        *(uint64_u *)&g_14abbb9a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671cb50__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de5ff0));
}

uint64_t class_14671cb50__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9b0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de5ff0 + 104));
        *(uint64_u *)&g_14abbb9b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671cb50__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9b8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de5ff0 + 104));
        *(uint64_u *)&g_14abbb9b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671cb20 *sub_144ca8bb0(void)
{
    struct class_14671cb20 *v1;

    v1 = (struct class_14671cb20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671cb20 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca8be0(uint64_t a1, struct class_14671cb20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cb20 *)(a2))->ctor(); return;
}

struct class_14671cb20 *class_14671cb20::ctor()
{
    this->vt = ((struct class_14671cb20_vtbl *)((void *)&g_14671cb20));
    this->f0x8_64 = 0x3f80000000000000;
    return this;
}

uint64_t class_14671cb20__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb990;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de5f08 + 104));
        *(uint64_u *)&g_14abbb990 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671cb20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de5f08));
}

uint64_t class_14671cb20__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb998;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de5f08 + 104));
        *(uint64_u *)&g_14abbb998 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671cb20__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de5f08 + 104));
        *(uint64_u *)&g_14abbb9a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

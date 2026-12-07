#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cc030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14668f230__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9f20;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7038 + 104));
        *(uint64_u *)&g_149fe9f20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f230__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7038));
}

uint64_t class_14668f230__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9f28;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7038 + 104));
        *(uint64_u *)&g_149fe9f28 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f230__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9f30;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7038 + 104));
        *(uint64_u *)&g_149fe9f30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *sub_1448cc130(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d8bb08));
}

struct class_14668f200 *sub_1448cc140(void)
{
    struct class_14668f200 *v1;

    v1 = (struct class_14668f200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668f200 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cc170(uint64_t a1, struct class_14668f200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f200 *)(a2))->ctor(); return;
}

struct class_14668f200 *class_14668f200::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f200_vtbl *)((void *)&g_14668f200));
    (*(uint8_t *)((char *)(this) + 0x38)) = 0;
    return this;
}

uint64_t class_14668f200__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9f08;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7018 + 104));
        *(uint64_u *)&g_149fe9f08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f200__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7018));
}

uint64_t class_14668f200__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9f10;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7018 + 104));
        *(uint64_u *)&g_149fe9f10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f200__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9f18;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7018 + 104));
        *(uint64_u *)&g_149fe9f18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

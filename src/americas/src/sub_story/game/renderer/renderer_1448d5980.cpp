#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5980.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14668c710__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9998;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd5fa8 + 104));
        *(uint64_u *)&g_149fe9998 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668c710__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5fa8));
}

uint64_t class_14668c710__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe99a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd5fa8 + 104));
        *(uint64_u *)&g_149fe99a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668c710__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe99a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd5fa8 + 104));
        *(uint64_u *)&g_149fe99a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668c6e0 *sub_1448d5a80(void)
{
    struct class_14668c6e0 *v1;

    v1 = (struct class_14668c6e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668c6e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d5ab0(uint64_t a1, struct class_14668c6e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668c6e0 *)(a2))->ctor(); return;
}

struct class_14668c6e0 *class_14668c6e0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668c6e0_vtbl *)((void *)&g_14668c6e0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_14668c6e0 *class_14668c6e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14668c6e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9980;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd5f08 + 104));
        *(uint64_u *)&g_149fe9980 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668c6e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5f08));
}

uint64_t class_14668c6e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9988;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd5f08 + 104));
        *(uint64_u *)&g_149fe9988 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668c6e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9990;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd5f08 + 104));
        *(uint64_u *)&g_149fe9990 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14668c6e0::dtor()
{
    void *v1;

    this->vt = ((struct class_14668c6e0_vtbl *)((void *)&g_14668c6e0));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

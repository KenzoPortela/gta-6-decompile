#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668c770 *sub_1448d4dd0(void)
{
    struct class_14668c770 *v1;

    v1 = (struct class_14668c770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668c770 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d4e00(uint64_t a1, struct class_14668c770 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668c770 *)(a2))->ctor(); return;
}

struct class_14668c770 *class_14668c770::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668c770_vtbl *)((void *)&g_14668c770));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_14668c770 *class_14668c770::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14668c770__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe99c8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd60c0 + 104));
        *(uint64_u *)&g_149fe99c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668c770__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd60c0));
}

uint64_t class_14668c770__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe99d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd60c0 + 104));
        *(uint64_u *)&g_149fe99d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668c770__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe99d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd60c0 + 104));
        *(uint64_u *)&g_149fe99d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14668c770::dtor()
{
    void *v1;

    this->vt = ((struct class_14668c770_vtbl *)((void *)&g_14668c770));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

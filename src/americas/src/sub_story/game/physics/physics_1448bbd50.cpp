#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bbd50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146692910 *sub_1448bbd50(void)
{
    struct class_146692910 *v1;

    v1 = (struct class_146692910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_146692910 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bbd80(uint64_t a1, struct class_146692910 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692910 *)(a2))->ctor(); return;
}

struct class_146692910 *class_146692910::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692910_vtbl *)((void *)&g_146692910));
    (*(uint16_u *)((char *)(this) + 0x38)) = 257;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0x27eb33d7;
    return this;
}

struct class_146692910 *class_146692910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

uint64_t class_146692910__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea838;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8cb0 + 104));
        *(uint64_u *)&g_149fea838 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692910__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8cb0));
}

uint64_t class_146692910__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea840;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8cb0 + 104));
        *(uint64_u *)&g_149fea840 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692910__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea848;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8cb0 + 104));
        *(uint64_u *)&g_149fea848 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146692910::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_146692910_vtbl *)((void *)&g_146692910));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x50_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x58_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

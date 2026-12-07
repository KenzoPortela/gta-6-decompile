#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448c1f30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146691f20 *sub_1448c1f30(void)
{
    struct class_146691f20 *v1;

    v1 = (struct class_146691f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146691f20 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c1f60(uint64_t a1, struct class_146691f20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691f20 *)(a2))->ctor(); return;
}

struct class_146691f20 *class_146691f20::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691f20_vtbl *)((void *)&g_146691f20));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    return this;
}

struct class_146691f20 *class_146691f20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_146691f20__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea520;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8328 + 104));
        *(uint64_u *)&g_149fea520 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146691f20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8328));
}

uint64_t class_146691f20__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea528;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8328 + 104));
        *(uint64_u *)&g_149fea528 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691f20__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea530;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8328 + 104));
        *(uint64_u *)&g_149fea530 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146691f20::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146691f20_vtbl *)((void *)&g_146691f20));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

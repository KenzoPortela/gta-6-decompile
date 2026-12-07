#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d0db0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/scene/scene_144125ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668df80 *sub_1448d0db0(void)
{
    struct class_14668df80 *v1;

    v1 = (struct class_14668df80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_14668df80 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d0de0(uint64_t a1, struct class_14668df80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668df80 *)(a2))->ctor(); return;
}

struct class_14668df80 *class_14668df80::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668df80_vtbl *)((void *)&g_14668df80));
    sub_1448d0e60(((struct s_1441279c0_0 *)(((char *)((void *)this)) + 64)));
    sub_1448d0e60(((struct s_1441279c0_0 *)(((char *)((void *)this)) + 96)));
    sub_1448d0e60(((struct s_1441279c0_0 *)(((char *)((void *)this)) + 128)));
    sub_1448d0e60(((struct s_1441279c0_0 *)(((char *)((void *)this)) + 160)));
    this->f0xc0_16 = 256;
    this->f0xc2_8 = 4;
    this->f0xc8_64 = 0;
    return this;
}

struct s_1448d0e60_0 *sub_1448d0e60(struct s_1448d0e60_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0x3f800000;
    a1->f0x14_8 = 0;
    a1->f0x18_64 = 0;
    return a1;
}

struct class_14671b360 *class_14671b360::class_14668df80__deleting_dtor(uint32_t a2)
{
    ((struct class_14668df80 *)((struct class_14668df80 *)this))->ctor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

uint64_t class_14668df80__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c50;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6770 + 104));
        *(uint64_u *)&g_149fe9c50 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668df80__vf2_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6770));
}

uint64_t class_14668df80__vf3_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c58;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6770 + 104));
        *(uint64_u *)&g_149fe9c58 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668df80__vf4_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9c60;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6770 + 104));
        *(uint64_u *)&g_149fe9c60 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14668df80::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_14668df80_vtbl *)((void *)&g_14668df80));
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

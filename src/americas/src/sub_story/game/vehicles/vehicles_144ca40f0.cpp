#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca40f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143130780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143131140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143131ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca33d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459158d0.h"

uint64_t class_14671d550__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbb28;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dece48 + 104));
        *(uint64_u *)&g_14abbbb28 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671d550__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dece48));
}

uint64_t class_14671d550__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbb30;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dece48 + 104));
        *(uint64_u *)&g_14abbbb30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671d550__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbb38;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dece48 + 104));
        *(uint64_u *)&g_14abbbb38 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671d520 *sub_144ca41f0(void)
{
    struct class_14671d520 *v1;

    v1 = (struct class_14671d520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671d520 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca4220(uint64_t a1, struct class_14671d520 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d520 *)(a2))->ctor(); return;
}

struct class_14671d520 *class_14671d520::ctor()
{
    ((struct class_14671d460 *)((struct class_14671d460 *)this))->ctor();
    this->vt = ((struct class_14671d520_vtbl *)((void *)&g_14671d520));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x2f_32 = 0;
    this->f0x33_8 = 1;
    return this;
}

struct class_14671d520 *class_14671d520::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_14671d520__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbb10;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146decd20 + 104));
        *(uint64_u *)&g_14abbbb10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671d520__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146decd20));
}

uint64_t class_14671d520__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbb18;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146decd20 + 104));
        *(uint64_u *)&g_14abbbb18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671d520__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbb20;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146decd20 + 104));
        *(uint64_u *)&g_14abbbb20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14671d520::dtor()
{
    struct s_144ca43a0_32 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14671d520_vtbl *)((void *)&g_14671d520));
    v1 = (struct s_144ca43a0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v1->f0xc_32 = 0;
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    this->f0x24_32 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

struct class_14659e650 *sub_144ca4410(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146decb10));
}

void *sub_144ca4420(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_140cf26e0(v1);
    }
    return v1;
}

void sub_144ca4450(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140cf26e0(a2); return;
}

struct class_14671d4f0 *sub_144ca4460(void)
{
    struct class_14671d4f0 *v1;

    v1 = (struct class_14671d4f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671d4f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca4490(uint64_t a1, struct class_14671d4f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d4f0 *)(a2))->ctor(); return;
}

struct class_14671d4f0 *class_14671d4f0::ctor()
{
    ((struct class_14671d460 *)((struct class_14671d460 *)this))->ctor();
    this->vt = ((struct class_14671d4f0_vtbl *)((void *)&g_14671d4f0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

uint64_t class_14671d4f0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbaf8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146deca20 + 104));
        *(uint64_u *)&g_14abbbaf8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671d4f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146deca20));
}

uint64_t class_14671d4f0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbb00;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146deca20 + 104));
        *(uint64_u *)&g_14abbbb00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671d4f0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbb08;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146deca20 + 104));
        *(uint64_u *)&g_14abbbb08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

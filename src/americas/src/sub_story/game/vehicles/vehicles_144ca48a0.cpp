#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca48a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416acab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143132440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143132fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144ca45d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"
#include "americas/src/sub_story/game/animation/animation_145873920.h"
#include "americas/src/sub_story/game/network/network_145915870.h"

uint64_t class_14671e1d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb7b0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dec890 + 104));
        *(uint64_u *)&g_14abbb7b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671e1d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dec890));
}

uint64_t class_14671e1d0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb7b8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dec890 + 104));
        *(uint64_u *)&g_14abbb7b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671e1d0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb7c0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dec890 + 104));
        *(uint64_u *)&g_14abbb7c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671d4c0 *sub_144ca49a0(void)
{
    struct class_14671d4c0 *v1;

    v1 = (struct class_14671d4c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14671d4c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14671e1a0 *sub_144ca49d0(void)
{
    struct class_14671e1a0 *v1;

    v1 = (struct class_14671e1a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14671d270 *)((struct class_14671d270 *)v1))->ctor();
        v1->vt = ((struct class_14671e1a0_vtbl *)((void *)&g_14671e1a0));
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x50_32 = 0;
    }
    return v1;
}

void sub_144ca4a20(uint64_t a1, struct class_14671e1a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671d270 *)((struct class_14671d270 *)a2))->ctor();
        a2->vt = ((struct class_14671e1a0_vtbl *)((void *)&g_14671e1a0));
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x50_32 = 0;
    }
    return;
}

struct class_14671e1a0 *class_14671e1a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14671e1a0_vtbl *)((void *)&g_14671e1a0));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14671d270 *)((struct class_14671d270 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_14671e1a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb798;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dec648 + 104));
        *(uint64_u *)&g_14abbb798 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671e1a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dec648));
}

uint64_t class_14671e1a0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb7a0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dec648 + 104));
        *(uint64_u *)&g_14abbb7a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671e1a0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb7a8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dec648 + 104));
        *(uint64_u *)&g_14abbb7a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c66e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146693f30__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe95c0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7b50 + 104));
        *(uint64_u *)&g_149fe95c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693f30__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7b50));
}

uint64_t class_146693f30__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe95c8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7b50 + 104));
        *(uint64_u *)&g_149fe95c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693f30__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe95d0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7b50 + 104));
        *(uint64_u *)&g_149fe95d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146693f00 *sub_1448c67e0(void)
{
    struct class_146693f00 *v1;

    v1 = (struct class_146693f00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693f00_vtbl *)((void *)&g_146693f00));
        (*(uint64_u *)((char *)(v1) + 0x38)) = 0;
        v1->f0x40_32 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x60_32 = 0;
        v1->f0x68_64 = 0;
        v1->f0x70_32 = 0;
    }
    return v1;
}

void sub_1448c6840(uint64_t a1, struct class_146693f00 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693f00_vtbl *)((void *)&g_146693f00));
        (*(uint64_u *)((char *)(a2) + 0x38)) = 0;
        a2->f0x40_32 = 0;
        a2->f0x48_64 = 0;
        a2->f0x50_32 = 0;
        a2->f0x58_64 = 0;
        a2->f0x60_32 = 0;
        a2->f0x68_64 = 0;
        a2->f0x70_32 = 0;
    }
    return;
}

struct class_146693f00 *class_146693f00::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146693f00_vtbl *)((void *)&g_146693f00));
    if (this->f0x72_16 != 0) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x62_16 != 0) {
        v2 = this->f0x58_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x52_16 != 0) {
        v3 = this->f0x48_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x42_16 != 0) {
        v4 = (*(uint64_u *)((char *)(this) + 0x38));
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

uint64_t class_146693f00__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe95a8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7b30 + 104));
        *(uint64_u *)&g_149fe95a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693f00__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7b30));
}

uint64_t class_146693f00__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe95b0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7b30 + 104));
        *(uint64_u *)&g_149fe95b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693f00__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe95b8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7b30 + 104));
        *(uint64_u *)&g_149fe95b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

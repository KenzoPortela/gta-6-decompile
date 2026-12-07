#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448b88e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/system/system_142126bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b52e30.h"

uint64_t class_146694640__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe98a8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd91b0 + 104));
        *(uint64_u *)&g_149fe98a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146694640__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd91b0));
}

uint64_t class_146694640__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe98b0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd91b0 + 104));
        *(uint64_u *)&g_149fe98b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146694640__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe98b8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd91b0 + 104));
        *(uint64_u *)&g_149fe98b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146694610 *sub_1448b89e0(void)
{
    struct class_146694610 *v1;

    v1 = (struct class_146694610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146694610_vtbl *)((void *)&g_146694610));
        (*(uint32_u *)((char *)(v1) + 0x38)) = 0;
        v1->f0x40_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)v1)) + 72) = 0;
    }
    return v1;
}

uint64_t class_146694610__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9890;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd9188 + 104));
        *(uint64_u *)&g_149fe9890 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146694610__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9188));
}

struct class_1466945e0 *sub_1448b8a90(void)
{
    struct class_1466945e0 *v1;

    v1 = (struct class_1466945e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_146692f90 *)((struct class_146692f90 *)v1))->ctor();
        v1->vt = ((struct class_1466945e0_vtbl *)((void *)&g_1466945e0));
        v1->f0xa0_32 = 0;
        ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)v1 + 168)))->ctor();
    }
    return v1;
}

void sub_1448b8ae0(uint64_t a1, struct class_1466945e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146692f90 *)((struct class_146692f90 *)a2))->ctor();
        a2->vt = ((struct class_1466945e0_vtbl *)((void *)&g_1466945e0));
        a2->f0xa0_32 = 0;
        ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)a2 + 168)))->ctor(); return;
    }
    return;
}

struct class_1466945e0 *class_1466945e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466945e0_vtbl *)((void *)&g_1466945e0));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t class_1466945e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9878;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd9160 + 104));
        *(uint64_u *)&g_149fe9878 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466945e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9160));
}

uint64_t class_1466945e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9880;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd9160 + 104));
        *(uint64_u *)&g_149fe9880 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466945e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9888;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd9160 + 104));
        *(uint64_u *)&g_149fe9888 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

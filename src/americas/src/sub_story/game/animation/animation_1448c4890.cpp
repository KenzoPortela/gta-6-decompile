#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448c4890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/animation/animation_142126f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145b54a40.h"

uint64_t class_1466914b0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea430;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7f90 + 104));
        *(uint64_u *)&g_149fea430 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466914b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7f90));
}

struct class_1466912f0 *sub_1448c48f0(void)
{
    struct class_1466912f0 *v1;

    v1 = (struct class_1466912f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466912f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c4920(uint64_t a1, struct class_1466912f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466912f0 *)(a2))->ctor(); return;
}

struct class_1466912f0 *class_1466912f0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466912f0_vtbl *)((void *)&g_1466912f0));
    this->f0x38_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3c_32 = 0;
    }
    this->f0x40_32 = 0x3e800000;
    return this;
}

uint64_t class_1466912f0__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea418;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7f68 + 104));
        *(uint64_u *)&g_149fea418 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466912f0__vf2_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7f68));
}

uint64_t class_1466912f0__vf3_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea420;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7f68 + 104));
        *(uint64_u *)&g_149fea420 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466912f0__vf4_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea428;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7f68 + 104));
        *(uint64_u *)&g_149fea428 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1466912a0 *sub_1448c4aa0(void)
{
    struct class_1466912a0 *v1;

    v1 = (struct class_1466912a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466912a0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_1466912a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea400;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7f28 + 104));
        *(uint64_u *)&g_149fea400 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

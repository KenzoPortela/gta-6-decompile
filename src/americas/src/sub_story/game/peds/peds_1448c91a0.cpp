#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448c91a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142127ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/peds/peds_1448c8db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00d90.h"
#include "americas/src/sub_story/game/network/network_145b84ca0.h"

uint64_t class_14668ffa0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea0d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7550 + 104));
        *(uint64_u *)&g_149fea0d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668ffa0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7550));
}

uint64_t class_14668ffa0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea0d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7550 + 104));
        *(uint64_u *)&g_149fea0d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668ffa0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea0e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7550 + 104));
        *(uint64_u *)&g_149fea0e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668ff70 *sub_1448c92a0(void)
{
    struct class_14668ff70 *v1;

    v1 = (struct class_14668ff70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668ff70 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c92d0(uint64_t a1, struct class_14668ff70 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14668ff70 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14668ff10 *sub_1448c92e0(void)
{
    struct class_14668ff10 *v1;

    v1 = (struct class_14668ff10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_14668ff10 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c9310(uint64_t a1, struct class_14668ff10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668ff10 *)(a2))->ctor(); return;
}

struct class_14668ff10 *class_14668ff10::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668ff10_vtbl *)((void *)&g_14668ff10));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x78_32 = 0;
    }
    return this;
}

struct class_14668ff10 *class_14668ff10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668ff10_vtbl *)((void *)&g_14668ff10));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t class_14668ff10__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea0a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd74d0 + 104));
        *(uint64_u *)&g_149fea0a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668ff10__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd74d0));
}

uint64_t class_14668ff10__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea0a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd74d0 + 104));
        *(uint64_u *)&g_149fea0a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668ff10__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea0b0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd74d0 + 104));
        *(uint64_u *)&g_149fea0b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668fd50__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea088;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7488 + 104));
        *(uint64_u *)&g_149fea088 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668fd50__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7488));
}

struct class_14668fb90 *sub_1448c9550(void)
{
    struct class_14668fb90 *v1;

    v1 = (struct class_14668fb90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668fb90 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668fb90__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea070;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7428 + 104));
        *(uint64_u *)&g_149fea070 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

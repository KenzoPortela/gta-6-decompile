#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bd780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146692640__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea760;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8a50 + 104));
        *(uint64_u *)&g_149fea760 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692640__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8a50));
}

uint64_t class_146692640__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea768;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8a50 + 104));
        *(uint64_u *)&g_149fea768 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692640__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea770;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8a50 + 104));
        *(uint64_u *)&g_149fea770 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692610 *sub_1448bd880(void)
{
    struct class_146692610 *v1;

    v1 = (struct class_146692610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146692610 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bd8b0(uint64_t a1, struct class_146692610 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692610 *)(a2))->ctor(); return;
}

struct class_146692610 *class_146692610::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692610_vtbl *)((void *)&g_146692610));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = 0x3f8000003f800000;
    this->f0x48_32 = 0x3f800000;
    this->f0x4c_16 = 0;
    return this;
}

struct class_146692610 *class_146692610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_146692610__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea748;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8a18 + 104));
        *(uint64_u *)&g_149fea748 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692610__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8a18));
}

uint64_t class_146692610__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea750;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8a18 + 104));
        *(uint64_u *)&g_149fea750 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692610__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea758;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8a18 + 104));
        *(uint64_u *)&g_149fea758 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146692610::dtor()
{
    void *v1;

    this->vt = ((struct class_146692610_vtbl *)((void *)&g_146692610));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

struct class_1466925e0 *sub_1448bda80(void)
{
    struct class_1466925e0 *v1;

    v1 = (struct class_1466925e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466925e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bdab0(uint64_t a1, struct class_1466925e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466925e0 *)(a2))->ctor(); return;
}

struct class_1466925e0 *class_1466925e0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466925e0_vtbl *)((void *)&g_1466925e0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_32 = 0xffffffff;
    this->f0x44_8 = 0;
    return this;
}

uint64_t class_1466925e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea730;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd89e8 + 104));
        *(uint64_u *)&g_149fea730 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466925e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd89e8));
}

uint64_t class_1466925e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea738;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd89e8 + 104));
        *(uint64_u *)&g_149fea738 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466925e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea740;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd89e8 + 104));
        *(uint64_u *)&g_149fea740 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1466925b0 *sub_1448bdc00(void)
{
    struct class_1466925b0 *v1;

    v1 = (struct class_1466925b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466925b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bdc30(uint64_t a1, struct class_1466925b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466925b0 *)(a2))->ctor(); return;
}

struct class_1466925b0 *class_1466925b0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466925b0_vtbl *)((void *)&g_1466925b0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    }
    this->f0x3c_64 = 0xbf8000000000000a;
    return this;
}

uint64_t class_1466925b0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea718;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd89c0 + 104));
        *(uint64_u *)&g_149fea718 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466925b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd89c0));
}

uint64_t class_1466925b0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea720;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd89c0 + 104));
        *(uint64_u *)&g_149fea720 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466925b0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea728;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd89c0 + 104));
        *(uint64_u *)&g_149fea728 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

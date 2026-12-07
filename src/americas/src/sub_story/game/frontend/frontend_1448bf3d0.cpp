#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf3d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/control/control_141975370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec2a0.h"

uint64_t class_146692300__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea6a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd87d8 + 104));
        *(uint64_u *)&g_149fea6a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692300__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd87d8));
}

uint64_t class_146692300__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea6a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd87d8 + 104));
        *(uint64_u *)&g_149fea6a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692300__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea6b0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd87d8 + 104));
        *(uint64_u *)&g_149fea6b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1466922a0 *sub_1448bf4d0(void)
{
    struct class_1466922a0 *v1;

    v1 = (struct class_1466922a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1466922a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bf500(uint64_t a1, struct class_1466922a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466922a0 *)(a2))->ctor(); return;
}

struct class_1466922a0 *class_1466922a0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466922a0_vtbl *)((void *)&g_1466922a0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x3c_16 = 0;
    return this;
}

uint64_t class_1466922a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea688;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd87b0 + 104));
        *(uint64_u *)&g_149fea688 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466922a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd87b0));
}

uint64_t class_1466922a0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea690;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd87b0 + 104));
        *(uint64_u *)&g_149fea690 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466922a0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea698;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd87b0 + 104));
        *(uint64_u *)&g_149fea698 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692270 *sub_1448bf640(void)
{
    struct class_146692270 *v1;

    v1 = (struct class_146692270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146692270 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bf670(uint64_t a1, struct class_146692270 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692270 *)(a2))->ctor(); return;
}

struct class_146692270 *class_146692270::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->vt = ((struct class_146692270_vtbl *)((void *)&g_146692270));
    this->f0x40_64 = 0;
    return this;
}

struct class_146692270 *class_146692270::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_146692270__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea670;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8790 + 104));
        *(uint64_u *)&g_149fea670 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692270__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8790));
}

uint64_t class_146692270__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea678;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8790 + 104));
        *(uint64_u *)&g_149fea678 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692270__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea680;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8790 + 104));
        *(uint64_u *)&g_149fea680 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146692270::dtor()
{
    struct s_1448bf7e0_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_146692270_vtbl *)((void *)&g_146692270));
    v1 = (struct s_1448bf7e0_32 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_141975370(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 80)));
        v2 = v1->f0x58_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

struct class_146692240 *sub_1448bf830(void)
{
    struct class_146692240 *v1;

    v1 = (struct class_146692240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146692240 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_146692240__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea658;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8770 + 104));
        *(uint64_u *)&g_149fea658 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692240__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea660;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8770 + 104));
        *(uint64_u *)&g_149fea660 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692240__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea668;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8770 + 104));
        *(uint64_u *)&g_149fea668 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bb540.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146692a80__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8b0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8d78 + 104));
        *(uint64_u *)&g_149fea8b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692a80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8d78));
}

uint64_t class_146692a80__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8b8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8d78 + 104));
        *(uint64_u *)&g_149fea8b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692a80__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8c0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8d78 + 104));
        *(uint64_u *)&g_149fea8c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692a20 *sub_1448bb640(void)
{
    struct class_146692a20 *v1;

    v1 = (struct class_146692a20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146692a20 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bb670(uint64_t a1, struct class_146692a20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692a20 *)(a2))->ctor(); return;
}

struct class_146692a20 *class_146692a20::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692a20_vtbl *)((void *)&g_146692a20));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

uint64_t class_146692a20__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea898;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8d58 + 104));
        *(uint64_u *)&g_149fea898 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692a20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8d58));
}

uint64_t class_146692a20__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8d58 + 104));
        *(uint64_u *)&g_149fea8a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692a20__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8d58 + 104));
        *(uint64_u *)&g_149fea8a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1466929c0 *sub_1448bb7b0(void)
{
    struct class_1466929c0 *v1;

    v1 = (struct class_1466929c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466929c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bb7e0(uint64_t a1, struct class_1466929c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466929c0 *)(a2))->ctor(); return;
}

struct class_1466929c0 *class_1466929c0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466929c0_vtbl *)((void *)&g_1466929c0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_8 = 0;
    return this;
}

uint64_t class_1466929c0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea880;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8d30 + 104));
        *(uint64_u *)&g_149fea880 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466929c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8d30));
}

uint64_t class_1466929c0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea888;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8d30 + 104));
        *(uint64_u *)&g_149fea888 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466929c0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea890;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8d30 + 104));
        *(uint64_u *)&g_149fea890 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692990 *sub_1448bb920(void)
{
    struct class_146692990 *v1;

    v1 = (struct class_146692990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146692990 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bb950(uint64_t a1, struct class_146692990 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692990 *)(a2))->ctor(); return;
}

struct class_146692990 *class_146692990::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692990_vtbl *)((void *)&g_146692990));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_32 = 0;
    return this;
}

uint64_t class_146692990__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea868;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8ce8 + 104));
        *(uint64_u *)&g_149fea868 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692990__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8ce8));
}

uint64_t class_146692990__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea870;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8ce8 + 104));
        *(uint64_u *)&g_149fea870 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692990__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea878;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8ce8 + 104));
        *(uint64_u *)&g_149fea878 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692960 *sub_1448bba90(void)
{
    struct class_146692960 *v1;

    v1 = (struct class_146692960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146692960 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bbac0(uint64_t a1, struct class_146692960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692960 *)(a2))->ctor(); return;
}

struct class_146692960 *class_146692960::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692960_vtbl *)((void *)&g_146692960));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_146692960 *class_146692960::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_146692960__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea850;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8d10 + 104));
        *(uint64_u *)&g_149fea850 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692960__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8d10));
}

uint64_t class_146692960__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea858;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8d10 + 104));
        *(uint64_u *)&g_149fea858 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692960__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea860;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8d10 + 104));
        *(uint64_u *)&g_149fea860 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146692960::dtor()
{
    void *v1;

    this->vt = ((struct class_146692960_vtbl *)((void *)&g_146692960));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

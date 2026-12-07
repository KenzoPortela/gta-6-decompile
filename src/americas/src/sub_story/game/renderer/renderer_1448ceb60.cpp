#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448ceb60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1421282f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c140.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12870.h"
#include "americas/src/sub_story/game/streaming/streaming_145a128b0.h"

uint64_t class_14668e920__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d70;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6ac0 + 104));
        *(uint64_u *)&g_149fe9d70 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668e920__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6ac0));
}

struct class_14668e8c0 *sub_1448cebc0(void)
{
    struct class_14668e8c0 *v1;

    v1 = (struct class_14668e8c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_14668e8c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cebf0(uint64_t a1, struct class_14668e8c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e8c0 *)(a2))->ctor(); return;
}

struct class_14668e8c0 *class_14668e8c0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668e8c0_vtbl *)((void *)&g_14668e8c0));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0;
    return this;
}

struct class_14668e8c0 *class_14668e8c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668e8c0_vtbl *)((void *)&g_14668e8c0));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

uint64_t class_14668e8c0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d58;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6a80 + 104));
        *(uint64_u *)&g_149fe9d58 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668e8c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6a80));
}

uint64_t class_14668e8c0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d60;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6a80 + 104));
        *(uint64_u *)&g_149fe9d60 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668e8c0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d68;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6a80 + 104));
        *(uint64_u *)&g_149fe9d68 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668e710 *sub_1448ceda0(void)
{
    struct class_14668e710 *v1;

    v1 = (struct class_14668e710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668e710 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cedd0(uint64_t a1, struct class_14668e710 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e710 *)(a2))->ctor(); return;
}

struct class_14668e710 *class_14668e710::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668e710_vtbl *)((void *)&g_14668e710));
    (*(uint32_u *)((char *)(this) + 0x38)) = 1;
    return this;
}

uint64_t class_14668e710__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d40;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6a60 + 104));
        *(uint64_u *)&g_149fe9d40 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668e710__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6a60));
}

uint64_t class_14668e710__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d48;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6a60 + 104));
        *(uint64_u *)&g_149fe9d48 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668e710__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d50;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6a60 + 104));
        *(uint64_u *)&g_149fe9d50 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668e6e0 *sub_1448cef10(void)
{
    struct class_14668e6e0 *v1;

    v1 = (struct class_14668e6e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14668e6e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cef40(uint64_t a1, struct class_14668e6e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e6e0 *)(a2))->ctor(); return;
}

struct class_14668e6e0 *class_14668e6e0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668e6e0_vtbl *)((void *)&g_14668e6e0));
    sub_1448cef80(((char *)((void *)this)) + 56);
    this->f0x44_8 = 1;
    return this;
}

void *sub_1448cef80(void *a1)
{
    *(uint32_u *)a1 = 5;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)(a1)) + 4)));
    return a1;
}

uint64_t class_14668e6e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d28;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd69d8 + 104));
        *(uint64_u *)&g_149fe9d28 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668e6e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd69d8));
}

uint64_t class_14668e6e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d30;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd69d8 + 104));
        *(uint64_u *)&g_149fe9d30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668e6e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d38;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd69d8 + 104));
        *(uint64_u *)&g_149fe9d38 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *sub_1448cf0a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d89f38));
}

void *sub_1448cf0b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1448cef80(v1);
    }
    return v1;
}

void sub_1448cf0e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1448cef80(a2); return;
}

struct class_14659e650 *sub_1448cf0f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d89e78));
}

struct class_14668e6b0 *sub_1448cf100(void)
{
    struct class_14668e6b0 *v1;

    v1 = (struct class_14668e6b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668e6b0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668e6b0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d10;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6a00 + 104));
        *(uint64_u *)&g_149fe9d10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668e6b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6a00));
}

struct class_1466938e8 *sub_1448cf190(void)
{
    struct class_1466938e8 *v1;

    v1 = (struct class_1466938e8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466938e8_vtbl *)((void *)&g_1466938e8));
        v1->f0x8_32 = 0;
    }
    return v1;
}

struct class_14668e698 *sub_1448cf1c0(void)
{
    struct class_14668e698 *v1;

    v1 = (struct class_14668e698 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668e698 *)(v1))->ctor();
    }
    return v1;
}

struct class_14668e670 *sub_1448cf1f0(void)
{
    struct class_14668e670 *v1;

    v1 = (struct class_14668e670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14668e670 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cf220(uint64_t a1, struct class_14668e670 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e670 *)(a2))->ctor(); return;
}

struct class_14668e670 *class_14668e670::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668e670_vtbl *)((void *)&g_14668e670));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    return this;
}

struct class_14668e670 *class_14668e670::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14668e670_vtbl *)((void *)&g_14668e670));
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_14668e670__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9cf8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd69a8 + 104));
        *(uint64_u *)&g_149fe9cf8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668e670__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd69a8));
}

uint64_t class_14668e670__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d00;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd69a8 + 104));
        *(uint64_u *)&g_149fe9d00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668e670__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d08;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd69a8 + 104));
        *(uint64_u *)&g_149fe9d08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668e5e0 *sub_1448cf3f0(void)
{
    struct class_14668e5e0 *v1;

    v1 = (struct class_14668e5e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668e5e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cf420(uint64_t a1, struct class_14668e5e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e5e0 *)(a2))->ctor(); return;
}

struct class_14668e5e0 *class_14668e5e0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668e5e0_vtbl *)((void *)&g_14668e5e0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

uint64_t class_14668e5e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ce0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6988 + 104));
        *(uint64_u *)&g_149fe9ce0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668e5e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6988));
}

uint64_t class_14668e5e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ce8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6988 + 104));
        *(uint64_u *)&g_149fe9ce8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668e5e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9cf0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6988 + 104));
        *(uint64_u *)&g_149fe9cf0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668e5b0 *sub_1448cf560(void)
{
    struct class_14668e5b0 *v1;

    v1 = (struct class_14668e5b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668e5b0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668e5b0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9cc8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd68c8 + 104));
        *(uint64_u *)&g_149fe9cc8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c8360.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/task/ai_1421278f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145a63e60.h"

uint64_t class_146690650__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea190;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7790 + 104));
        *(uint64_u *)&g_149fea190 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690650__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7790));
}

uint64_t class_146690650__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea198;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7790 + 104));
        *(uint64_u *)&g_149fea198 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146690650__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea1a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7790 + 104));
        *(uint64_u *)&g_149fea1a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146690620 *sub_1448c8460(void)
{
    struct class_146690620 *v1;

    v1 = (struct class_146690620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146690620 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c8490(uint64_t a1, struct class_146690620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690620 *)(a2))->ctor(); return;
}

struct class_146690620 *class_146690620::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690620_vtbl *)((void *)&g_146690620));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

uint64_t class_146690620__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea178;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7770 + 104));
        *(uint64_u *)&g_149fea178 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690620__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7770));
}

uint64_t class_146690620__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea180;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7770 + 104));
        *(uint64_u *)&g_149fea180 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146690620__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea188;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7770 + 104));
        *(uint64_u *)&g_149fea188 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1466905f0 *sub_1448c85d0(void)
{
    struct class_1466905f0 *v1;

    v1 = (struct class_1466905f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466905f0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_1466905f0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea160;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd77b0 + 104));
        *(uint64_u *)&g_149fea160 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466905f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd77b0));
}

struct class_1466902b0 *sub_1448c8660(void)
{
    struct class_1466902b0 *v1;

    v1 = (struct class_1466902b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1466902b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c8690(uint64_t a1, struct class_1466902b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466902b0 *)(a2))->ctor(); return;
}

struct class_1466902b0 *class_1466902b0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466902b0_vtbl *)((void *)&g_1466902b0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_1466902b0 *class_1466902b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_1466902b0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea148;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd76c8 + 104));
        *(uint64_u *)&g_149fea148 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466902b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd76c8));
}

uint64_t class_1466902b0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea150;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd76c8 + 104));
        *(uint64_u *)&g_149fea150 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466902b0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea158;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd76c8 + 104));
        *(uint64_u *)&g_149fea158 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_1466902b0::dtor()
{
    void *v1;

    this->vt = ((struct class_1466902b0_vtbl *)((void *)&g_1466902b0));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

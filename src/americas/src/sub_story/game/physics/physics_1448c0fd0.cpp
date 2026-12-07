#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448c0fd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146692090__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea598;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8560 + 104));
        *(uint64_u *)&g_149fea598 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692090__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8560));
}

uint64_t class_146692090__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea5a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8560 + 104));
        *(uint64_u *)&g_149fea5a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692090__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea5a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8560 + 104));
        *(uint64_u *)&g_149fea5a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692030 *sub_1448c10d0(void)
{
    struct class_146692030 *v1;

    v1 = (struct class_146692030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146692030 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c1100(uint64_t a1, struct class_146692030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692030 *)(a2))->ctor(); return;
}

struct class_146692030 *class_146692030::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692030_vtbl *)((void *)&g_146692030));
    (*(uint8_t *)((char *)(this) + 0x38)) = 0;
    return this;
}

uint64_t class_146692030__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea580;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8540 + 104));
        *(uint64_u *)&g_149fea580 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692030__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8540));
}

uint64_t class_146692030__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea588;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8540 + 104));
        *(uint64_u *)&g_149fea588 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692030__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea590;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8540 + 104));
        *(uint64_u *)&g_149fea590 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692000 *sub_1448c1240(void)
{
    struct class_146692000 *v1;

    v1 = (struct class_146692000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146692000 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c1270(uint64_t a1, struct class_146692000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692000 *)(a2))->ctor(); return;
}

struct class_146692000 *class_146692000::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692000_vtbl *)((void *)&g_146692000));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_146692000 *class_146692000::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_146692000__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea568;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd83c0 + 104));
        *(uint64_u *)&g_149fea568 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692000__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd83c0));
}

uint64_t class_146692000__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea570;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd83c0 + 104));
        *(uint64_u *)&g_149fea570 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692000__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea578;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd83c0 + 104));
        *(uint64_u *)&g_149fea578 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146692000::dtor()
{
    void *v1;

    this->vt = ((struct class_146692000_vtbl *)((void *)&g_146692000));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

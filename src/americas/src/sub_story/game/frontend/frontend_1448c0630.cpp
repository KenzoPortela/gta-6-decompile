#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c0630.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146692150__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea5e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8690 + 104));
        *(uint64_u *)&g_149fea5e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692150__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8690));
}

uint64_t class_146692150__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea5e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8690 + 104));
        *(uint64_u *)&g_149fea5e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692150__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea5f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8690 + 104));
        *(uint64_u *)&g_149fea5f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692120 *sub_1448c0730(void)
{
    struct class_146692120 *v1;

    v1 = (struct class_146692120 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146692120 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c0760(uint64_t a1, struct class_146692120 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692120 *)(a2))->ctor(); return;
}

struct class_146692120 *class_146692120::ctor()
{
    this->vt = ((struct class_146692120_vtbl *)((void *)&g_146692120));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}

struct class_146692120 *class_146692120::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_146692120__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea5c8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd86d8 + 104));
        *(uint64_u *)&g_149fea5c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692120__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd86d8));
}

uint64_t class_146692120__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea5d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd86d8 + 104));
        *(uint64_u *)&g_149fea5d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692120__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea5d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd86d8 + 104));
        *(uint64_u *)&g_149fea5d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146692120::dtor()
{
    void *v1;

    this->vt = ((struct class_146692120_vtbl *)((void *)&g_146692120));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

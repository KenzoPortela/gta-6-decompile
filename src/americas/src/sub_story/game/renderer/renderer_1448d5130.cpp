#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5130.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146693460__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9200;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6078 + 104));
        *(uint64_u *)&g_149fe9200 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693460__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6078));
}

uint64_t class_146693460__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9208;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6078 + 104));
        *(uint64_u *)&g_149fe9208 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693460__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9210;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6078 + 104));
        *(uint64_u *)&g_149fe9210 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146693430 *sub_1448d5230(void)
{
    struct class_146693430 *v1;

    v1 = (struct class_146693430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146693430_vtbl *)((void *)&g_146693430));
        ((struct class_14651c150 *)((struct class_14651c150 *)((uint64_t)v1 + 8)))->ctor();
    }
    return v1;
}

void sub_1448d5270(uint64_t a1, struct class_146693430 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_146693430_vtbl *)((void *)&g_146693430));
    v1 = ((char *)((void *)a2)) + 8;
    ((struct class_14651c150 *)((struct class_14651c150 *)v1))->ctor(); return;
}

struct class_146693430 *class_146693430::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693430_vtbl *)((void *)&g_146693430));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_146693430__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe91e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6058 + 104));
        *(uint64_u *)&g_149fe91e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693430__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6058));
}

uint64_t class_146693430__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe91f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6058 + 104));
        *(uint64_u *)&g_149fe91f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693430__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe91f8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6058 + 104));
        *(uint64_u *)&g_149fe91f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146693400 *sub_1448d53c0(void)
{
    struct class_146693400 *v1;

    v1 = (struct class_146693400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14668c740 *)((struct class_14668c740 *)v1))->ctor();
        v1->vt = ((struct class_146693400_vtbl *)((void *)&g_146693400));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

void sub_1448d5400(uint64_t a1, struct class_146693400 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668c740 *)((struct class_14668c740 *)a2))->ctor();
        a2->vt = ((struct class_146693400_vtbl *)((void *)&g_146693400));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_14668c740 *class_14668c740::ctor()
{
    this->vt = ((struct class_14668c740_vtbl *)((void *)&g_14668c740));
    this->f0x8_32 = 0;
    return this;
}

struct class_146693400 *class_146693400::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146693400_vtbl *)((void *)&g_146693400));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_146693400__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe91d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6038 + 104));
        *(uint64_u *)&g_149fe91d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693400__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6038));
}

uint64_t class_146693400__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe91d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6038 + 104));
        *(uint64_u *)&g_149fe91d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693400__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe91e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6038 + 104));
        *(uint64_u *)&g_149fe91e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

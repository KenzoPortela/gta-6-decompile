#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c5af0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/task/ai_142127350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146691040__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea340;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7c80 + 104));
        *(uint64_u *)&g_149fea340 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146691040__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7c80));
}

uint64_t class_146691040__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea348;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7c80 + 104));
        *(uint64_u *)&g_149fea348 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691040__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea350;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7c80 + 104));
        *(uint64_u *)&g_149fea350 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146691010 *sub_1448c5bf0(void)
{
    struct class_146691010 *v1;

    v1 = (struct class_146691010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_146691010 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c5c20(uint64_t a1, struct class_146691010 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691010 *)(a2))->ctor(); return;
}

struct class_146691010 *class_146691010::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691010_vtbl *)((void *)&g_146691010));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    return this;
}

struct class_146691010 *class_146691010::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146691010_vtbl *)((void *)&g_146691010));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_146691010__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea328;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7d30 + 104));
        *(uint64_u *)&g_149fea328 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146691010__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7d30));
}

uint64_t class_146691010__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea330;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7d30 + 104));
        *(uint64_u *)&g_149fea330 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691010__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea338;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7d30 + 104));
        *(uint64_u *)&g_149fea338 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146690fe0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea310;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7cf0 + 104));
        *(uint64_u *)&g_149fea310 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690fe0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7cf0));
}

struct class_14671b360 *sub_1448c5e10(struct class_14671b360 *a1, uint32_t a2)
{
    ((struct class_14671b360 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 96);
    }
    return a1;
}

uint64_t class_146690fb0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea2f8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7c50 + 104));
        *(uint64_u *)&g_149fea2f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690fb0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7c50));
}

uint64_t class_146690fb0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea300;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7c50 + 104));
        *(uint64_u *)&g_149fea300 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146690fb0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea308;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7c50 + 104));
        *(uint64_u *)&g_149fea308 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

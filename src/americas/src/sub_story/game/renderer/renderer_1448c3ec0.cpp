#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3ec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694080 *class_146694080::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146694080_vtbl *)((void *)&g_146693250));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_146694080__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9668;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd80c0 + 104));
        *(uint64_u *)&g_149fe9668 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146694080__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd80c0));
}

uint64_t class_146694080__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9670;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd80c0 + 104));
        *(uint64_u *)&g_149fe9670 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146694080__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9678;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd80c0 + 104));
        *(uint64_u *)&g_149fe9678 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146693250 *class_146693250::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693250_vtbl *)((void *)&g_146693250));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_146693250__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9170;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8078 + 104));
        *(uint64_u *)&g_149fe9170 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693250__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8078));
}

uint64_t class_146693250__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9178;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8078 + 104));
        *(uint64_u *)&g_149fe9178 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693250__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9180;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8078 + 104));
        *(uint64_u *)&g_149fe9180 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146691640 *sub_1448c4140(void)
{
    struct class_146691640 *v1;

    v1 = (struct class_146691640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_146691640 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c4170(uint64_t a1, struct class_146691640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691640 *)(a2))->ctor(); return;
}

struct class_146691640 *class_146691640::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_32 = 0;
    this->vt = ((struct class_146691640_vtbl *)((void *)&g_146691640));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    return this;
}

struct class_146691640 *class_146691640::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146691640_vtbl *)((void *)&g_146693250));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t class_146691640__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea460;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd80a0 + 104));
        *(uint64_u *)&g_149fea460 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146691640__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd80a0));
}

uint64_t class_146691640__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea468;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd80a0 + 104));
        *(uint64_u *)&g_149fea468 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691640__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea470;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd80a0 + 104));
        *(uint64_u *)&g_149fea470 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146693250 *sub_1448c4330(void)
{
    struct class_146693250 *v1;

    v1 = (struct class_146693250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693250_vtbl *)((void *)&g_146693250));
        (*(uint64_u *)((char *)(v1) + 0x38)) = (uint64_t)&g_146720420;
        v1->f0x40_32 = 0;
        v1->f0x48_32 = 0;
    }
    return v1;
}

void sub_1448c4380(uint64_t a1, struct class_146693250 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693250_vtbl *)((void *)&g_146693250));
        (*(uint64_u *)((char *)(a2) + 0x38)) = (uint64_t)&g_146720420;
        a2->f0x40_32 = 0;
        a2->f0x48_32 = 0;
    }
    return;
}

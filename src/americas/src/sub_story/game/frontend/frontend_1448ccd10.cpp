#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448ccd10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/peds/peds_141babda0.h"
#include "americas/src/sub_story/game/frontend/frontend_142127f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a6a0.h"
#include "americas/src/sub_story/game/audio/audio_145a3bec0.h"

uint64_t class_14668f0e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e78;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6eb0 + 104));
        *(uint64_u *)&g_149fe9e78 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f0e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6eb0));
}

uint64_t class_14668f0e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e80;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6eb0 + 104));
        *(uint64_u *)&g_149fe9e80 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f0e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e88;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6eb0 + 104));
        *(uint64_u *)&g_149fe9e88 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668f0b0 *sub_1448cce10(void)
{
    struct class_14668f0b0 *v1;

    v1 = (struct class_14668f0b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668f0b0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668f0b0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e60;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6ef0 + 104));
        *(uint64_u *)&g_149fe9e60 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f0b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6ef0));
}

struct class_146693a88 *sub_1448ccea0(void)
{
    struct class_146693a88 *v1;

    v1 = (struct class_146693a88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146693a88_vtbl *)((void *)&g_146693a88));
        v1->f0x10_32 = 0;
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x18_64 = (uint64_t)&g_146720420;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = (uint64_t)&g_146720420;
        v1->f0x30_32 = 0;
    }
    return v1;
}

struct class_14668f098 *sub_1448ccef0(void)
{
    struct class_14668f098 *v1;

    v1 = (struct class_14668f098 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14668f098 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448ccf20(uint64_t a1, struct class_14668f098 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f098 *)(a2))->ctor(); return;
}

struct class_14668f098 *class_14668f098::ctor()
{
    this->vt = ((struct class_14668f098_vtbl *)((void *)&g_14668f098));
    this->f0x8_32 = 0;
    return this;
}

struct class_14659e650 *class_14668f098__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9a40));
}

struct class_14668f070 *sub_1448ccf60(void)
{
    struct class_14668f070 *v1;

    v1 = (struct class_14668f070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668f070 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668f070__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9e48;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6e90 + 104));
        *(uint64_u *)&g_149fe9e48 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422cf0f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14583b010.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d0e0.h"
#include "americas/src/sub_story/game/network/network_145ab63a0.h"

int8_t class_14619cb40__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf180)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619cb40__vf2(uint64_t a1, void *a2)
{
    sub_1422cf180(a2);
    return a2;
}

int32_t class_14619cb40__vf7(void)
{
    return sub_1422cf170();
}

struct class_14659e650 *class_14619cb40__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468501c8));
}

int32_t sub_1422cf170(void)
{
    return sub_145ab63a0(5, 0);
}

void sub_1422cf180(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468501d8;
    return;
}

struct class_14659e650 *sub_1422cf190(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468501a8));
}

void sub_1422cf1a0(uint64_t a1, struct class_14619caf0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14619caf0 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_14619caf0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf210)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619caf0__vf2(uint64_t a1, void *a2)
{
    sub_1422cf210(a2);
    return a2;
}

void sub_1422cf210(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468501b8;
    return;
}

struct class_14659e650 *sub_1422cf220(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146850188));
}

void sub_1422cf230(uint64_t a1, struct class_14619caa0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14619caa0 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_14619caa0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf2a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619caa0__vf2(uint64_t a1, void *a2)
{
    sub_1422cf2a0(a2);
    return a2;
}

void sub_1422cf2a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850198;
    return;
}

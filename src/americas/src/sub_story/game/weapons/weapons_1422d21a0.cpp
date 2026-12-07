#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422d21a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a870.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/network/network_143dcbdd0.h"
#include "americas/src/sub_story/game/network/network_143dcbe30.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/audio/audio_14580fe40.h"

int8_t class_1461a6010__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2250)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6010__vf2(uint64_t a1, void *a2)
{
    sub_1422d2250(a2);
    return a2;
}

int8_t class_1461a6010__vf7(void)
{
    return sub_1422d2210();
}

int8_t sub_1422d2210(void)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        v2 = 0;
    } else {
        v3 = sub_143dcbdd0((uint8_t)v1);
        if ((uint8_t)v3 == 0) {
            return sub_143dcbe30((uint8_t)v1);
        }
        v2 = 1;
    }
    return v2;
}

void sub_1422d2250(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f598;
    return;
}

struct class_14659e650 *sub_1422d2260(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f568));
}

void sub_1422d2270(uint64_t a1, struct class_1461a5fc0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a5fc0_vtbl *)((void *)&g_1461a5fc0));
    }
    return;
}

int8_t class_1461a5fc0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d22e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a5fc0__vf2(uint64_t a1, void *a2)
{
    sub_1422d22e0(a2);
    return a2;
}

void sub_1422d22e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f578;
    return;
}

struct class_14659e650 *sub_1422d22f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f548));
}

void sub_1422d2300(uint64_t a1, struct class_14619c610 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14619c610 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_14619c610__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2370)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619c610__vf2(uint64_t a1, void *a2)
{
    sub_1422d2370(a2);
    return a2;
}

void sub_1422d2370(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f558;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d08a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/audio/audio_140935be0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb860.h"

int8_t class_14619c8c0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d0950)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619c8c0__vf2(uint64_t a1, void *a2)
{
    sub_1422d0950(a2);
    return a2;
}

int32_t class_14619c8c0__vf7(void)
{
    return sub_1422d0910();
}

int32_t sub_1422d0910(void)
{
    struct s_1422d0910_32 *v1;
    struct s_1422d0910_33 *v2;

    v1 = (struct s_1422d0910_32 *)sub_1402ec830();
    if (v1 != NULL) {
        v2 = (struct s_1422d0910_33 *)sub_1450ab0d0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1404e3730((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x44e_8);
        }
    }
    return 0;
}

void sub_1422d0950(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684fde0;
    return;
}

struct class_14659e650 *sub_1422d0960(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684fdb0));
}

void sub_1422d0970(uint64_t a1, struct class_1461a6790 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a6790_vtbl *)((void *)&g_1461a6790));
    }
    return;
}

int8_t class_1461a6790__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d09e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6790__vf2(uint64_t a1, void *a2)
{
    sub_1422d09e0(a2);
    return a2;
}

void sub_1422d09e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684fdc0;
    return;
}

struct class_14659e650 *sub_1422d09f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684fd90));
}

void sub_1422d0a00(uint64_t a1, struct class_14619c870 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14619c870 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_14619c870__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d0a70)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619c870__vf2(uint64_t a1, void *a2)
{
    sub_1422d0a70(a2);
    return a2;
}

void sub_1422d0a70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684fda0;
    return;
}

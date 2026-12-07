#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1422cf700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_141c02680.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

int8_t class_1461a6a60__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf760)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6a60__vf2(uint64_t a1, void *a2)
{
    sub_1422cf760(a2);
    return a2;
}

void sub_1422cf760(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850040;
    return;
}

struct class_14659e650 *sub_1422cf770(void)
{
    return *(ptr_u *)&g_146850010;
}

void sub_1422cf780(uint64_t a1, struct class_1461a6a10 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6a10;
    }
    return;
}

int8_t class_1461a6a10__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf810)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6a10__vf2(uint64_t a1, void *a2)
{
    sub_1422cf810(a2);
    return a2;
}

int8_t class_1461a6a10__vf7(void)
{
    bool v1;

    sub_144ec8b40();
    v1 = *(uint32_u *)(sub_141c02680() + 2664) != 0;
    return v1;
}

void sub_1422cf810(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850020;
    return;
}

struct class_14659e650 *class_1461a69c0__vf8(void)
{
    return *(ptr_u *)&g_14684fff0;
}

struct class_1461a69c0 *sub_1422cf830(void)
{
    struct class_1461a69c0 *v1;

    v1 = (struct class_1461a69c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a69c0;
    }
    return v1;
}

void sub_1422cf860(uint64_t a1, struct class_1461a69c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a69c0;
    }
    return;
}

int8_t class_1461a69c0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf8d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a69c0__vf2(uint64_t a1, void *a2)
{
    sub_1422cf8d0(a2);
    return a2;
}

void sub_1422cf8d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850000;
    return;
}

struct class_14659e650 *class_1461a6970__vf8(void)
{
    return *(ptr_u *)&g_14684ffd0;
}

struct class_1461a6970 *sub_1422cf8f0(void)
{
    struct class_1461a6970 *v1;

    v1 = (struct class_1461a6970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6970;
    }
    return v1;
}

void sub_1422cf920(uint64_t a1, struct class_1461a6970 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6970;
    }
    return;
}

int8_t class_1461a6970__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf9d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6970__vf2(uint64_t a1, void *a2)
{
    sub_1422cf9d0(a2);
    return a2;
}

int32_t class_1461a6970__vf7(void)
{
    struct s_1422cf990_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        local_18 = *(uint128_t *)((void *)v1 + 112);
        v2 = sub_140b8d9f0(&local_18, v3);
    }
    return v2;
}

void sub_1422cf9d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ffe0;
    return;
}

struct class_14659e650 *class_1461a6920__vf8(void)
{
    return *(ptr_u *)&g_14684ffb0;
}

struct class_1461a6920 *sub_1422cf9f0(void)
{
    struct class_1461a6920 *v1;

    v1 = (struct class_1461a6920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6920;
    }
    return v1;
}

void sub_1422cfa20(uint64_t a1, struct class_1461a6920 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6920;
    }
    return;
}

int8_t class_1461a6920__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cfae0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6920__vf2(uint64_t a1, void *a2)
{
    sub_1422cfae0(a2);
    return a2;
}

int8_t class_1461a6920__vf7(void)
{
    uint8_t local_9;

    local_9 = 0;
    sub_1422cfab0(&local_9);
    return local_9;
}

void sub_1422cfab0(void *a1)
{
    struct s_14501bf10_0 *v1;

    v1 = (struct s_14501bf10_0 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (v1 != NULL) {
        *(uint8_t *)a1 = (uint8_t)sub_14501bf10(v1);
    }
    return;
}

void sub_1422cfae0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ffc0;
    return;
}

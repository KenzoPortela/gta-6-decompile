#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422d05a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140388070.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t class_1461a68d0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d0600)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a68d0__vf2(uint64_t a1, void *a2)
{
    sub_1422d0600(a2);
    return a2;
}

void sub_1422d0600(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684fe60;
    return;
}

struct class_14659e650 *class_1461a6880__vf8(void)
{
    return *(ptr_u *)&g_14684fe30;
}

struct class_1461a6880 *sub_1422d0620(void)
{
    struct class_1461a6880 *v1;

    v1 = (struct class_1461a6880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6880;
    }
    return v1;
}

void sub_1422d0650(uint64_t a1, struct class_1461a6880 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6880;
    }
    return;
}

int8_t class_1461a6880__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d06c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6880__vf2(uint64_t a1, void *a2)
{
    sub_1422d06c0(a2);
    return a2;
}

void sub_1422d06c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684fe40;
    return;
}

struct class_14659e650 *class_1461a6830__vf8(void)
{
    return *(ptr_u *)&g_14684fe10;
}

struct class_1461a6830 *sub_1422d06e0(void)
{
    struct class_1461a6830 *v1;

    v1 = (struct class_1461a6830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6830;
    }
    return v1;
}

void sub_1422d0710(uint64_t a1, struct class_1461a6830 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6830;
    }
    return;
}

int8_t class_1461a6830__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d0780)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6830__vf2(uint64_t a1, void *a2)
{
    sub_1422d0780(a2);
    return a2;
}

void sub_1422d0780(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684fe20;
    return;
}

struct class_14659e650 *sub_1422d0790(void)
{
    return *(ptr_u *)&g_14684fdf0;
}

void sub_1422d07a0(uint64_t a1, struct class_1461a67e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a67e0;
    }
    return;
}

int8_t class_1461a67e0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d0830)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a67e0__vf2(uint64_t a1, void *a2)
{
    sub_1422d0830(a2);
    return a2;
}

int8_t class_1461a67e0__vf7(void)
{
    sub_144ec8b40();
    return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(sub_140388070() + 357));
}

void sub_1422d0830(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684fe00;
    return;
}

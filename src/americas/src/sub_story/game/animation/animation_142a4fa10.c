#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a4fa10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_142250250.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1463188c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4fa60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1463188c0__vf1(uint64_t a1, void *a2)
{
    sub_142a4fa60(a2);
    return a2;
}

void sub_142a4fa60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969af0;
    return;
}

struct class_14659e650 *class_146318870__vf8(void)
{
    return *(ptr_u *)&g_146969ac0;
}

struct class_146318870 *sub_142a4fa80(void)
{
    struct class_146318870 *v1;

    v1 = (struct class_146318870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 0;
        v1->vt = (void *)&g_146318870;
    }
    return v1;
}

void sub_142a4fab0(uint64_t a1, struct class_146318870 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_8 = 0;
        a2->vt = (void *)&g_146318870;
    }
    return;
}

int8_t class_146318870__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a4fb50)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146318730__vf0((struct class_146318730 *)__noarg, &local_18);
    }
    return v3;
}

void *class_146318870__vf1(uint64_t a1, void *a2)
{
    sub_142a4fb50(a2);
    return a2;
}

void *class_146318730__vf1(uint64_t a1, void *a2)
{
    sub_142a26830(a2);
    return a2;
}

void sub_142a4fb50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969ad0;
    return;
}

int8_t class_146318730__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a26830(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

struct class_14659e650 *sub_142a4fb90(void)
{
    return *(ptr_u *)&g_146969aa0;
}

void sub_142a4fba0(uint64_t a1, struct class_146318820 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_8 = 0;
        a2->vt = (void *)&g_146318820;
    }
    return;
}

int8_t class_146318820__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a4fc20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146318730__vf0((struct class_146318730 *)__noarg, &local_18);
    }
    return v3;
}

void *class_146318820__vf1(uint64_t a1, void *a2)
{
    sub_142a4fc20(a2);
    return a2;
}

void sub_142a4fc20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969ab0;
    return;
}

struct class_14659e650 *sub_142a4fc30(void)
{
    return *(ptr_u *)&g_146969a80;
}

void sub_142a4fc40(uint64_t a1, struct class_1463187d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_8 = 0;
        a2->vt = (void *)&g_1463187d0;
    }
    return;
}

int8_t class_1463187d0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a4fcc0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146318730__vf0((struct class_146318730 *)__noarg, &local_18);
    }
    return v3;
}

void *class_1463187d0__vf1(uint64_t a1, void *a2)
{
    sub_142a4fcc0(a2);
    return a2;
}

void sub_142a4fcc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969a90;
    return;
}

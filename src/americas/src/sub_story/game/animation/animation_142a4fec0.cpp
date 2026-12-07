#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a4fec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_142a4fe10.h"
#include "americas/src/sub_story/game/animation/animation_142a4fea0.h"

int8_t class_146318670__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4ff80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4ff90(v1);
    }
    return 1;
}

void *class_146318670__vf1(uint64_t a1, void *a2)
{
    sub_142a4ff80(a2);
    return a2;
}

void *sub_142a4ff10(uint64_t a1, void *a2)
{
    sub_142a4ff60(a2);
    return a2;
}

struct s_140005030_32 *class_146318670::vf9(struct s_140005030_32 *a2)
{
    uint32_t v1;

    v1 = this->f0x8_32;
    a2->f0x0_32 = 0;
    a2->f0x4_32 = v1;
    return a2;
}

float class_146318670::vf10(struct s_140001550_33 *a2)
{
    uint32_t v1;

    v1 = a2->f0x4_32;
    this->f0x8_32 = v1;
    return as_f32(v1);
}

void sub_142a4ff60(void *a1)
{
    sub_142a4ff70(a1); return;
}

void sub_142a4ff70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469699a0;
    return;
}

void sub_142a4ff80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469699e0;
    return;
}

int8_t sub_142a4ff90(uint32_t a1)
{
    uint32_t local_14;

    sub_142a4ff70(&local_14);
    if (local_14 != a1) {
        return sub_142a4fe60(a1);
    }
    return 1;
}

struct class_14659e650 *sub_142a4ffc0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469699b0));
}

void sub_142a4ffd0(uint64_t a1, struct class_146318610 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146318610_vtbl *)((void *)&g_146318610));
    }
    return;
}

int8_t class_146318610__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a50070(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4ff90(v1);
    }
    return 1;
}

void *class_146318610__vf1(uint64_t a1, void *a2)
{
    sub_142a50070(a2);
    return a2;
}

struct s_140005030_32 *class_146318610::vf9(struct s_140005030_32 *a2)
{
    a2->f0x0_32 = this->f0x8_32;
    a2->f0x4_32 = 0;
    return a2;
}

float sub_142a50060(struct s_142a50060_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    a1->f0x8_32 = v1;
    return as_f32(v1);
}

void sub_142a50070(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469699c0;
    return;
}

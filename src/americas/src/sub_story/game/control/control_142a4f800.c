#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a4f800.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"
#include "americas/src/sub_story/game/animation/animation_142a4f940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1463189b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4f860(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1463189b0__vf1(uint64_t a1, void *a2)
{
    sub_142a4f860(a2);
    return a2;
}

struct class_14659e650 *class_1463189b0__vf8(void)
{
    return *(ptr_u *)&g_146969b40;
}

void sub_142a4f860(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969b50;
    return;
}

struct class_14659e650 *class_146318960__vf8(void)
{
    return *(ptr_u *)&g_146969b20;
}

struct class_146318960 *sub_142a4f880(void)
{
    struct class_146318960 *v1;

    v1 = (struct class_146318960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146318960;
    }
    return v1;
}

void sub_142a4f8b0(uint64_t a1, struct class_146318960 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146318960;
    }
    return;
}

int8_t class_146318960__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4f930(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_146318960__vf1(uint64_t a1, void *a2)
{
    sub_142a4f930(a2);
    return a2;
}

void sub_142a4f920(void *a1)
{
    sub_142a26840(a1); return;
}

void sub_142a4f930(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969b30;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a50800.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_146318070__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a50860(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146318070__vf1(uint64_t a1, void *a2)
{
    sub_142a50860(a2);
    return a2;
}

struct class_14659e650 *class_146318070__vf8(void)
{
    return *(ptr_u *)&g_1469696d0;
}

void sub_142a50860(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469696e0;
    return;
}

struct class_146318020 *sub_142a50870(void)
{
    struct class_146318020 *v1;

    v1 = (struct class_146318020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146318020;
    }
    return v1;
}

void sub_142a508a0(uint64_t a1, struct class_146318020 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146318020;
    }
    return;
}

struct class_146317fd0 *sub_142a508b0(void)
{
    struct class_146317fd0 *v1;

    v1 = (struct class_146317fd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146317fd0;
    }
    return v1;
}

void sub_142a508e0(uint64_t a1, struct class_146317fd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146317fd0;
    }
    return;
}

int8_t class_146317fd0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a50950(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146317fd0__vf1(uint64_t a1, void *a2)
{
    sub_142a50950(a2);
    return a2;
}

struct class_14659e650 *class_146317fd0__vf8(void)
{
    return *(ptr_u *)&g_146969690;
}

void sub_142a50950(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469696a0;
    return;
}

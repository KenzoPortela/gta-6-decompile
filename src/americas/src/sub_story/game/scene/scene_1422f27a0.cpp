#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_1422f27a0(uint64_t a1, struct class_1461b0fa0 *a2)
{
    ((struct class_1461b0fa0 *)(a2))->ctor(); return;
}

void class_1461b0fa0::ctor()
{
    this->vt = ((struct class_1461b0fa0_vtbl *)((void *)&g_1461b0fa0));
    this->f0x8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x18_64))); return;
}

int8_t sub_1422f27d0(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_1422f2830(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *sub_1422f2800(uint64_t a1, void *a2)
{
    sub_1422f2830(a2);
    return a2;
}

struct class_14659e650 *class_1461b0fa0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685c488));
}

void sub_1422f2830(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685bd90;
    return;
}

struct class_1461b0fa0 *sub_1422f2840(struct class_1461b0fa0 *a1, uint32_t a2)
{
    a1->vt = ((struct class_1461b0fa0_vtbl *)((void *)&g_1461b0fa0));
    a1->f0x8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x18_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

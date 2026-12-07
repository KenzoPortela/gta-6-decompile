#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2add0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d46c40.h"
#include "americas/src/sub_story/game/task/ai_142d2ae80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636a8e0 *class_14636fbb0::vf1()
{
    struct class_14636a8e0 *v1;

    v1 = (struct class_14636a8e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636a8e0 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_14636fbb0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x86b4d3e5 && a2 != 0xba829ff8) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0xbe261e9f);
    }
    return v1;
}

void *class_14636fbb0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x86b4d3e5;
    return a2;
}

void *sub_142d2ae40(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xba829ff8;
    return a2;
}

struct class_14636a8e0 *class_14636a8e0::ctor(struct class_14636fbb0 *a2)
{
    ((struct class_14636a4e0 *)((struct class_14636a4e0 *)this))->ctor(a2);
    this->vt = ((struct class_14636a8e0_vtbl *)((void *)&g_14636a8e0));
    this->f0x10_32 = 0;
    return this;
}

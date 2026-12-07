#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a00fa0.h"
#include "americas/src/sub_story/game/physics/physics_142ad7b30.h"

void sub_145a00fa0(uint64_t a1, struct class_146325540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325540 *)(a2))->ctor(); return;
}

struct class_146325540 *class_146325540::ctor()
{
    this->vt = ((struct class_146325540_vtbl *)((void *)&g_146325540));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

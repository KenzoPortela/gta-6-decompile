#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591b8a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_14591b8a0(uint64_t a1, struct class_1465c4b50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4b50 *)(a2))->ctor(); return;
}

struct class_1465c4b50 *class_1465c4b50::ctor()
{
    this->vt = ((struct class_1465c4b50_vtbl *)((void *)&g_1465c4b50));
    this->f0x8_8 = 0;
    return this;
}

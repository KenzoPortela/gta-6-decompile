#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159b2c0.h"

void sub_14159b2c0(uint64_t a1, struct class_1463237a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463237a0 *)(a2))->ctor(); return;
}

struct class_1463237a0 *class_1463237a0::ctor()
{
    this->vt = ((struct class_1463237a0_vtbl *)((void *)&g_1463237a0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}

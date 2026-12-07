#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459466e0.h"
#include "americas/src/sub_story/game/animation/animation_1431ba2c0.h"

void sub_1459466e0(uint64_t a1, struct class_1463d7160 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7160 *)(a2))->ctor(); return;
}

struct class_1463d7160 *class_1463d7160::ctor()
{
    this->vt = ((struct class_1463d7160_vtbl *)((void *)&g_1463d7160));
    this->f0x8_64 = 2;
    return this;
}

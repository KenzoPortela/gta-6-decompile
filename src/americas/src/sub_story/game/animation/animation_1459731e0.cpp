#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459731e0.h"
#include "americas/src/sub_story/game/scene/scene_142ae4780.h"

void sub_1459731e0(uint64_t a1, struct class_146324330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324330 *)(a2))->ctor(); return;
}

struct class_146324330 *class_146324330::ctor()
{
    this->vt = ((struct class_146324330_vtbl *)((void *)&g_146324330));
    this->f0x8_32 = 0;
    this->f0xc_8 = 1;
    return this;
}

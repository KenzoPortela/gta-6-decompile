#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592fee0.h"
#include "americas/src/sub_story/game/peds/peds_14360eab0.h"

void sub_14592fee0(uint64_t a1, struct class_146477d00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477d00 *)(a2))->ctor(); return;
}

struct class_146477d00 *class_146477d00::ctor()
{
    this->vt = ((struct class_146477d00_vtbl *)((void *)&g_146477d00));
    this->f0x8_16 = 1;
    return this;
}

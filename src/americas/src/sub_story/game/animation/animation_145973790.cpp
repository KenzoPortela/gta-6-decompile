#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145973790.h"
#include "americas/src/sub_story/game/peds/peds_14360e980.h"

void sub_145973790(uint64_t a1, struct class_146477d20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477d20 *)(a2))->ctor(); return;
}

struct class_146477d20 *class_146477d20::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146477d20_vtbl *)((void *)&g_146477d20));
    this->f0x10_8 = 1;
    return this;
}

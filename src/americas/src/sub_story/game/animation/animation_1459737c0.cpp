#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459737c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14360ffb0.h"

void sub_1459737c0(uint64_t a1, struct class_146477690 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477690 *)(a2))->ctor(); return;
}

struct class_146477690 *class_146477690::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146477690_vtbl *)((void *)&g_146477690));
    this->f0x10_8 = 0;
    return this;
}

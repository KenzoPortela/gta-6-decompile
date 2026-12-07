#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b910.h"
#include "americas/src/sub_story/game/scene/scene_142e57c10.h"

void sub_14593b910(uint64_t a1, struct class_14638b600 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b600 *)(a2))->ctor(); return;
}

struct class_14638b600 *class_14638b600::ctor()
{
    this->vt = ((struct class_14638b600_vtbl *)((void *)&g_14638b600));
    this->f0x8_32 = 0x41200000;
    return this;
}

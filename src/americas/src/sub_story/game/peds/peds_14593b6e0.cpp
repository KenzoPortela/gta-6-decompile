#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b6e0.h"
#include "americas/src/sub_story/game/scene/scene_142c1dd00.h"

void sub_14593b6e0(uint64_t a1, struct class_14634ad00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634ad00 *)(a2))->ctor(); return;
}

struct class_14634ad00 *class_14634ad00::ctor()
{
    this->vt = ((struct class_14634ad00_vtbl *)((void *)&g_14634ad00));
    this->f0x8_32 = 0;
    return this;
}

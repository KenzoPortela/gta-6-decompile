#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b710.h"
#include "americas/src/sub_story/game/scene/scene_142c1dda0.h"

void sub_14593b710(uint64_t a1, struct class_14634ac80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634ac80 *)(a2))->ctor(); return;
}

struct class_14634ac80 *class_14634ac80::ctor()
{
    this->vt = ((struct class_14634ac80_vtbl *)((void *)&g_14634ac80));
    this->f0x8_32 = 0;
    return this;
}

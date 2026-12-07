#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b650.h"
#include "americas/src/sub_story/game/scene/scene_142c1dab0.h"

void sub_14593b650(uint64_t a1, struct class_14634b070 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634b070 *)(a2))->ctor(); return;
}

struct class_14634b070 *class_14634b070::ctor()
{
    this->vt = ((struct class_14634b070_vtbl *)((void *)&g_14634b070));
    this->f0x8_32 = 0;
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b789b0.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fc6cc0.h"

void sub_142b789b0(uint64_t a1, struct class_146335888 *a2)
{
    if (a2 != NULL) {
        ((struct class_146335780 *)((struct class_146335780 *)a2))->ctor();
        a2->vt = ((struct class_146335888_vtbl *)((void *)&g_146335888));
        a2->f0x18_32 = 0;
    }
    return;
}

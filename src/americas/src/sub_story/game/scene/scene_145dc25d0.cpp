#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145dc25d0.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/scene/scene_143e522b0.h"

void sub_145dc25d0(uint64_t a1, struct class_14655cd30 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cd30_vtbl *)((void *)&g_14655cd30));
        a2->f0x20_32 = 0;
        a2->f0x28_64 = 0;
    }
    return;
}

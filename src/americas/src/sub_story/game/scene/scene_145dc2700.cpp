#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145dc2700.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141612860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6ee0.h"

void sub_145dc2700(uint64_t a1, struct class_14659d7b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14659d7b0_vtbl *)((void *)&g_14659d7b0));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}

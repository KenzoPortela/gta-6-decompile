#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b97b90.h"
#include "americas/src/sub_story/game/scene/scene_1409c9710.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"

void sub_142b97b90(uint64_t a1, struct class_14633de40 *a2)
{
    if (a2 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)a2))->ctor();
        a2->vt = ((struct class_14633de40_vtbl *)((void *)&g_14633de40));
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d11a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/script/script_1458e3c20.h"

void sub_145d11a90(uint64_t a1, struct class_146386f90 *a2)
{
    if (a2 != NULL) {
        ((struct class_146385460 *)((struct class_146385460 *)a2))->ctor();
        a2->vt = ((struct class_146386f90_vtbl *)((void *)&g_146386f90));
    }
    return;
}

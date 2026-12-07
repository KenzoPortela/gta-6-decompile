#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e7dff0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac800.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"
#include "americas/src/sub_story/game/scene/scene_1448c8cf0.h"

void sub_145e7dff0(uint64_t a1, struct class_146693d50 *a2)
{
    if (a2 != NULL) {
        ((struct class_146690ec0 *)((struct class_146690ec0 *)a2))->ctor();
        a2->vt = ((struct class_146693d50_vtbl *)((void *)&g_146693d50));
    }
    return;
}

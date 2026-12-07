#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145daf460.h"
#include "americas/src/sub_story/game/control/control_14117a0a0.h"
#include "americas/src/sub_story/game/scene/scene_143ced060.h"
#include "americas/src/sub_story/game/network/network_145912d90.h"

void sub_145daf460(uint64_t a1, struct class_146542f60 *a2)
{
    if (a2 != NULL) {
        ((struct class_146542b40 *)((struct class_146542b40 *)a2))->ctor();
        a2->vt = ((struct class_146542f60_vtbl *)((void *)&g_146542f60));
    }
    return;
}

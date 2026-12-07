#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145912d60.h"
#include "americas/src/sub_story/game/control/control_14117a0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b870.h"
#include "americas/src/sub_story/game/scene/scene_143cecfb0.h"
#include "americas/src/sub_story/game/network/network_145912d90.h"

void sub_145912d60(uint64_t a1, struct class_146542fb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146542b40 *)((struct class_146542b40 *)a2))->ctor();
        a2->vt = ((struct class_146542fb0_vtbl *)((void *)&g_146542fb0));
    }
    return;
}

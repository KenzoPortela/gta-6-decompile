#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145dc2820.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9cf0.h"

void sub_145dc2820(uint64_t a1, struct class_14655cca0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cca0_vtbl *)((void *)&g_14655cca0));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cecfb0.h"
#include "americas/src/sub_story/game/control/control_14117a0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145912d90.h"

struct class_146542fb0 *sub_143cecfb0(void)
{
    struct class_146542fb0 *v1;

    v1 = (struct class_146542fb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146542b40 *)((struct class_146542b40 *)v1))->ctor();
        v1->vt = ((struct class_146542fb0_vtbl *)((void *)&g_146542fb0));
    }
    return v1;
}

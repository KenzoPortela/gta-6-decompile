#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1448c8cf0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac800.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693d50 *sub_1448c8cf0(void)
{
    struct class_146693d50 *v1;

    v1 = (struct class_146693d50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(312, 8);
    if (v1 != NULL) {
        ((struct class_146690ec0 *)((struct class_146690ec0 *)v1))->ctor();
        v1->vt = ((struct class_146693d50_vtbl *)((void *)&g_146693d50));
    }
    return v1;
}

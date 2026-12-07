#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9f80.h"
#include "americas/src/sub_story/game/scene/scene_1418f58e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463532b0 *sub_1457d9f80(void)
{
    struct class_1463532b0 *v1;

    v1 = (struct class_1463532b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 16);
    if (v1 != NULL) {
        ((struct class_1463532b0 *)(v1))->ctor();
    }
    return v1;
}

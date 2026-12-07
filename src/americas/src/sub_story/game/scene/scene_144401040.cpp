#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144401040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e2ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145b49230.h"

struct class_1466158f0 *sub_144401040(void)
{
    struct class_1466158f0 *v1;

    v1 = (struct class_1466158f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1466158f0 *)(v1))->ctor();
    }
    return v1;
}

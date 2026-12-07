#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8030.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40c10.h"

struct class_1463df010 *sub_1432e8030(void)
{
    struct class_1463df010 *v1;

    v1 = (struct class_1463df010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463df010 *)(v1))->ctor();
    }
    return v1;
}

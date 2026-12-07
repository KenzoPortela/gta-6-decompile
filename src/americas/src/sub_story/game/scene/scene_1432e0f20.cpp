#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432e0f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e0d40 *sub_1432e0f20(void)
{
    struct class_1463e0d40 *v1;

    v1 = (struct class_1463e0d40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463e0d40 *)(v1))->ctor();
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad5720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abc730.h"
#include "americas/src/sub_story/game/scene/scene_141d2f0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c1160 *sub_145ad5720(void)
{
    struct class_1463c1160 *v1;

    v1 = (struct class_1463c1160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1463c1160 *)(v1))->ctor();
    }
    return v1;
}

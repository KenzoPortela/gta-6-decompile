#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418297f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a0a4c0.h"

struct class_146384be0 *sub_142e0e8a0(void)
{
    struct class_146384be0 *v1;

    v1 = (struct class_146384be0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146384be0 *)(v1))->ctor();
    }
    return v1;
}

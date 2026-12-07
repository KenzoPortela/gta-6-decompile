#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145a35a70.h"

struct class_146384cd8 *sub_142e0d740(void)
{
    struct class_146384cd8 *v1;

    v1 = (struct class_146384cd8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_146384cd8 *)(v1))->ctor();
    }
    return v1;
}

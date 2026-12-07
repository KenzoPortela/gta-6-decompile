#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c86e0.h"
#include "americas/src/sub_story/game/physics/physics_141883ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11f00.h"

struct class_1463e43d0 *sub_1432c86e0(void)
{
    struct class_1463e43d0 *v1;

    v1 = (struct class_1463e43d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463e43d0 *)(v1))->ctor();
    }
    return v1;
}

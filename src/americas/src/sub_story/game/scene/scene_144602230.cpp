#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144602230.h"
#include "americas/src/sub_story/game/weapons/weapons_140e06ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a124f0.h"

struct class_146646980 *sub_144602230(void)
{
    struct class_146646980 *v1;

    v1 = (struct class_146646980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146646980 *)(v1))->ctor();
    }
    return v1;
}

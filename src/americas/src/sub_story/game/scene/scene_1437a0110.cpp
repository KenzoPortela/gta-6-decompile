#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1437a0110.h"
#include "americas/src/sub_story/game/audio/audio_14129b950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1f1b0.h"

struct class_1465061e0 *sub_1437a0110(void)
{
    struct class_1465061e0 *v1;

    v1 = (struct class_1465061e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465061e0 *)(v1))->ctor();
    }
    return v1;
}

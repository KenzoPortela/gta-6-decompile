#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5c320.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6950.h"

struct class_14638cf30 *sub_142e5c320(void)
{
    struct class_14638cf30 *v1;

    v1 = (struct class_14638cf30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_14638cf30 *)(v1))->ctor();
    }
    return v1;
}

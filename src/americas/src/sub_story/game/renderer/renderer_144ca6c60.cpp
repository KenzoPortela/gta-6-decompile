#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ce10 *sub_144ca6c60(void)
{
    struct class_14671ce10 *v1;

    v1 = (struct class_14671ce10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 8);
    if (v1 != NULL) {
        ((struct class_14671ce10 *)(v1))->ctor();
    }
    return v1;
}

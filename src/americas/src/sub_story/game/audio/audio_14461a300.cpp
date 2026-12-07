#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5c7b0.h"

struct class_146640068 *sub_14461a300(void)
{
    struct class_146640068 *v1;

    v1 = (struct class_146640068 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(608, 16);
    if (v1 != NULL) {
        ((struct class_146640068 *)(v1))->ctor();
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3b5d0.h"

struct class_146323560 *sub_142ae8180(void)
{
    struct class_146323560 *v1;

    v1 = (struct class_146323560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146323560 *)(v1))->ctor();
    }
    return v1;
}

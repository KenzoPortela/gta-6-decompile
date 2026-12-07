#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1446030d0.h"
#include "americas/src/sub_story/game/network/network_1421027f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12570.h"

struct class_146646480 *sub_1446030d0(void)
{
    struct class_146646480 *v1;

    v1 = (struct class_146646480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146646480 *)(v1))->ctor();
    }
    return v1;
}

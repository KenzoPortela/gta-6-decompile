#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5c6f0.h"

struct class_146640498 *sub_144619d60(void)
{
    struct class_146640498 *v1;

    v1 = (struct class_146640498 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(736, 16);
    if (v1 != NULL) {
        ((struct class_146640498 *)(v1))->ctor();
    }
    return v1;
}

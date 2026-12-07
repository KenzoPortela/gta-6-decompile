#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14595faf0.h"

struct class_146640500 *sub_144619c60(void)
{
    struct class_146640500 *v1;

    v1 = (struct class_146640500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_146640500 *)(v1))->ctor();
    }
    return v1;
}

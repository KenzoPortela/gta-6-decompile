#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458a78b0.h"

struct class_146640058 *sub_14461a330(void)
{
    struct class_146640058 *v1;

    v1 = (struct class_146640058 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_146640058 *)(v1))->ctor();
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca2880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458b9ba0.h"

struct class_146719e50 *sub_144ca2880(void)
{
    struct class_146719e50 *v1;

    v1 = (struct class_146719e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        ((struct class_146719e50 *)(v1))->ctor();
    }
    return v1;
}

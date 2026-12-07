#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d65a10.h"
#include "americas/src/sub_story/game/animation/animation_14110e4a0.h"
#include "americas/src/sub_story/game/audio/audio_141a43a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479940 *sub_145d65a10(void)
{
    struct class_146479940 *v1;

    v1 = (struct class_146479940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146479940 *)(v1))->ctor();
    }
    return v1;
}

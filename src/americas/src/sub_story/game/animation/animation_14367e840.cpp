#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14367e840.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/animation/animation_14365c260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485220 *sub_14367e840(void)
{
    struct class_146485220 *v1;

    v1 = (struct class_146485220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146485220 *)(v1))->ctor();
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619360.h"
#include "americas/src/sub_story/game/audio/audio_1446192f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145930140.h"

struct class_146640600 *sub_144619360(void)
{
    struct class_146640600 *v1;

    v1 = (struct class_146640600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146640600 *)(v1))->ctor();
    }
    return v1;
}

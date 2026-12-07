#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14360ab40.h"
#include "americas/src/sub_story/game/audio/audio_141a43a30.h"
#include "americas/src/sub_story/game/animation/animation_14367dfc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464853d0 *sub_14360ab40(struct class_1464853d0 *a1, uint32_t a2)
{
    ((struct class_1464853d0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 128);
    }
    return a1;
}

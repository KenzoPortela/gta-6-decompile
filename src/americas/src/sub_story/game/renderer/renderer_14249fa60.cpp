#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fa60.h"
#include "americas/src/sub_story/game/audio/audio_140be9da0.h"
#include "americas/src/sub_story/game/scene/scene_14100d7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f66f0 *sub_14249fa60(struct class_1461f66f0 *a1, uint32_t a2)
{
    ((struct class_1461f66f0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}

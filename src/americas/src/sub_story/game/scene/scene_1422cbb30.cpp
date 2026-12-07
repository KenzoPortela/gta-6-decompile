#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cbb30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a2120 *sub_1422cbb30(struct class_1461a2120 *a1, uint32_t a2)
{
    ((struct class_1461a2120 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 120);
    }
    return a1;
}

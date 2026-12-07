#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cba30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a2120 *sub_1422cba30(void *a1, uint32_t a2)
{
    struct class_1461a2120 *v1;

    v1 = ((struct class_1461a2120 *)(((char *)(a1)) - 32));
    ((struct class_1461a2120 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    return v1;
}

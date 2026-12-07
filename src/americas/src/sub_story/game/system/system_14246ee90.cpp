#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246ee90.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1466c7160 *sub_14246ee90(struct class_1461ae0e0 *a1, uint32_t a2)
{
    struct class_1466c7160 *v1;

    v1 = ((struct class_1466c7160 *)(((char *)((void *)a1)) - 16));
    ((struct class_1461ae0e0 *)(a1))->ctor_3();
    ((struct class_1466c7160 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    return v1;
}

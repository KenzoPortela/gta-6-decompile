#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432c9330.h"
#include "americas/src/sub_story/game/animation/animation_141d5ed00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458faf80.h"

struct class_1463e4240 *sub_1432c9330(void)
{
    struct class_1463e4240 *v1;

    v1 = (struct class_1463e4240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1463e4240 *)(v1))->ctor();
    }
    return v1;
}

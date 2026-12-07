#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446047b0.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b5a160.h"

struct class_146645950 *sub_1446047b0(void)
{
    struct class_146645950 *v1;

    v1 = (struct class_146645950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 8);
    if (v1 != NULL) {
        ((struct class_146645950 *)(v1))->ctor();
    }
    return v1;
}

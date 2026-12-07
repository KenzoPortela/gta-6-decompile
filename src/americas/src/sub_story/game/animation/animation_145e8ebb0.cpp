#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e8ebb0.h"
#include "americas/src/sub_story/game/audio/audio_141ddaa50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e2720 *sub_145e8ebb0(void)
{
    struct class_1466e2720 *v1;

    v1 = (struct class_1466e2720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1466e2720 *)(v1))->ctor();
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142041880.h"
#include "americas/src/sub_story/game/animation/animation_141116a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ec3a0 *sub_142041880(void)
{
    struct class_1464ec3a0 *v1;

    v1 = (struct class_1464ec3a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464ec3a0;
    }
    return v1;
}

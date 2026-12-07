#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d20880.h"
#include "americas/src/sub_story/game/animation/animation_141fe8290.h"
#include "americas/src/sub_story/game/audio/audio_142efbc80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ada80 *sub_145d20880(void)
{
    struct class_1463ada80 *v1;

    v1 = (struct class_1463ada80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ada80;
        v1->f0x8_64 = 0;
    }
    return v1;
}

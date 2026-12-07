#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc6d80.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"

int8_t sub_141fc6d80(struct s_141fc6d80_0 *a1)
{
    if ((uint8_t)sub_1406382f0(a1->f0x15f0_8) != 0) {
        sub_140638300(a1);
    }
    return atomic_xchg8((uint64_t)&a1->f0x15e8_8, 0);
}

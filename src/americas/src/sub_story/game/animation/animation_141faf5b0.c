#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141faf5b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"

uint64_t sub_141faf5b0(struct s_141faf5b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x10c_32;
    v2 = sub_1450c0880(v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_140c3c590(v1);
        a1->f0x10c_32 = 0x1ffff;
    }
    return v2;
}

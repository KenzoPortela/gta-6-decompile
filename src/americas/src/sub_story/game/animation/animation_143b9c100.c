#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143b9c100.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

uint64_t sub_143b9c100(uint64_t a1, struct s_143b9c100_1 *a2, uint32_t a3)
{
    if (a3 == 1) {
        return a2->f0x18_64;
    }
    if (a3 != 0) {
        return 0;
    }
    return a2->f0x20_64;
}

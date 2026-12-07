#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ee02a0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"

void *sub_144ee02a0(struct s_144ee02a0_0 *a1)
{
    if (((uint8_t)~a1->f0xac8_32 & 0xa) == 0) {
        return (void *)a1 + 2304;
    }
    return (void *)a1 + 544;
}

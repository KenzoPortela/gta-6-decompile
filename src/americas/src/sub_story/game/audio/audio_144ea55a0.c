#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea55a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea55d0.h"

void *sub_144ea55a0(void *a1, struct s_144ea55a0_1 *a2)
{
    sub_144ea55d0(a1, a2);
    *(uint8_t *)(a1 + 2) = a2->f0x2_8;
    *(uint8_t *)(a1 + 3) = a2->f0x3_8;
    a2->f0x2_16 = 255;
    return a1;
}

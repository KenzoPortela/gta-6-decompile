#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143e26910.h"
#include "americas/src/sub_story/game/audio/audio_143e268d0.h"

uint128_t sub_143e26910(uint128_t a1, struct s_143e26910_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_8 = 1;
        a2->f0x1a_16 = 0;
        *(uint128_u *)((void *)a2 + 10) = 0;
        a1 = 0;
    }
    return a1;
}

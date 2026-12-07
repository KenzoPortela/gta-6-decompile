#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae41f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

uint128_t sub_142ae41f0(uint128_t a1, struct s_142ae41f0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x18_64 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a1 = 0;
    }
    return a1;
}

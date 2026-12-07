#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14256d1d0.h"
#include "americas/src/sub_story/game/audio/audio_141cbd610.h"

uint128_t sub_14256d1d0(uint128_t a1, struct s_14256d1d0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x20_64 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a1 = 0;
    }
    return a1;
}

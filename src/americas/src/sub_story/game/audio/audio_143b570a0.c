#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b570a0.h"
#include "americas/src/sub_story/game/audio/audio_143b57050.h"

uint128_t sub_143b570a0(uint128_t a1, struct s_143b570a0_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x54_64 = 0;
        *(uint128_u *)((void *)a2 + 68) = 0;
        a2->f0x5c_32 = 0x3fffff;
        a2->f0x60_16 = 0;
        a1 = 0;
    }
    return a1;
}

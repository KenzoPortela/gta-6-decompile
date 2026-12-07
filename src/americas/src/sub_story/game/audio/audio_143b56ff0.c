#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b56ff0.h"
#include "americas/src/sub_story/game/audio/audio_143b56f80.h"

uint128_t sub_143b56ff0(uint128_t a1, struct s_143b56ff0_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_32 = 1;
        a2->f0x24_16 = 0;
        a2->f0x28_32 = 0;
        *(uint64_u *)((void *)a2 + 44) = 0xbf800000bf800000;
        *(uint64_u *)((void *)a2 + 52) = 0xbf800000bf800000;
        a2->f0x3c_32 = 0xbf800000;
        a2->f0x40_16 = 0;
        a2->f0x64_32 = 0;
        *(uint128_u *)((void *)a2 + 72) = 0;
        *(uint128_u *)((void *)a2 + 81) = 0;
        a1 = 0;
    }
    return a1;
}

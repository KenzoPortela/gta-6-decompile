#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b56f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint128_t sub_143b56f10(uint128_t a1, struct s_143b56f10_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0xffffffff00000000;
        *(uint64_u *)((void *)a2 + 8) = 0x3f800000ffffffff;
        a2->f0x10_64 = 0;
        a1 = u128(0x3f800000ffffffff, 0xffffffff00000000);
    }
    return a1;
}

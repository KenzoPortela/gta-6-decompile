#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bafe80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

uint128_t sub_142bafe80(uint128_t a1, struct s_142bafe80_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 12) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x40_64 = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
        a1 = 0;
    }
    return a1;
}

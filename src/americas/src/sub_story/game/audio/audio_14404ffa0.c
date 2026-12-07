#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14404ffa0.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"

uint128_t sub_14404ffa0(uint128_t a1, struct s_14404ffa0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x24_64 = 0;
        *(v256_u *)((void *)a2 + 4) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14522e040.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"

void sub_14522e040(struct s_14522e040_0 *a1)
{
    uint8_t local_18[9];

    if (a1->f0x10_8 == 1) {
        *(uint64_u *)local_18 = a1->f0x8_64;
        *(uint8_t *)&local_18[8] = 2;
        sub_140391df0(local_18);
    }
    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b2010.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/network/network_141ca3c30.h"

void sub_1456b2010(struct class_14654d6e0 *a1)
{
    uint64_t v1;

    sub_1414855c0((void *)a1 + 0x27d0);
    v1 = a1->f0x2948_64;
    if (v1 != 0) {
        sub_140093420(a1->f0x2920_64, v1);
        a1->f0x2948_64 = 0;
    }
    return;
}

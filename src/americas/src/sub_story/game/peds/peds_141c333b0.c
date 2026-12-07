#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c333b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/peds/peds_142a19690.h"

void sub_141c333b0(struct s_142a19690_0 *a1, uint32_t a2, struct s_141c333b0_2 *a3, void *a4)
{
    uint8_t local_28[32];

    a3->f0x6_8 = 1;
    *(v256_u *)local_28 = *(v256_u *)a4;
    sub_142a19690(a1, a2, a3, local_28);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242a470.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

void sub_14242a470(struct s_14242a470_0 *a1, struct s_14242a470_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x20_32 = a2->f0x20_32;
        *(v256_u *)a1 = *(v256_u *)a2;
    }
    return;
}

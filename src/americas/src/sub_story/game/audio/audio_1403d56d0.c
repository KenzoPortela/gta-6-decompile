#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"

void *sub_1403d56d0(struct s_1403d56d0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_144e58940(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_14026a8d0(a1, 0, a2, a3);
    }
    return v1;
}

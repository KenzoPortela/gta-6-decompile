#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14512aa90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

void *sub_14512aa90(struct s_14512aa90_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_144e58980(a1->f0x9c_32);
    if (v1 != NULL) {
        return v1;
    }
    return sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1);
}

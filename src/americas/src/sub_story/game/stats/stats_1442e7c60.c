#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442e7c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_1442e7c60(struct s_1442e7c60_0 *a1)
{
    struct s_1442e7c60_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1442e7c60_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_144f3ea40(v1->f0x668_64, 61);
        }
    }
    return 0;
}

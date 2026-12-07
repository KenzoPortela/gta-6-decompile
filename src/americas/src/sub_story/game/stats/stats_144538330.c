#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144538330.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

void *sub_144538330(void *a1)
{
    struct s_144538330_32 *v1;
    void *v2;

    v1 = (struct s_144538330_32 *)sub_14083ebe0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x70_64;
    }
    return v2;
}

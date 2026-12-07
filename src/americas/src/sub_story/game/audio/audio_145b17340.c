#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b17340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/audio/audio_145b173a0.h"

void sub_145b17340(struct s_145b17340_0 *a1)
{
    uint32_t v1, v3;
    void *v2;
    struct s_145b17340_32 *v4;

    sub_145b173a0(a1, 1.0f);
    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144eb3550(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_14505a930(v2, 11, 0);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_145b17340_32 *)sub_144dc4490(v3);
    if (v4 != NULL) {
        v4->f0x3ded_8 = v4->f0x3ded_8 & 0xbf;
    }
    return;
}

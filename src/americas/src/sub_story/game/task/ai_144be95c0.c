#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be95c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"

void sub_144be95c0(struct s_144be95c0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144f20050(a1->f0x9c_32);
        if (v1 != 0) {
            sub_14534ea50(v1 + 24, 0, 2); return;
        }
    }
    return;
}

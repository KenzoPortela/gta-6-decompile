#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c26b0.h"
#include "americas/src/sub_story/game/stats/stats_141cac6f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void class_1463a1f68::vf0(struct s_1459c26b0_1 *a2)
{
    void *v1;

    if (a2 != NULL && a2->f0x10_32 == 291) {
        v1 = (void *)sub_144dd0bd0(a2->f0x148_32);
        if (v1 != NULL) {
            this->sub_141cac6f0(v1, a2->f0xb0_32); return;
        }
    }
    return;
}

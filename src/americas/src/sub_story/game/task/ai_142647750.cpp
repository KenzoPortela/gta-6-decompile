#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142647750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/task/ai_1426475d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

void class_1462059e0::vf12(struct s_140007210_32 *a2, struct s_140c192b0_35 *a3)
{
    struct s_142647750_32 *v1;

    v1 = (struct s_142647750_32 *)sub_1403503d0(a2->f0x8_64);
    if (v1 != NULL) {
        if (sub_144e58980(v1->f0x9c_32) != 0) {
            sub_1417f70e0(a3, this->f0x34_32); return;
        }
    }
    sub_140c1bb10(a3, this->f0x34_32); return;
}

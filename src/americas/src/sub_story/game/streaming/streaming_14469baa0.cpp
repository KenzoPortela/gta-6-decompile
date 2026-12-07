#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14469baa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc830.h"
#include "americas/src/sub_story/game/task/ai_1426477a0.h"

void class_146205950::vf12(struct s_140007210_32 *a2, struct s_140c192b0_35 *a3)
{
    struct s_14469baa0_32 *v1;

    v1 = (struct s_14469baa0_32 *)sub_1403503d0(a2->f0x8_64);
    if (v1 != NULL) {
        if ((uint32_t)sub_140ddc9e0(v1->f0x9c_32) == 2) {
            sub_140c1bb10(a3, this->f0x38_32); return;
        }
    }
    return;
}

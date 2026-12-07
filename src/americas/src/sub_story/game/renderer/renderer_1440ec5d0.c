#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440ec5d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1420aed50.h"
#include "americas/src/sub_story/game/stats/stats_1440ec600.h"

void sub_1440ec5d0(struct s_1440ec5d0_0 *a1)
{
    if (a1->f0x8_8 == 1) {
        if ((uint8_t)sub_1420aed50() != 0) {
            sub_1440ec600(a1); return;
        }
    }
    return;
}

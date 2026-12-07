#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b2590.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b2600.h"

void sub_1418b2590(struct s_1418b2590_0 *a1)
{
    struct s_1418b2600_0 *v1;
    uint32_t local_3c;
    uint128_t local_38;

    if (a1 != NULL) {
        v1 = (struct s_1418b2600_0 *)sub_14152e8d0(a1->f0x9c_32);
        if (v1 != NULL) {
            local_3c = 0;
            local_38 = 0;
            sub_1405904e0(a1, &local_3c, &local_38);
            sub_1418b2600(v1, a1, local_3c, &local_38);
        }
    }
    return;
}

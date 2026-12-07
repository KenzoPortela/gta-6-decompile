#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1421c1d20.h"
#include "americas/src/sub_story/game/audio/audio_141d0ca90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294eca0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_1421c1d20(void *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1468fe3d8;
    if (v1 == -1) {
        v2 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_14294eca0(v1),   &v2);
    }
    *(uint32_u *)a1 = v2;
    return;
}

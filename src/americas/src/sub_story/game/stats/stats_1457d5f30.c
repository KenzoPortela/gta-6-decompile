#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d5f30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"

void sub_1457d5f30(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t local_8;

    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a1) {
        v1 = *(uint32_u *)&g_1476d1628;
        if (v1 != 0) {
            if (v1 == a2) {
                *(uint32_u *)&g_1476d1628 = 0;
                local_8 = a2;
                sub_1418b52a0(0x4b7f3bb3, 0, &local_8, 0);
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142760130.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/audio/audio_14134edf0.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"

void sub_142760130(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_764[12];
    uint8_t local_758[1840];

    v1 = *(uint32_u *)&g_14ab56fa4;
    if (v1 < *(uint32_u *)&g_14ab56fa0) {
        v2 = *(uint128_t *)a1;
        memcpy(local_758, a3, 1840);
        v3 = (uint64_t)v1 * 1968;
        *(uint32_u *)&g_14ab56fa4 = v1 + 1;
        *(uint128_t *)(g_14ab56fb0 + v3) = v2;
        *(uint32_u *)(g_14ab56fc0 + v3) = a2;
        memcpy((void *)&g_14ab56fc4 + v3, local_764, 1852);
        *(uint8_t *)(g_14ab57700 + v3) = 1;
        *(uint8_t *)(g_14ab57750 + v3) = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142760050.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/audio/audio_14134edf0.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

void sub_142760050(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_7b8[20];
    uint8_t local_798[1921];

    if (*(uint32_u *)&g_14ab56fa4 < *(uint32_u *)&g_14ab56fa0) {
        *(uint128_t *)local_7b8 = *(uint128_t *)a1;
        *(uint32_u *)&local_7b8[16] = a2;
        sub_1451d17a0(local_798);
        *(uint8_t *)&local_798[1840] = 0;
        *(uint8_t *)&local_798[1920] = 0;
        v1 = *(uint32_u *)&g_14ab56fa4;
        *(uint32_u *)&g_14ab56fa4 = v1 + 1;
        memcpy((void *)&g_14ab56fb0 + (uint64_t)v1 * 1968, local_7b8, 1968);
    }
    return;
}

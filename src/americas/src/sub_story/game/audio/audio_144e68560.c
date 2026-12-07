#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e68560.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144e685d0.h"

int32_t sub_144e68560(uint32_t a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v3;

    v1 = a1 & 0xfffffff;
    if (v1 == 0xfffffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint16_u *)(*(uint64_u *)&g_14abcc598 + ((uint64_t)v2 << 2)) == 0xffff) {
        if ((uint8_t)sub_144e685d0(a1) == 0) {
            v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a1) == (uint64_t)&g_14764a920);
        }
    }
    return v3;
}

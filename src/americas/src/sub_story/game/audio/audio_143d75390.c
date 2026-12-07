#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d75390.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140c40680.h"
#include "americas/src/sub_story/game/audio/audio_144f1b510.h"

void sub_143d75390(uint64_t a1, struct s_143d75390_1 *a2)
{
    int32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)&g_1498f6094;
    v2 = a2->f0x20_32;
    v3 = v1 / 8;
    v4 = v1 % 8;
    ((void (*)(FD_ANYARGS))sub_144f1b510)(((int64_t)((v4 >= v2 ? v2 : v4) + v3 * v2) << 3) + *(uint64_u *)&g_1498f6098, (v4 > v2) + (uint32_t)v3, __noarg, __noarg); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e90df0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143e95de0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e90df0(struct s_143e90df0_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x37a6a63fe57fa549;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143e95de0(*(uint32_u *)a1->f0x0_64 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a8df50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_144aa3f50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a8df50(struct s_144a8df50_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x775fd3dbc2a69191;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144aa4520();
    return sub_144d9dab0(&g_14aad44e0);
}

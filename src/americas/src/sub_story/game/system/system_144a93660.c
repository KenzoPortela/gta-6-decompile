#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144a93660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144a9d4e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a93660(struct s_144a93660_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf407b85ad006f6f0;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144a9d4e0(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}

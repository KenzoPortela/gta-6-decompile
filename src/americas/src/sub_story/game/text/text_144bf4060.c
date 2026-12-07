#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144bf4060.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_144c08830.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf4060(struct s_144bf4060_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x93d7d93c96518e53;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144c08830(&local_28);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}

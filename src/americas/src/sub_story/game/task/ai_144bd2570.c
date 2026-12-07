#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bd2570.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144be6af0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bd2570(struct s_144bd2570_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_20;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3f6c255f1b3a65f;
    }
    sub_140004b40(&g_14aad44e0);
    local_20 = *(uint128_u *)a1->f0x0_64;
    v1 = *(uint32_u *)(sub_14526e340(&local_20) + 156);
    v2 = sub_144be6af0(v1);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}

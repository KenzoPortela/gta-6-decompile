#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bd3c90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/task/ai_144be5ba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bd3c90(struct s_144bd3c90_0 *a1)
{
    struct s_144bd3c90_32 *v1;
    uint32_t v2;
    uint64_t local_30;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb31dfdf237ea0f9a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bd3c90_32 *)a1->f0x0_64;
    local_30 = v1->f0x18_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144be5ba0(&local_28, v2, &local_30);
    return sub_144d9dab0(&g_14aad44e0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bcbf70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144bea2a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bcbf70(struct s_144bcbf70_0 *a1)
{
    struct s_144bcbf70_32 *v1;
    uint32_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbf1794b1e83f8039;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bcbf70_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    v2 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_144bea2a0(&local_48, &local_38, v2, &local_28);
    *(uint128_u *)a1->f0x8_64 = local_48;
    return sub_144d9dab0(&g_14aad44e0);
}

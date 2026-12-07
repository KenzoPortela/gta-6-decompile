#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cce210.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_143cea890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cce210(struct s_143cce210_0 *a1)
{
    struct s_143cce210_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x93ab182059be0264;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cce210_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_143cea890(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fe770.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1444c5ef0.h"
#include "americas/src/sub_story/game/system/system_14451a100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fe770(struct s_1444fe770_0 *a1)
{
    struct s_1444fe770_32 *v1;
    uint32_t v2, v3;
    uint128_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x91cf70cd19b72e9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fe770_32 *)a1->f0x0_64;
    v2 = v1->f0x48_32;
    v3 = v1->f0x40_32;
    local_28 = *(uint128_u *)((void *)v1 + 40);
    v4 = v1->f0x20_32;
    local_38 = *(uint128_u *)((void *)v1 + 16);
    local_48 = *(uint128_u *)v1;
    sub_14451a100(&local_48, &local_38, v4, &local_28, v3, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}

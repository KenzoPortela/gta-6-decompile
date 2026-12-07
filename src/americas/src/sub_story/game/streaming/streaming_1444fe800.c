#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fe800.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/peds/peds_1420f4f00.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fe800(struct s_1444fe800_0 *a1)
{
    struct s_1444fe800_32 *v1;
    bool v2;
    uint64_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe8a7cd184204d724;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fe800_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    v3 = sub_1420f4f00(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}

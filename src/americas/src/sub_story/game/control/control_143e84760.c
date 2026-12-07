#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e84760.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb3930.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e84760(struct s_143e84760_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2e86a683986bcac8;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_143eb3930(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}

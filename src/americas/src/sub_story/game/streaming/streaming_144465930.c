#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144465930.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e780.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144465930(struct s_144465930_0 *a1)
{
    uint64_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5d7f2c20f8505c79;
    }
    sub_140004b40(&g_14aad44e0);
    local_18 = *(uint64_u *)a1->f0x0_64;
    sub_14112e780(&local_18);
    return sub_144d9dab0(&g_14aad44e0);
}

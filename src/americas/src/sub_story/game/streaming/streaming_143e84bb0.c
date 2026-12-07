#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e84bb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb31a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e84bb0(struct s_143e84bb0_0 *a1)
{
    struct s_143e84bb0_32 *v1;
    uint8_t local_24[12];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xafa09f8beeee7fb7;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143eb31a0(local_24, *(uint32_u *)a1->f0x0_64);
    v1 = (struct s_143e84bb0_32 *)a1->f0x8_64;
    v1->f0x8_32 = *(uint32_u *)&local_24[8];
    v1->f0x0_64 = *(uint64_u *)local_24;
    return sub_144d9dab0(&g_14aad44e0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e89020.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaecf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e89020(struct s_143e89020_0 *a1)
{
    struct s_143e89020_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_20[12];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfcb8dfe9665755db;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e89020_32 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    *(uint32_u *)&local_20[8] = v2;
    *(uint64_u *)local_20 = v1->f0x0_64;
    v3 = ((int32_t (*)(FD_ANYARGS))sub_143eaecf0)(local_20, (uint8_t)v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}

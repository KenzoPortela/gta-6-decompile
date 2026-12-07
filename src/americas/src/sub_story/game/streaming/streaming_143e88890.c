#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e88890.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf180.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e88890(struct s_143e88890_0 *a1)
{
    struct s_143e88890_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa2c87b322a9f541;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e88890_32 *)a1->f0x0_64;
    sub_143eaf180(v1->f0x0_64, v1->f0x8_64);
    return sub_144d9dab0(&g_14aad44e0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8cd90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8cc70.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9e3b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e8cd90(struct s_143e8cd90_0 *a1)
{
    struct s_143e8cd90_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x319e2840072f6107;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8cd90_32 *)a1->f0x0_64;
    v2 = ((int8_t (*)(FD_ANYARGS))sub_143e9e3b0)(v1->f0x0_32, v1->f0x8_64, (uint8_t)v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e89d00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c0c090.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea65a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e89d00(struct s_143e89d00_0 *a1)
{
    struct s_143e89d00_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc1a5c0029bf076f3;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e89d00_32 *)a1->f0x0_64;
    v2 = sub_143eabbd0(v1->f0x0_32, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}

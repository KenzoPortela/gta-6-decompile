#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8ca20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9f2f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e8ca20(struct s_143e8ca20_0 *a1)
{
    struct s_143e8ca20_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3b4847f6025e2fb2;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8ca20_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = (void *)v1->f0x18_64;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    v4 = ((int8_t (*)(FD_ANYARGS))sub_143e9f2f0)(v1->f0x0_32, &local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}

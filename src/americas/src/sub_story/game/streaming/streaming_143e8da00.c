#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8da00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9b220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e8da00(struct s_143e8da00_0 *a1)
{
    struct s_143e8da00_32 *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5a40ea054c33f259;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8da00_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_143e9bf10)(&local_28, v1->f0x0_32, v1->f0x8_32, (uint8_t)v1->f0x10_32);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}

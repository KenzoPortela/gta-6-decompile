#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8c930.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c052d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9f890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e8c930(struct s_143e8c930_0 *a1)
{
    struct s_143e8c930_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa88bd51a7a9006d3;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8c930_32 *)a1->f0x0_64;
    v2 = ((int32_t (*)(FD_ANYARGS))sub_143e9f890)(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, (uint8_t)v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}

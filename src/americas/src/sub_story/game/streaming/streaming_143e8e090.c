#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8e090.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_143c14720.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9b220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e8e090(struct s_143e8e090_0 *a1)
{
    struct s_143e8e090_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6;
    uint32_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd790c2f4b1f419c5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8e090_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_32;
    v5 = v1->f0x8_32;
    local_18 = v1->f0x20_32;
    v6 = sub_143e9b220(v4, v5, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}

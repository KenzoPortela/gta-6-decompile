#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8c430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c0a020.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9fd00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e8c430(struct s_143e8c430_0 *a1)
{
    struct s_143e8c430_32 *v1;
    uint32_t v2;
    bool v3;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1ebdca38fb69a046;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8c430_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x28_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    v4 = sub_143e9fd00(&local_38, &local_28, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}

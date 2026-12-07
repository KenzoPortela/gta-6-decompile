#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bb880.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1800.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1870.h"

int8_t sub_1458bb880(struct s_1458bb880_0 *a1)
{
    uint64_t v1, v7;
    uint8_t v2, v4, v5, v6;
    uint128_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_141bd1870(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else if ((a1->f0xb2d_8 & 8) != 0) {
        v2 = 1;
    } else {
        v3 = *(uint128_t *)((void *)a1 + 2528);
        v4 = (int8_t)a1->f0xb30_8 < 0;
        v5 = (a1->f0x518_32 >> 21) & 1;
        local_38 = *(uint128_t *)((void *)a1 + 2544);
        local_28 = v3;
        v6 = v5 & v4;
        v7 = sub_141bd1800(&local_28, &local_38);
        v2 = (uint8_t)v7 | v6;
    }
    return v2;
}

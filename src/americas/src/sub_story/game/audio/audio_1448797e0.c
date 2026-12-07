#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448797e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_144879860.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_1448797e0(struct s_1448797e0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint128_t local_38;
    uint8_t local_20[16];

    if ((int8_t)a1->f0x47_8 < 0) {
        local_38 = *(uint128_u *)&a1->f0x38_64;
    } else {
        sub_1401bd1f0(&local_38, a1->f0x38_64, a1->f0x40_16);
    }
    sub_144879860(local_20, &local_38);
    v1 = *(uint64_u *)local_20;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_20[15] < 0 ? (uint64_t)local_20 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb),   &v2);
    *(uint32_u *)a2 = v2;
    sub_1403c9020(local_20);
    return;
}

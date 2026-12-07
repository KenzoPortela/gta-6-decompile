#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ebfa50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/streaming/streaming_141907680.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"

void sub_145ebfa50(struct s_145ebfa50_0 *a1)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v5, v8, v9;
    struct s_145ebfa50_0 *v3;
    uint32_t local_38;

    v1 = *(uint64_u *)&g_147bc47c0;
    v2 = *(uint32_u *)&g_147bc47b8;
    v3 = (struct s_145ebfa50_0 *)(((uint64_t)((uint32_t)(((uint64_t)a1 - v1 + 32) >> 5) & (v2 - 1)) << 5) + v1);
    v4 = v2;
    for (;;) {
        if (v3->f0x0_32 == 0 && v3->f0x4_32 == 0 && v3->f0x8_32 == 0 && v3->f0xc_32 == 0) break;
        sub_140e1e360(v3, 4, &local_38);
        v5 = v4 - 1;
        v6 = (uint32_t)v4;
        v7 = ((uint64_t)(local_38 & v5) << 5) + v1;
        if ((uint32_t)(((((uint64_t)a1 < v7 ? v6 : 0) << 5) + (uint64_t)a1 - v7) >> 5) >= (uint32_t)(((((uint64_t)v3 < v7 ? v6 : 0) << 5) + (uint64_t)v3 - v7) >> 5)) {
            v8 = v5;
        } else {
            *(v256_u *)a1 = *(v256_u *)v3;
            v9 = *(uint32_u *)&g_147bc47b8;
            v1 = *(uint64_u *)&g_147bc47c0;
            v8 = v9 - 1;
            a1 = v3;
            v4 = v9;
        }
        v3 = (struct s_145ebfa50_0 *)(((uint64_t)(v8 & (uint32_t)(((uint64_t)v3 - v1 + 32) >> 5)) << 5) + v1);
    }
    *(uint128_u *)a1 = 0;
    *(uint32_u *)&g_147bc47bc = *(uint32_u *)&g_147bc47bc - 1;
    return;
}

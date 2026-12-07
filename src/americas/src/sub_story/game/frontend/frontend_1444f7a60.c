#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f7a60.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/text/text_1444ee5c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_1444f7a60(void *a1)
{
    uint128_t v1;
    struct s_1444f7a60_32 *v2;
    struct s_1444f7a60_33 *v3;
    struct s_1444f7a60_34 *v4;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444f7a60_32 *)sub_140d35050(local_10);
    if (v2 != NULL && (uint8_t)(v2->f0xfa_8 - 5) <= 1) {
        v3 = (struct s_1444f7a60_33 *)sub_144fe39f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1444f7a60_34 *)sub_1408a3b20(v3->f0x78_64, 511);
            if (v4 != NULL) {
                v4->f0x878_32 = 0xbf800000;
            }
        }
    }
    return;
}

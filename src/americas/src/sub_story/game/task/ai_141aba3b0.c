#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141aba3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_141aba3b0(struct s_141aba3b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v6, v7, v8, v9, v10, v11;
    struct s_141aba3b0_32 *v3;
    struct s_141aba3b0_33 *v4;
    int32_t v5;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141aba3b0_32 *)sub_140d35050(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141aba3b0_33 *)sub_144f1bf10(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x24_32;
    if (v5 < 1) {
        return;
    }
    v6 = (int64_t)v5 << 6;
    if (a2 == 0) {
        v7 = v6 + ((int64_t)v5 << 7);
        v8 = 0;
        for (;;) {
            v9 = v4->f0x30_64;
            *(uint32_u *)local_30 = 0;
            sub_141aba480(v9 + v8, 0.0, 0, local_30, 0, 1);
            v8 = v8 + 192;
            if (v7 == v8) {
                return;
            }
        }
    }
    v10 = v6 + ((int64_t)v5 << 7);
    v11 = 0;
    do {
        sub_1405d4080(v4->f0x30_64 + v11, 0);
        sub_1412b0c80(v4->f0x30_64 + v11);
        v11 = v11 + 192;
    } while (v10 != v11);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f3930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_1413dadb0.h"
#include "americas/src/sub_story/game/peds/peds_141c3cc80.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f3930(struct s_1444f3930_0 *a1, struct s_1444f3930_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v4, v5, v6, v9;
    struct s_1444f3930_32 *v3;
    struct s_1444f3930_33 *v7;
    struct s_1444f3930_34 *v8;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444f3930_32 *)sub_140350170(local_20);
        if (v3 != NULL && v3->f0x30_8 == 4) {
            v4 = sub_14059ee00(v3);
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v4 != 0) {
                return rdi;
            }
        }
    }
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    *(uint64_u *)local_20 = v5;
    *(uint64_u *)&local_20[8] = v6;
    if (v5 == 0) {
        rdi = 0;
        return rdi;
    }
    v7 = (struct s_1444f3930_33 *)sub_14526e340(local_20);
    if (v7 != NULL) {
        v8 = (struct s_1444f3930_34 *)sub_144f3e9a0(v7->f0x9c_32, 0, 0xffffffff);
        if (v8 != NULL) {
            v9 = sub_1413dadb0(v8->f0x138_64, v8->f0x140_16);
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint32_t)v9 != 0) {
                return rdi;
            }
            if ((uint8_t)sub_141c3cc80(v8->f0x1e0_64) != 0) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}

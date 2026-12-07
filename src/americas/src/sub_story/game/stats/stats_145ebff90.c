#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ebff90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/audio/audio_142a17ed0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

struct s_145ebff90_0 *sub_145ebff90(struct s_145ebff90_0 *a1, struct s_145ebff90_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 != 0 && (v1 & 0xfffffff) == 0) {
        v3 = sub_145503b80(v2, 87);
        sub_142997910(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 784;
            v6 = (void *)a1->f0x8_64;
            v7 = 0;
            do {
                *(uint64_u *)(v6 + v7) = 0x8080808080808080;
                *(uint64_u *)(v6 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 784;
            } while (v5 != v7);
        }
        sub_142a18cc0(a1, a2);
    } else {
        a1->f0x0_32 = v1;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}

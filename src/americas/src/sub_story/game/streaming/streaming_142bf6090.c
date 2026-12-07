#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf61e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int32_t sub_142bf6090(struct s_142bf61e0_0 *a1, struct s_142bf6090_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_142bf6090_32 *v2;
    struct s_142bf6090_33 *v3;
    uint64_t v4, v7;
    void *v5, *v9;
    float v6, v8;
    uint8_t local_38[8];

    v1 = a2->f0x9c_32;
    v2 = (struct s_142bf6090_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142bf6090_33 *)sub_144f68b80(v1);
    if (v3 == NULL || (int32_t)v3->f0x5f2c_32 < 1) {
        v4 = sub_1450a0e20(a2, 0);
        v5 = (void *)v2 + 5264;
        sub_141083180(v2->f0x8_64, local_38, v5, v2->f0x1318_32);
        if ((uint8_t)v4 == 0) {
            sub_141083180(v2->f0x8_64, local_38, v5, v2->f0x1318_32);
            v6 = *(float_u *)&local_38[4];
            if (!(2.001f > v6)) {
                v7 = 4;
                return sub_142bf61e0(a1, a2, v7, a3);
            }
            if (!(1.501f > v6)) {
                v7 = 3;
                return sub_142bf61e0(a1, a2, v7, a3);
            }
            v7 = (uint32_t)!(0.1f > v6) + 1;
            return sub_142bf61e0(a1, a2, v7, a3);
        }
        v8 = *(float_u *)&local_38[4];
    } else {
        v9 = (void *)v2 + 5264;
        sub_141083180(v2->f0x8_64, local_38, v9, v2->f0x1318_32);
        v8 = *(float_u *)&local_38[4];
    }
    v7 = (uint32_t)!(2.001f > v8) + 3;
    return sub_142bf61e0(a1, a2, v7, a3);
}

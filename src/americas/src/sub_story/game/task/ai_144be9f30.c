#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144be9f30(struct s_144be9f30_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144be9f30_32 *v4;
    struct s_144be9f30_33 *v5;
    int32_t v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 2;
    } else {
        v4 = (struct s_144be9f30_32 *)sub_14526e340(local_18);
        if (v4 == NULL) {
            v3 = 2;
        } else {
            v5 = (struct s_144be9f30_33 *)sub_144db7b80(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 2;
            } else {
                v6 = v5->f0x4dc_32 << 29;
                v3 = v6 != 536870912 ? v6 >> 29 : 2;
            }
        }
    }
    return v3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_145ebef30.h"

void sub_144be9760(struct s_144be9760_0 *a1, struct s_144be9760_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7;
    struct s_144be9760_32 *v5;
    struct s_144be9760_33 *v6;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_144be9760_32 *)sub_14526e340(local_38);
        if (v5 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = (struct s_144be9760_33 *)sub_144eda820(v5->f0x9c_32);
            if (v6 != NULL) {
                v7 = sub_145ebef30(v6->f0x18_32);
                if (v7 == 0) {
                    v3 = 0;
                    v4 = 0;
                } else {
                    sub_140445690(v7, local_28);
                    v3 = *(uint64_u *)local_28;
                    v4 = *(uint64_u *)&local_28[8];
                }
            } else {
                v3 = 0;
                v4 = 0;
            }
        }
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = (uint32_t)(v3 >> 32);
    a1->f0x8_32 = v4;
    a1->f0xc_32 = (uint32_t)(v4 >> 32);
    return;
}

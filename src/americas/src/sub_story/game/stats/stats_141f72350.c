#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141f72350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b3d0.h"
#include "americas/src/sub_story/game/camera/camera_142434c60.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141f72350(struct s_141f72350_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2;
    uint8_t v3;
    uint32_t v5, v6, v11;
    struct s_141f72350_32 *v7;
    struct s_141f72350_33 *v8;
    struct s_141f72350_34 *v9;
    struct s_141f72350_35 *v10;

    v1 = a1->f0x8_16;
    v2 = sub_1404e8550(v1);
    if ((uint32_t)v2 == 0) {
        v3 = 0;
        return (a1->f0x550_f32 > 0.0f) | v3;
    }
    v4 = v1;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (struct s_141f72350_32 *)sub_142436ad0(a1->f0x0_64, v4, v5);
        if (v7 == NULL) goto continue_b10;
        v8 = (struct s_141f72350_33 *)a1->f0x490_64;
        if (v8 != NULL && (v8->f0x4_32 & 0xc0000) == 0x40000) {
            v9 = (struct s_141f72350_34 *)sub_144fa1860(v7->f0x9c_32);
            if (v9 != NULL) {
                if ((uint8_t)sub_14150b3d0(v9->f0x8_64) != 0) break;
            }
            v10 = (struct s_141f72350_35 *)sub_144edcc30(v7, 0);
            if (v10 != NULL && *(int8_t *)(v10->f0x10_64 + 849) >= 0) break;
        }
        v4 = a1->f0x8_16;
        v6 = v6 + 1;
    continue_b10:
        v11 = v5 + 1;
        v2 = sub_1404e8550(v4);
        if (v11 >= (uint32_t)v2) {
            v3 = v6 != 0;
            return (a1->f0x550_f32 > 0.0f) | v3;
        }
        v5 = v11;
    }
    return 0;
}

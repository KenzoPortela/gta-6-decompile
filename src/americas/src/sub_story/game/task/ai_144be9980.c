#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_144be9980(struct s_144be9980_0 *a1, struct s_144be9980_1 *a2)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v3, v5;
    struct s_144be9980_32 *v4;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    if (a2 == NULL) {
        *(uint128_u *)a1 = 0;
    } else {
        v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
        if (v1 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            v4 = (struct s_144be9980_32 *)sub_144f02e30(v1, 0);
            if (v4 == NULL) {
                v2 = 0;
                v3 = 0;
            } else {
                v5 = sub_144f3a220(v4->f0xe80_32);
                if (v5 == 0) {
                    v2 = 0;
                    v3 = 0;
                } else {
                    sub_140445690(v5, local_28);
                    v2 = *(uint64_u *)local_28;
                    v3 = *(uint64_u *)&local_28[8];
                }
            }
        }
        a1->f0x0_32 = v2;
        a1->f0x4_32 = (uint32_t)(v2 >> 32);
        a1->f0x8_32 = v3;
        a1->f0xc_32 = (uint32_t)(v3 >> 32);
    }
    return;
}

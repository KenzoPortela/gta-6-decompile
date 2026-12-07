#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144be9180(struct s_144be9180_0 *a1)
{
    struct s_144be9180_32 *v1;
    uint64_t v2, v3, v6;
    struct s_144be9180_33 *v4;
    struct s_144be9180_34 *v5;
    uint8_t local_28[16];

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint128_t *)local_28 = 0;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_144be9180_33 *)sub_144da6540(v1->f0x9c_32);
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            v5 = (struct s_144be9180_34 *)v4->f0x1080_64;
            if (v5 == NULL) {
                v2 = 0;
                v3 = 0;
            } else if ((v5->f0xb4_8 & 2) == 0) {
                v2 = 0;
                v3 = 0;
            } else {
                v6 = sub_140bc0170(v5->f0xf8_32);
                if (v6 == 0) {
                    v2 = 0;
                    v3 = 0;
                } else {
                    sub_140445690(v6, local_28);
                    v2 = *(uint64_u *)local_28;
                    v3 = *(uint64_u *)&local_28[8];
                }
            }
        }
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = (uint32_t)(v2 >> 32);
    a1->f0x8_32 = v3;
    a1->f0xc_32 = (uint32_t)(v3 >> 32);
    return;
}

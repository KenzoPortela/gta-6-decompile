#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"

void sub_144515fe0(struct s_144515fe0_0 *a1, struct s_144515fe0_1 *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v10;
    struct s_144515fe0_32 *v5;
    uint32_t v8;
    struct s_144515fe0_33 *v9;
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
        v5 = (struct s_144515fe0_32 *)sub_140d35050(local_38);
        if (v5 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = sub_144f516d0(v5->f0x9c_32);
            if (a3 > 7) {
                v3 = 0;
                v4 = 0;
            } else if (v6 == 0) {
                v3 = 0;
                v4 = 0;
            } else {
                v7 = (int64_t)a3 * 112;
                v8 = *(uint32_u *)(v6 + v7 + 132);
                if ((~v8 & 0x3fffff) == 0) {
                    v3 = 0;
                    v4 = 0;
                } else {
                    v9 = *(ptr_u *)&g_14ab7ee48;
                    v10 = sub_144f37d70(v9->f0x0_32, v9->f0x8_64, v8, *(uint32_u *)(v6 + 96 + v7 + 40));
                    if (v10 == 0) {
                        v3 = 0;
                        v4 = 0;
                    } else {
                        sub_140445690(v10, local_28);
                        v3 = *(uint64_u *)local_28;
                        v4 = *(uint64_u *)&local_28[8];
                    }
                }
            }
        }
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = (uint32_t)(v3 >> 32);
    a1->f0x8_32 = v4;
    a1->f0xc_32 = (uint32_t)(v4 >> 32);
    return;
}

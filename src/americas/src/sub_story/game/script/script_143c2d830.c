#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2d830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_1437ff3b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int8_t sub_143c2d830(struct s_143c2d830_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    struct s_143c2d830_32 *v3;
    struct s_1437ff4f0_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c2d830_32 *)sub_1407ba630(local_20);
        if (v3 != NULL) {
            v4 = (struct s_1437ff4f0_0 *)sub_1451e6790(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = sub_1437ff4f0(v4, a2, a3);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

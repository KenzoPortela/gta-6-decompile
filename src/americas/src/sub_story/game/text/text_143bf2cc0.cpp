#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143bf2cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14006bf90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/stats/stats_1412b2c00.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/text/text_142bea690.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

void class_146340890::vf3(void *a2)
{
    uint32_t v1, v2, v3;
    struct s_1450bc1b0_1 *v4;
    uint128_t v5;
    uint8_t local_410[16];
    uint64_t local_400;
    uint128_t local_3f8;
    uint8_t local_3e8[24];
    uint32_t local_3c8;
    uint8_t local_4e[38];

    if (*(uint8_t *)&g_149e58138 == 0) {
        if ((uint8_t)sub_14006bf90() == 0) {
            v1 = this->f0x8_32;
            v2 = this->f0xc_32;
            local_400 = 0xffffffffffffffff;
            v3 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
            sub_1453cee00(&local_3c8, v1, v3);
            *(uint64_u *)local_410 = (uint64_t)local_3c8 | 0xffffffff00000000;
            *(uint32_u *)&local_410[8] = v2;
            *(uint32_u *)&local_410[12] = 0xffffffff;
            sub_1413280b0(((struct s_14077d5c0_0 *)(local_410)));
            sub_145213ee0(((struct s_140196350_32 *)(&local_400)), ((struct s_140196350_32 *)(&local_3c8)));
            if (local_3c8 - 1 <= 0xfffffffc) {
                sub_1452b3070(((struct s_1402232b0_2 *)(&local_3c8)));
                v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                local_3f8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_3f8, &local_3c8);
                v5 = *(uint128_u *)local_410;
                *(uint64_u *)&local_3e8[16] = local_400;
                *(uint128_t *)local_3e8 = v5;
                sub_1412b2c00(&g_14a98d8e0, ((struct s_140001830_35 *)(local_3e8)), v4, ((uint64_t)(&local_3c8)), 0, 0);
                sub_144de1380(local_4e);
            }
        }
    }
    return;
}

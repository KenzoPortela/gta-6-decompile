#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be6600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_144be66e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_144be6600(struct s_144be6600_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_144be6600_32 *v1;
    uint32_t v2;
    struct s_144be6600_33 *v3;
    void *v4;
    struct s_14399c030_0 *v5;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = *(ptr_u *)&g_14a9e9058;
    local_50 = (uint64_t)a1;
    v2 = v1->f0x80_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1->f0x78_64 + ((uint64_t)(a2 % v2) << 3));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a2) goto continue_144be6642;
        v4 = (void *)v3 + 16;
        local_58 = (uint64_t)v4;
        if (a1 == NULL) break;
        if (a3 == 0) {
            sub_1424d1610(v4, a1);
        } else {
            sub_1424d1640(v4, a1, 0);
        }
        v5 = (struct s_14399c030_0 *)sub_145226dc0(a1->f0x9c_32);
        if (v5 == NULL) break;
        *(ptr_u *)local_48 = &local_58;
        *(uint8_t *)&local_48[8] = a3;
        *(ptr_u *)&local_48[16] = &local_50;
        *(ptr_u *)local_30 = local_48;
        *(ptr_u *)&local_30[8] = (void *)sub_144be66e0;
        *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_14399c030(v5, local_30);
        break;
    continue_144be6642:
        v3 = (struct s_144be6600_33 *)v3->f0x199e0_64;
    }
    return;
}

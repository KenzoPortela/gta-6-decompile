#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142095c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t sub_142095c20(uint32_t a1)
{
    struct s_142095c20_32 *v1;
    struct s_142095c20_33 *v2;
    uint8_t local_45;
    uint32_t local_44;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = *(ptr_u *)&g_14ab56e38;
    local_44 = a1;
    v2 = (struct s_142095c20_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint32_t)sub_1439a6a70(v2->f0x680_32) != 0) {
            *(ptr_u *)local_40 = &local_45;
            *(ptr_u *)&local_40[8] = &local_44;
            *(ptr_u *)local_30 = local_40;
            local_45 = 0;
            *(ptr_u *)&local_30[8] = (void *)sub_143d5f080;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_14399c030(v2, local_30);
            return local_45;
        }
    }
    return 0;
}

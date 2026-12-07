#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ddbb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/task/ai_142ddbc00.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_142ddbb90(struct s_142ddbb90_0 *a1)
{
    uint32_t v1;
    struct s_14399c030_0 *v2;
    uint8_t local_29[1];
    uint8_t local_28[32];

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e52860(v1) != 0) {
            v2 = (struct s_14399c030_0 *)sub_145226dc0(v1);
            if (v2 != NULL) {
                *(ptr_u *)local_28 = local_29;
                *(ptr_u *)&local_28[8] = (void *)sub_142ddbc00;
                *(ptr_u *)&local_28[16] = (void *)sub_140004380;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_14399c030(v2, local_28);
            }
        }
    }
    return;
}

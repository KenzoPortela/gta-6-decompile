#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fdb470.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

uint64_t sub_141fdb470(uint32_t a1, uint32_t a2)
{
    struct s_14399c030_0 *v1;
    uint64_t v2;
    uint64_t local_48;
    uint8_t local_40[12];
    uint8_t local_30[32];

    local_48 = 0;
    v1 = (struct s_14399c030_0 *)sub_145226dc0(a1);
    if (v1 != NULL) {
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_142dbf570;
        *(uint32_u *)&local_40[8] = a2;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_14399c030(v1, local_30);
        v2 = local_48;
    } else {
        v2 = 0;
    }
    return v2;
}

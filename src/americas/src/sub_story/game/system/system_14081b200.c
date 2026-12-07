#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14081b200.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145ea68e0.h"

void sub_14081b200(struct s_140813660_0 *a1)
{
    uint8_t local_29[1];
    uint8_t local_28[32];

    sub_14222d390(0);
    sub_1422161f0(sub_140004380);
    ((void (*)(FD_ANYARGS))sub_145ea68e0)(128);
    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_145955790;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_142240da0(local_28);
    sub_140813660(a1, 2);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1449538b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"

void class_146696ce0__vf5(uint64_t a1, struct s_1449538b0_1 *a2, float a3, uint8_t a4)
{
    uint64_t local_40;
    uint8_t local_38[21];
    uint8_t local_20[32];

    *(ptr_u *)&local_38[8] = (void *)a2 + 32;
    *(ptr_u *)local_38 = (void *)&g_1462feb60;
    *(float_u *)&local_38[16] = a3;
    *(uint8_t *)&local_38[20] = a4;
    local_40 = (uint64_t)local_38;
    *(ptr_u *)local_20 = &local_40;
    *(ptr_u *)&local_20[8] = (void *)sub_142fddad0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144efb860(a2->f0x28_64, local_20);
    return;
}

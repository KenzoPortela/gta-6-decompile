#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142131130.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/script/script_1401936d0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"

void sub_142131130(struct s_142131130_0 *a1, uint64_t a2)
{
    uint64_t local_40;
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)&local_38[8] = a1;
    *(ptr_u *)local_38 = (void *)&g_1462feb60;
    *(uint64_u *)&local_38[16] = a2;
    local_40 = (uint64_t)local_38;
    *(ptr_u *)local_20 = &local_40;
    *(ptr_u *)&local_20[8] = (void *)sub_1401936d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144efb860(a1->f0x8_64, local_20);
    return;
}

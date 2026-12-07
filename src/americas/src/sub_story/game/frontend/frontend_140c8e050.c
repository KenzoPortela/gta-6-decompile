#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e050.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/system/system_140c8e0f0.h"
#include "americas/src/sub_story/game/script/script_1421c6d50.h"
#include "americas/src/sub_story/game/script/script_1421c6d60.h"

void sub_140c8e050(uint8_t a1)
{
    struct s_140c8e0f0_0 *v1;
    uint8_t local_42[1];
    uint8_t local_41[1];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(ptr_u *)&g_1499aad30;
    *(ptr_u *)local_20 = local_41;
    *(ptr_u *)&local_20[8] = (void *)sub_1421c6d50;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(ptr_u *)local_40 = local_42;
    *(ptr_u *)&local_40[8] = (void *)sub_1421c6d60;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_140c8e0f0(v1, 0, 0, 50, a1, local_40, local_20);
    return;
}

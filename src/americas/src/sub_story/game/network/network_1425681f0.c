#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1425681f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_141885dd0.h"
#include "americas/src/sub_story/game/audio/audio_142568270.h"

void sub_1425681f0(uint32_t a1, uint8_t a2)
{
    uint32_t local_44;
    uint8_t local_40[32];
    uint8_t local_20[32];

    local_44 = a1;
    if (a2 == 0) {
        *(ptr_u *)local_40 = &local_44;
        *(ptr_u *)&local_40[8] = (void *)sub_142568270;
        *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_141885dd0(local_40);
    } else {
        *(ptr_u *)local_20 = &local_44;
        *(ptr_u *)&local_20[8] = (void *)sub_142568270;
        *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_142568280(local_20, 1);
    }
    return;
}

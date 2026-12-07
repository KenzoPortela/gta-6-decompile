#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0480.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141885d70.h"
#include "americas/src/sub_story/game/task/ai_141885dd0.h"
#include "americas/src/sub_story/game/audio/audio_142568270.h"

void sub_1457d0480(void *a1)
{
    sub_1457d04a0(a1);
    sub_141885d70(); return;
}

void sub_1457d04a0(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142568630;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141885dd0(local_20);
    return;
}

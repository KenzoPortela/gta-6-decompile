#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142568730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_142568270.h"
#include "americas/src/sub_story/game/network/network_142568780.h"

void sub_142568730(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142568780;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142568280(local_20, 0);
    return;
}

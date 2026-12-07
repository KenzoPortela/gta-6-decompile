#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a92180.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_141d10c60.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"

void sub_145a92180(void *a1, uint32_t a2)
{
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[32];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_48;
    *(ptr_u *)&local_20[8] = (void *)sub_142a0d710;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    local_48 = (uint64_t)a1;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_50 = (uint64_t)a1;
    *(ptr_u *)local_40 = &local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_142a0d720;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_141d10c60(a1 + 5616, a2, local_40, 0x4e20, local_20);
    return;
}

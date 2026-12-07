#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400935d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1427502b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e68790.h"

void sub_1400935d0(struct s_1400935d0_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if ((a1->f0xe9_8 & 0x20) != 0) {
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1427502b0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
        return;
    }
    sub_144e68790(a1->f0x9c_32); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436fc300.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140cae420.h"
#include "americas/src/sub_story/game/task/ai_1436a72f0.h"

uint64_t class_1464ca9d0__vf61(void)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    sub_140cae4c0();
    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1436a72f0;
        local_28 = v1;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = sub_1402e5b80(4, local_20);
    }
    return v1;
}

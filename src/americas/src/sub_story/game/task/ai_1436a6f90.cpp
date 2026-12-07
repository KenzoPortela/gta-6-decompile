#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a6f90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/text/text_141b3a810.h"
#include "americas/src/sub_story/game/task/ai_1436a72f0.h"

void class_1464caef0::vf61()
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 != 0) {
        local_30 = v1;
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_1436a72f0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    sub_141b3a810(((char *)((void *)this)) + 2748);
    return;
}

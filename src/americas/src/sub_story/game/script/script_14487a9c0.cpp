#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487a9c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/script/script_14487ac70.h"
#include "americas/src/sub_story/game/task/ai_145009300.h"

uint64_t class_1466899e0::vf53(struct s_1400580f0_0 *a2)
{
    uint64_t v1;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = sub_145009300(((struct s_14023cbc0_0 *)(a2)));
    if ((uint8_t)v1 != 0 && (int8_t)a2->f0x4a_8 <= -1) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_14487ac70;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)this;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v1 = sub_140242550(local_30);
    }
    return v1;
}

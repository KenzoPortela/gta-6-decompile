#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b5b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1420c7fa0.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/animation/animation_144f65b50.h"
#include "americas/src/sub_story/game/script/script_14536b2e0.h"

void sub_140f6b5b0(struct s_140f6b5b0_0 *a1)
{
    struct s_140f6b5b0_32 *v1;
    uint8_t local_39;
    uint64_t local_38;
    uint8_t local_30[32];

    if ((uint8_t)sub_14536b2e0(a1->f0x1e0_64, a1->f0x21c_32, 0) != 0) {
        local_39 = 0;
        v1 = (struct s_140f6b5b0_32 *)a1->f0x1e0_64;
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_14435cfc0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)&local_39;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_144f65b50(v1->f0x68_64, local_30);
        if (local_39 == 0) {
            sub_1420c7fa0(a1->f0x1e0_64, a1->f0x21c_32);
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0da20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140a5c860.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/audio/audio_142d45f50.h"

void sub_141a0da20(struct s_141a0da20_0 *a1)
{
    uint64_t v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    a1->f0x1d8_8 = 1;
    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 != 0) {
        if ((uint8_t)sub_140a5c950(a1->f0x20_64, a1->f0x28_16, v1) != 0) {
            *(ptr_u *)local_20 = local_21;
            *(ptr_u *)&local_20[8] = (void *)sub_142d45f50;
            *(ptr_u *)&local_20[16] = (void *)sub_140004380;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_20);
        }
    }
    return;
}

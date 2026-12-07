#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5e330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/audio/audio_140323470.h"
#include "americas/src/sub_story/game/control/control_1408d03e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_143e7ef10.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_143e5e330(struct s_143e5e330_0 *a1)
{
    struct s_140323470_0 *v1;
    uint8_t local_30[32];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v1 = *(ptr_u *)(*(uint64_u *)&g_149feefc8 + 336);
            sub_140323470(v1);
            *(ptr_u *)local_30 = a1;
            *(ptr_u *)&local_30[8] = (void *)sub_143e7ef10;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1408d03e0(v1, local_30);
            return 1;
        }
    }
    sub_1402b5780(a1->f0x0_64, a1->f0x8_32, 0);
    return 1;
}

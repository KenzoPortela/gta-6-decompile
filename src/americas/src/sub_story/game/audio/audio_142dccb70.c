#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dccb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_142dccbf0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

void sub_142dccb70(struct s_142dccb70_0 *a1, struct s_142dccb70_1 *a2)
{
    struct s_142dccb70_32 *v1;
    uint64_t v2;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (struct s_142dccb70_32 *)sub_144ef6110(a2->f0x9c_32);
    if (v1 != NULL) {
        if (sub_144f81f90(v1->f0x128_32) != 0) {
            v2 = a1->f0x8_64;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_142dccbf0;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            *(uint64_u *)local_40 = v2 & 0xfffffffffffffff0;
            *(ptr_u *)&local_40[8] = a2;
            sub_1402e5b80(4, local_30);
        }
    }
    return;
}

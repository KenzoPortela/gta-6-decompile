#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143018d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/peds/peds_143018da0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"

void sub_143018d20(uint32_t a1, uint32_t a2)
{
    struct s_143018d20_32 *v1;
    uint64_t local_30;
    uint8_t local_28[32];

    if ((uint8_t)sub_1406618e0(a2, 10) != 0) {
        v1 = (struct s_143018d20_32 *)((void * (*)(FD_ANYARGS))sub_1405e46f0)(a1, 10);
        if (v1 != NULL) {
            if ((uint8_t)sub_144ecebe0(v1->f0x9c_32) != 0) {
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_143018da0;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                local_30 = (uint64_t)v1;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_28);
            }
        }
    }
    return;
}

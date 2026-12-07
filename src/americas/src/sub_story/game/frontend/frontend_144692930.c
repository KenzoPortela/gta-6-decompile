#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144692930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_144692930(struct s_144692930_0 *a1)
{
    uint64_t v1;
    uint8_t local_20[16];

    v1 = sub_1451cada0(a1->f0x9c_32);
    if (v1 != 0) {
        if ((uint32_t)sub_140668f90(sub_140669080(a1, 0, 0)) == 4) {
            *(uint32_u *)local_20 = 0x1000000;
            *(uint16_u *)&local_20[4] = 0;
            *(uint64_u *)&local_20[8] = 0x100000002;
            sub_140407090(v1 + 5136, 1, 1, local_20);
        }
    }
    return;
}

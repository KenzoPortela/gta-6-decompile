#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144516250.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1440f85f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144516250(struct s_144516250_0 *a1)
{
    uint64_t v1, v2;
    struct s_1440f85f0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1440f85f0_0 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            sub_1440f85f0(v3, 1); return;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed3d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266f990.h"

void sub_144bed3d0(uint32_t a1, struct s_144bed3d0_1 *a2)
{
    uint64_t v1, v2, v3;
    struct s_14266f990_1 *v4;
    uint8_t local_20[16];

    v1 = sub_1415a98f0(a1);
    if (v1 != 0) {
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        *(uint64_u *)local_20 = v2;
        *(uint64_u *)&local_20[8] = v3;
        if (v2 != 0) {
            v4 = (struct s_14266f990_1 *)sub_140350170(local_20);
            if (v4 != NULL) {
                sub_14266f990(v1, v4); return;
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1fef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_141851c50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

float sub_144c1fef0(struct s_144c1fef0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v6;
    struct s_144c1fef0_32 *v4;
    struct s_144c1fef0_33 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144c1fef0_32 *)sub_140350170(local_28);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_144c1fef0_33 *)sub_144fa4e80(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = v5->f0x270_32;
                if (v6 == 0) {
                    v3 = 0;
                } else {
                    v3 = as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)v5->f0x258_32 / (float)(int64_t)(uint64_t)v6));
                }
            }
        }
    }
    return as_f32(v3);
}

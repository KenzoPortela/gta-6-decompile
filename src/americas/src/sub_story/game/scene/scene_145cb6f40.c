#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb6f40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_145cb6f40(void)
{
    struct s_145cb6f40_32 *v1;
    struct s_145cb6f40_33 *v2;
    uint64_t v3, v4;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_145cb6f40_33 *)sub_144dd7510(v1->f0x9c_32);
        sub_1413ca1f0(local_18, v1->f0x20_64);
        *(uint64_u *)local_18 = *(uint32_u *)local_18;
        if (v2 != NULL) {
            v3 = (uint32_t)sub_140d8bf10(v2->f0x20_64, v2->f0x9c_32);
            v4 = (uint64_t)&local_20;
        } else {
            v3 = 0;
            v4 = 0;
        }
        local_20 = v3;
        sub_140d8e2d0(0xd4fc6b9, 0, local_18, v4, 0);
    }
    return;
}

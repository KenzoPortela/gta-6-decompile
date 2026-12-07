#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c25a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"

void sub_143c25a70(struct s_143c25a70_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v5, v6;
    struct s_143c25a70_32 *v3;
    struct s_1412b3d80_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c25a70_32 *)sub_140350170(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1412b3d80_0 *)sub_1412b3d10(v3->f0x9c_32);
    if (a2 == 0) {
        if (v4 == NULL) {
            return;
        }
        v5 = 32;
        v6 = 0;
    } else {
        if (v4 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 59, 1, 1, 1, 1, 5);
            v4 = (struct s_1412b3d80_0 *)sub_1412b3d10(v3->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
        }
        v5 = 32;
        v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_1412b3d80(v4, v5, v6, 0); return;
}

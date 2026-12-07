#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c259a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_141171240.h"
#include "americas/src/sub_story/game/scene/scene_141a33b30.h"
#include "americas/src/sub_story/game/vfx/vfx_142083150.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"

void sub_143c259a0(struct s_143c259a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_143c259a0_32 *v3;
    void *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c259a0_32 *)sub_140350170(local_20);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 != 3) {
        sub_142083150(v3, a2, __noarg, __noarg); return;
    }
    v4 = sub_1451ccaf0(v3);
    if (v4 != 0) {
        v5 = (void *)(v4 + 16);
        if ((uint8_t)a2 == 0) {
            sub_141a33b30(v5, 3, 0x48391b87); return;
        }
        sub_141171240(v5, 3, 0x48391b87); return;
    }
    sub_142083150(v3, a2, __noarg, __noarg); return;
}

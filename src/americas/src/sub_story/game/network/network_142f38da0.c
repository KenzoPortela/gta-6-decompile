#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f38da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

void sub_142f38da0(struct s_142f38da0_0 *a1, uint32_t a2)
{
    struct s_142f38da0_32 *v1;
    struct s_142f38da0_33 *v2;
    struct s_142f38da0_34 *v3;
    uint32_t v4, v5;
    struct s_142f38da0_35 *v6;

    v1 = *(ptr_u *)&g_149e40a68;
    v2 = (struct s_142f38da0_33 *)sub_1400ff260(v1->f0xf0_64, v1->f0xf8_16, a2);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142f38da0_34 *)sub_140fc6620(v2->f0xc_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x0_32;
    if (v4 != 0) {
        sub_140c80070(a1, v4);
    }
    v5 = v3->f0x8_32;
    if (v5 != 0) {
        v6 = (struct s_142f38da0_35 *)sub_144edb7b0(a1->f0x9c_32);
        if (v6 != NULL) {
            v6->f0x1810_32 = v5;
        }
    }
    return;
}

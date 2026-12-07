#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_141b97dc0(struct s_141b97dc0_0 *a1)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (sub_144dd30d0(v1) == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x20009, 1, 1, 1, 0, 5);
        v2 = a1->f0x9c_32;
    } else {
        v2 = v1;
    }
    if ((uint8_t)sub_144fb28c0(v2) != 0) {
        if (sub_1453df200(a1->f0x30_8) != 0) {
            v3 = (void *)VCALL(a1, 45)(a1, 1);
            if (v3 != NULL) {
                return sub_1452cd000(VCALL(v3, 44)(v3), 0x515f8e76);
            }
        }
    }
    return 0;
}

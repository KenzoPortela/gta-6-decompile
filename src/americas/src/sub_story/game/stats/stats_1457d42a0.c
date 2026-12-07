#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d42a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_1457d42a0(struct s_1457d42a0_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_144fb28c0(a1->f0x9c_32) != 0) {
        if (sub_1453df200(a1->f0x30_8) != 0) {
            v1 = (void *)VCALL(a1, 45)(a1, 1);
            if (v1 != NULL) {
                return sub_1452cd000(VCALL(v1, 44)(v1), 0x3b8f078a);
            }
        }
    }
    return 0;
}

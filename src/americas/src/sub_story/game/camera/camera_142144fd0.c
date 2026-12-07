#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142144fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/stats/stats_140f3fe00.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"

int32_t sub_142144fd0(struct s_142144fd0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_142144fd0_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 != -1) {
        v1 = (void *)sub_144f12500(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1451c3a70();
            v2 = (struct s_142144fd0_32 *)sub_1403004d0(a2);
            if (v2 != NULL) {
                sub_1451c3a70();
                return sub_140f3fe80(v1, v2->f0x8_64, v2->f0x10_16, 1);
            }
        }
    }
    return 0;
}

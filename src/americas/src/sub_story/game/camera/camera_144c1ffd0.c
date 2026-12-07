#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1ffd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_144c1ffd0(struct s_144c1ffd0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144c1ffd0_32 *v4;
    struct s_144c1ffd0_33 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144c1ffd0_32 *)sub_140350170(local_18);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_144c1ffd0_33 *)sub_144fa4e80(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = v5->f0x258_32;
            }
        }
    }
    return v3;
}

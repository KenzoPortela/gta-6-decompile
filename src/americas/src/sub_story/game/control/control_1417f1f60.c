#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f1f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9000.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/control/control_1417f1ff0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

int32_t sub_1417f1f60(struct s_1417f1f60_0 *a1)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    struct s_1417f1f60_32 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_1417f1f60_32 *)sub_140d35050(local_20);
        if (v4 == NULL) {
            return 0xffffffff;
        }
        if (sub_14506c3d0(v4->f0x9c_32) == 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_1451235f0(v4) == 0) {
            v3 = 255;
        } else {
            v5 = sub_1409c9000(v4);
            if (v5 != 0) {
                return sub_1417f1ff0(*(uint64_u *)&g_14ab5cdf8, v5);
            }
            v3 = 0xffffffff;
        }
    }
    return v3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440d8a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

int32_t sub_1440d8a40(struct s_1440d8a40_0 *a1)
{
    struct s_1440d8a40_32 *v1;
    uint32_t v2, v3;
    uint64_t local_20;

    v1 = (struct s_1440d8a40_32 *)sub_1450718b0(a1->f0x450_64, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, v1->f0x2b14_16, v1->f0x2b16_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v3) == 0) {
            v2 = 0;
        } else {
            a1->f0x420_32 = *(uint32_u *)&g_14abbef40;
            v2 = 1;
        }
    }
    return v2;
}

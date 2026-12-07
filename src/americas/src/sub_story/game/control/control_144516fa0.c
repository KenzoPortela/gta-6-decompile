#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144516fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/network/network_1436cdc20.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"

uint128_t sub_144516fa0(uint32_t a1, uint32_t a2)
{
    uint128_t v1;
    struct s_144516fa0_32 *v2;
    uint8_t v3;
    uint16_t v4;
    struct s_144516fa0_33 *v5;
    uint32_t v6;
    uint8_t local_34[3];
    uint64_t local_30;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144516fa0_32 *)sub_1409e4c30(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_1436cdc20(v2->f0xa4_32, v2->f0xa8_64, local_34, a2);
            v3 = *(uint8_t *)&local_34[2];
            v4 = *(uint16_u *)local_34;
            if (((v4 != 0) & (v3 != 0)) != 1) {
                v1 = 0;
            } else {
                v5 = (struct s_144516fa0_33 *)sub_145071880();
                sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_30, v4, v3);
                v6 = *(uint32_u *)&g_14a9b3f50;
                v1 = sub_14501bc80(sub_14501bc50(local_30), v6);
            }
        }
    }
    return v1;
}

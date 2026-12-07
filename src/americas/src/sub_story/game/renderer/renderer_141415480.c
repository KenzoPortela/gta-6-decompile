#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141415480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"

int32_t sub_141415480(struct s_141415480_0 *a1, uint32_t a2)
{
    struct s_141415480_32 *v1;
    struct s_141415480_33 *v2;
    struct s_141415480_34 *v3;
    uint64_t v4, v7;
    void *v5;
    struct s_1400746e0_0 *v6;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_24[4];

    local_2c = 0xffffffff;
    v1 = (struct s_141415480_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (struct s_141415480_33 *)sub_144eaa5a0(a1->f0x9c_32);
    if (v2 == NULL) {
        if ((v1->f0x99_8 & 7) != 4) {
            if (a2 == 0) {
                return 0xffffffff;
            }
            if ((uint8_t)sub_140a35100(*(uint64_u *)&g_14ab7f988, local_24, v1->f0x60_64, 0, 0) == 0) {
                return 0xffffffff;
            }
            v3 = (struct s_141415480_34 *)class_1462e6510__vf82((struct class_1462e6510 *)a1);
            if (v3 == NULL) {
                return 0xffffffff;
            }
            v4 = sub_140047dc0(v3, a2, &local_28);
            v5 = (void *)v3->f0x28_64;
            if (((v5 != NULL) & (uint8_t)v4) != 1) {
                return 0xffffffff;
            }
            return (uint32_t)*(uint16_u *)(v5 + (int64_t)(int32_t)local_28 * 80 + 72);
        }
        v6 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
        if (v6 == NULL) {
            return 0xffffffff;
        }
        sub_1400746e0(v6, a2, &local_2c);
        v7 = local_2c;
    } else {
        v7 = sub_1405fb4b0(v2->f0x340_64, a2);
    }
    return (uint32_t)v7 != -1 ? (uint32_t)v7 : 0;
}

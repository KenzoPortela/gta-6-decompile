#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a35040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/system/system_141a351a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141a35040(struct s_141a35040_0 *a1)
{
    struct s_141a35040_33 *v1;
    int32_t v2, v4;
    int64_t v3;
    struct s_141a35040_34 *v5;
    struct s_141a35040_36 *v6;
    struct s_1452dbba0_1 *v7;

    v1 = (struct s_141a35040_33 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(v1->f0x98_64 + (v3 << 3));
        if (v5 == NULL || (v5->f0x1198_8 & 0x10) == 0) goto continue_b10;
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v6 = (struct s_141a35040_36 *)v5->f0x1188_64;
        if (v6 == NULL) {
            v6 = *(ptr_u *)&g_14a01fe40;
        }
        if (v6->f0x8_f32 > 0.0f) {
            v7 = (struct s_1452dbba0_1 *)sub_1450dd260(0, v5, 0);
            if (v7 == NULL) {
                return 0;
            }
            return sub_1452dbba0(a1, v7, sub_141a351a0(sub_14506c3d0(a1->f0x9c_32)));
        }
        v4 = v1->f0x94_32;
    continue_b10:
        v3 = v3 + 1;
    } while (v3 < v4);
    return 0;
}

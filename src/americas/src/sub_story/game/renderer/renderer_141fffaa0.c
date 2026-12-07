#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fffaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141fffaa0(struct s_141fffaa0_0 *a1, uint32_t a2, void *a3)
{
    struct s_141fffaa0_33 *v1;
    struct s_141fffaa0_34 *v2;
    struct s_141fffaa0_36 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141fffaa0_33 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141fffaa0_34 *)sub_1400bc200(v1->f0x94_32, v1->f0x98_64, a2);
    if (v2 == NULL) {
        return 0;
    }
    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v3 = (struct s_141fffaa0_36 *)v2->f0x1188_64;
    if (v3 == NULL) {
        v3 = *(ptr_u *)&g_14a01fe40;
    }
    *(uint32_u *)a3 = v3->f0x14_32;
    return 1;
}

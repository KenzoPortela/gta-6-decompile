#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e5960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_1424e5910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1424e5960(struct s_1424e5960_0 *a1, struct s_1424e5960_1 *a2, float a3)
{
    float v1, v3;
    int64_t v2;
    int32_t v4;
    struct s_1424e5960_33 *v5;
    struct s_1424e5960_35 *v6;

    if ((int32_t)a2->f0x94_32 < 1) {
        v1 = -1.0f;
        a1->f0x94_f32 = v1;
        return;
    }
    v2 = 0;
    v3 = 0.0f;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a2->f0x98_64 + (v2 << 3));
        if ((v5->f0x1198_8 & 0x10) == 0) goto continue_b8;
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v6 = (struct s_1424e5960_35 *)v5->f0x1188_64;
        if (v6 == NULL) {
            v6 = *(ptr_u *)&g_14a01fe40;
        }
        if (v6->f0x8_f32 > 0.0f) {
            v3 = v3 + v5->f0x1290_f32;
            v4 = v4 + 1;
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < (int32_t)a2->f0x94_32);
    if (v4 < 1) {
        v1 = -1.0f;
    } else {
        v1 = f32_max_x86(1.0f, (float)v4) * a3 / v3;
    }
    a1->f0x94_f32 = v1;
    return;
}

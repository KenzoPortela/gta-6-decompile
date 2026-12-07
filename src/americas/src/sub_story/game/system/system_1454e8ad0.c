#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e8ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/system/system_143d6ce40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1454e8ad0(struct s_1454e8ad0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    struct s_1454e8ad0_33 *v4;
    struct s_1454e8ad0_35 *v5;

    v1 = a1->f0x94_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x98_64 + (v2 << 3));
        if (v4 == NULL || (v4->f0x1198_8 & 0x10) == 0) goto continue_b9;
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            ((void (*)(FD_ANYARGS))sub_1455db8cc)(&g_14a01fe48, &g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v5 = (struct s_1454e8ad0_35 *)v4->f0x1188_64;
        if (v5 == NULL) {
            v5 = *(ptr_u *)&g_14a01fe40;
        }
        if (v5->f0x8_f32 > 0.0f) {
            return (void *)v4;
        }
        v3 = a1->f0x94_32;
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    return NULL;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbff20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/stats/stats_1413c9970.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

void sub_141fbff20(struct s_141fbff20_0 *a1)
{
    struct s_1400825f0_0 *v1;
    uint64_t v2;
    struct s_141fbff20_33 *v3;
    void *v4;
    uint128_t v5;
    uint32_t v6, v7;
    uint128_t local_58;
    uint8_t local_48[64];

    if ((a1->f0x2b0_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_1400825f0_0 *)sub_145213ad0(*(uint64_u *)(a1->f0x1a8_64 + 64));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1400825f0(v1);
    }
    if (a1->f0x20c_32 != 1) {
        a1->f0x2b0_8 = a1->f0x2b0_8 | 2;
        return;
    }
    v3 = (struct s_141fbff20_33 *)a1->f0x1c8_64;
    if (v3 == NULL || (v3->f0xa8e_8 & 0x40) == 0) {
        if (((uint8_t)v2 | (a1->f0x1fc_32 != 0)) != 0) {
            a1->f0x2b0_8 = a1->f0x2b0_8 | 2;
            return;
        }
    } else if (((uint8_t)v2 | ((a1->f0x1fc_32 != 0) & ((int32_t)v3->f0xa24_32 > 2))) != 0) {
        a1->f0x2b0_8 = a1->f0x2b0_8 | 2;
        return;
    }
    sub_14520bce0(local_48);
    v4 = (void *)sub_145110600();
    if (v4 == NULL) {
        a1->f0x2b0_8 = a1->f0x2b0_8 | 2;
        return;
    }
    local_58 = *(uint128_t *)a1;
    ((void (*)(FD_ANYARGS))sub_1413c9a60)(v4, &local_58, local_48,   &v5);
    if (!(as_f32((uint32_t)v5) > 0.0f)) {
        a1->f0x2b0_8 = a1->f0x2b0_8 | 2;
        return;
    }
    v6 = a1->f0x200_32;
    if (v6 != 1) {
        if (v6 != 2) {
            a1->f0x2b0_8 = a1->f0x2b0_8 | 2;
            return;
        }
        v7 = 1;
    } else {
        v7 = 0;
    }
    a1->f0x200_32 = v7;
    a1->f0x2b0_8 = a1->f0x2b0_8 | 2;
    return;
}

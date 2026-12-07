#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445153c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1445153c0(struct s_1445153c0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1445153c0_32 *v3;
    struct s_1445153c0_33 *v4;
    uint16_t v5;
    struct s_1445153c0_34 *v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1445153c0_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1445153c0_33 *)sub_144eb34d0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x104_16;
    if (v5 != 0xffff && v5 < *(uint16_u *)&g_14a951d10) {
        v6 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v5 << 3));
        if (v6 != NULL) {
            return sub_1430f7010(v6->f0x0_64, v6->f0x8_16, v3);
        }
    }
    return 0;
}

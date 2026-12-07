#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/network/network_141d64c00.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"

void sub_145b3b140(struct s_145b3b140_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v2, v9, v10, v11;
    struct s_145b3b140_32 *v3;
    uint32_t v4, v7;
    struct s_1400f0100_0 *v5;
    struct s_145b3b140_33 *v6;
    uint8_t v8;
    uint8_t local_60[8];
    uint64_t local_58;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_60 = v1;
    local_58 = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145b3b140_32 *)sub_140d35050(local_60);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        v5 = (struct s_1400f0100_0 *)sub_141a61c00(*(uint64_u *)&g_14ab56e30, v3);
    } else {
        v5 = (struct s_1400f0100_0 *)sub_145049640(v4);
    }
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_145b3b140_33 *)a6;
    v7 = a7;
    v8 = a5;
    v9 = v6->f0x0_64;
    v10 = v6->f0x8_64;
    *(uint64_u *)local_60 = v9;
    local_58 = v10;
    if (v9 != 0) {
        v11 = sub_140350170(local_60);
    } else {
        v11 = 0;
    }
    *(uint32_u *)local_60 = 0;
    *(uint32_u *)&local_60[4] = v7;
    sub_1450e1440(&local_58, 0);
    sub_141d64c00(v5, a2, a3, a4, v8, v11, local_60, 1);
    return;
}

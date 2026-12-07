#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c0e3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_140177370.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/task/ai_14173bd90.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/system/system_14246fb50.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int8_t sub_144c0e3f0(struct s_144c0e3f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v7;
    struct s_14183b4c0_0 *v3;
    struct s_1407afa80_0 *v4;
    struct s_142432680_0 *v5;
    uint32_t local_54;
    uint8_t local_50[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14183b4c0_0 *)sub_140350170(local_50);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1407afa80_0 *)sub_144e7e0f0(sub_144ddb100(2), a2, 54);
    if (v4 == NULL) {
        return 0;
    }
    sub_1419770a0(&local_54, 8, (uint8_t)a4);
    local_38 = 0;
    if ((uint8_t)sub_141977810(v3, &local_38) == 0) {
        v5 = (struct s_142432680_0 *)sub_14183b4c0(v3);
        if (v5 == NULL) {
            return 0;
        }
        v6 = sub_142432680(v5, 0, v4, 0);
        if (v6 == 0) {
            return 0;
        }
        sub_142432760(local_50, v6, local_54, 8, (uint8_t)a3, (uint8_t)a4);
        ((void (*)(FD_ANYARGS))sub_14173bd90)(v5, local_50, 0, 8);
    } else {
        v7 = sub_1407af4e0(*(uint64_u *)&g_14ab5cdf8, v4, 1);
        if (v7 == 0) {
            return 0;
        }
        sub_140177370(local_50, v7, local_54, 8);
        sub_14246fb50(&local_38, local_50);
    }
    return 1;
}

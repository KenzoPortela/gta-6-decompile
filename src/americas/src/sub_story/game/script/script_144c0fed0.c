#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0fed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_140177370.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/system/system_14246ff90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/script/script_145abfcc0.h"
#include "americas/src/sub_story/game/system/system_145eb1a10.h"

int32_t sub_144c0fed0(struct s_144c0fed0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_14183b4c0_0 *v3;
    void *v5;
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
    if (((a2 == 0) | (v3 == NULL)) != 0) {
        return 0;
    }
    v4 = sub_144e7e0f0(sub_144ddb100(0), a2, 289);
    if (v4 == 0) {
        return 0;
    }
    sub_1419770a0(&local_54, 8, (uint8_t)a3);
    local_38 = 0;
    if ((uint8_t)sub_141977810(v3, &local_38) == 0) {
        v5 = (void *)sub_14183b4c0(v3);
        if (v5 == NULL) {
            return 0;
        }
        sub_145eb1a10(local_50, v4, local_54, 8, 0, (uint8_t)a3);
        ((void (*)(FD_ANYARGS))sub_145abfcc0)(v5, local_50, 0, 8);
    } else {
        sub_140177370(local_50, v4, local_54, 8);
        sub_14246ff90(&local_38, local_50);
    }
    return 1;
}

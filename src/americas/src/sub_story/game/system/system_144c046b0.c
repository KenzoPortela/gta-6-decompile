#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c046b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/audio/audio_14245c430.h"
#include "americas/src/sub_story/game/system/system_1424704f0.h"

int8_t sub_144c046b0(struct s_144c046b0_0 *a1)
{
    uint64_t v1, v2;
    struct s_14183b4c0_0 *v3;
    struct s_14245c430_0 *v4;
    uint32_t local_1c;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14183b4c0_0 *)sub_140350170(local_18);
    if (v3 == NULL) {
        return 0;
    }
    sub_1419770a0(&local_1c, 8, 0);
    *(uint128_t *)local_18 = 0;
    if ((uint8_t)sub_141977810(v3, local_18) == 0) {
        v4 = (struct s_14245c430_0 *)sub_14183b4c0(v3);
        if (v4 == NULL) {
            return 0;
        }
        sub_14245c430(v4, local_1c);
    } else {
        sub_1424704f0(local_18, local_1c);
    }
    return 1;
}

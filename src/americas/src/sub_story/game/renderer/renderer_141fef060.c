#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fef060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_141349080.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

int8_t sub_141fef060(uint8_t a1, struct s_141fef060_1 *a2)
{
    uint8_t v1;
    uint128_t v2;
    uint64_t v3;
    uint32_t v4;
    struct s_141fef060_33 *v5;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[16];

    if ((a1 & 1) != 0) {
        v1 = 0;
    } else if (*(uint32_u *)(*(uint64_u *)&g_14a9e88d0 + 128) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)((void *)a2 + 112);
        if (a2->f0x30_8 != 3) {
            local_28 = v2;
            sub_144dc3790(&local_28, local_18);
            v3 = sub_145289370(local_18, 3);
            if ((uint8_t)v3 != 0) {
                return 0;
            }
        } else {
            v4 = a2->f0x9c_32;
            local_38 = v2;
            if ((uint8_t)sub_144f68bd0(&local_38, v4, 3) != 0) {
                return 0;
            }
            v5 = (struct s_141fef060_33 *)sub_144f68b80(a2->f0x9c_32);
            if (v5 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_1454387e0(v5) != 0) {
                return 0;
            }
            v3 = sub_141349120(v5->f0x5600_32, v5->f0x5608_64, 7);
            if ((uint8_t)v3 == 0) {
                return 0;
            }
        }
        v1 = 1;
    }
    return v1;
}

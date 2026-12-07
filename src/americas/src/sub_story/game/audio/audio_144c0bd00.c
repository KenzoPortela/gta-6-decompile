#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c0bd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/text/text_141be5130.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_142462c30.h"
#include "americas/src/sub_story/game/audio/audio_144c088c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"

int32_t sub_144c0bd00(struct s_144c0bd00_0 *a1)
{
    uint64_t v1, v2;
    struct s_141be5130_0 *v3;
    struct s_144c0bd00_32 *v4;
    struct s_145103080_0 *v5;
    uint8_t local_30[16];
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_141be5130_0 *)sub_140350170(local_30);
    if (v3 == NULL) {
        return 0;
    }
    local_18 = 0;
    if ((uint8_t)sub_141977810(v3, &local_18) == 0) {
        v4 = (struct s_144c0bd00_32 *)sub_141be5130(v3);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_145103080_0 *)v4->f0x1c0_64;
    } else {
        sub_14245d1b0(local_30, &local_18);
        v5 = *(ptr_u *)local_30;
    }
    if (v5 != NULL) {
        sub_144c0bda0(local_30, sub_145103000(v5));
        return *(uint32_u *)local_30;
    }
    return 0;
}

void sub_144c0bda0(void *a1, struct s_142462c30_0 *a2)
{
    uint64_t v1, v2;
    uint8_t local_20[16];

    if (a2 != NULL) {
        if ((uint32_t)sub_142462c30(a2) != 0) {
            if ((uint32_t)sub_142462c30(a2) != 1) {
                sub_1453c8340(local_20, "%dA", (uint32_t)sub_142462c30(a2));
                v1 = *(uint64_u *)local_20;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_20[15] < 0 ? (uint64_t)local_20 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb),   &v2);
                *(uint32_u *)a1 = v2;
                sub_1403c9020(local_20);
                return;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cbd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/text/text_141be5130.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_1443e2b00.h"

uint64_t sub_1458cbd30(struct s_1458cbd30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v7;
    struct s_141be5130_0 *v3;
    struct s_1458cbd30_32 *v5;
    uint8_t v6;
    uint8_t local_40[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_141be5130_0 *)sub_140350170(local_40);
    if (v3 == NULL) {
        return 0;
    }
    local_28 = 0;
    if ((uint8_t)sub_141977810(v3, &local_28) != 0) {
        ((void (*)(FD_ANYARGS))sub_14245d380)(local_40, &local_28,   &v4);
        return (v4 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)local_40 == 1);
    }
    v5 = (struct s_1458cbd30_32 *)sub_141be5130(v3);
    if (v5 != NULL) {
        v6 = v5->f0x3d7_8;
        if ((uint8_t)a2 != 0) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        }
        if (v6 != 0) {
            v7 = VCALL(v5, 13)(v5);
            return v7;
        }
    }
    return 0;
}

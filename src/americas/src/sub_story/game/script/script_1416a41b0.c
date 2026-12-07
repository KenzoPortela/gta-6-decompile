#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a41b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/stats/stats_14026ae50.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1416a41b0(uint32_t a1)
{
    uint64_t v1, v5;
    struct s_1416a41b0_32 *v2;
    struct s_1416a41b0_33 *v3;
    uint32_t v4, v6;

    v1 = a1;
    v2 = (struct s_1416a41b0_32 *)sub_144eb3780(a1);
    if (v2 == NULL || (v2->f0x18_8 & 0x10) == 0) {
        v3 = (struct s_1416a41b0_33 *)sub_140d23460(a1);
        if (v3 != NULL) {
            v4 = v3->f0x2b0_32;
            v5 = sub_1406618e0(v4, 1);
            v6 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 != 0) {
                return v6;
            }
            if ((uint8_t)sub_1406618e0(v4, 6) != 0) {
                return v6;
            }
        }
        v6 = 0;
    } else {
        v6 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v6;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420b2130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0c90.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"

int32_t sub_1420b2130(struct s_1450e18b0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1420b2130_32 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1420b2130_32 *)sub_1451e0c90(a1);
        if (v2 == NULL) {
            v3 = sub_1450e18b0(a1);
            v2 = (struct s_1420b2130_32 *)sub_1451e0ce0(a1, (uint32_t)v3, 0);
            if (v2 == NULL) {
                return 0;
            }
            rsi = 0;
        }
        v1 = (rsi & 0xffffffffffffff00) | ((v2->f0x18_8 & 4) >> 2);
    }
    return v1;
}

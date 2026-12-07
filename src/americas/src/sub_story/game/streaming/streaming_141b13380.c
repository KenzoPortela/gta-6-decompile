#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13400.h"
#include "americas/src/sub_story/game/stats/stats_143dad9a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/network/network_14502b2e0.h"
#include "americas/src/sub_story/game/network/network_14583e800.h"

int8_t sub_141b13380(uint32_t a1, struct s_14583e800_0 *a2)
{
    struct class_14654d200 *v1;
    uint64_t v2;

    sub_144f1fb10(a2);
    if (a1 > 3) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 3255, 0xe9c0d73e, 2, a1);
    } else if ((uint8_t)sub_141b13400(a1) != 0) {
        v1 = (struct class_14654d200 *)sub_14502b2e0();
        v2 = v1->vt->vf10(v1, a1);
        sub_14583e800(a2, v2);
        return 1;
    }
    return 0;
}

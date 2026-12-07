#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418571c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141345550.h"
#include "americas/src/sub_story/game/audio/audio_1414aa3e0.h"

void sub_1418571c0(struct s_1418571c0_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1->f0x290_32 != a2) {
        a1->f0x290_32 = a2;
    }
    if (a1->f0x2a8_8 == a3) {
        sub_1418571f0(a1); return;
    }
    a1->f0x2a8_8 = a3;
    sub_1418571f0(a1); return;
}

void sub_1418571f0(struct s_1418571f0_0 *a1)
{
    struct s_1414aa460_1 *v1;
    void *v2;

    v1 = (struct s_1414aa460_1 *)sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8);
    if (v1 != NULL && (a1->f0x5d4_32 == 0 || (uint64_t)v1 != a1->f0x5c8_64)) {
        v2 = (void *)a1 + 1488;
        a1->f0x5c8_64 = (uint64_t)v1;
        sub_141345550(v2);
        sub_141315400(v2, v1, a1->f0x150_64, 7, 0);
    }
    return;
}

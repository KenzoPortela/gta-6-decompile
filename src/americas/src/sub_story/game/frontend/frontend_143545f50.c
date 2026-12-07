#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143545f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/animation/animation_1418e6c80.h"
#include "americas/src/sub_story/game/audio/audio_1458f53a0.h"

void sub_143545f50(struct s_143545f50_0 *a1)
{
    struct s_1418e6c80_0 *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (struct s_1418e6c80_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (a1->f0x8_64 != 0) {
            v2 = sub_1418e6c80(v1);
            if (v2 != 0) {
                local_18 = 0;
                sub_1458f53a0(v2 + 16, a1->f0x8_64, &local_18, 0);
            }
        }
    }
    return;
}

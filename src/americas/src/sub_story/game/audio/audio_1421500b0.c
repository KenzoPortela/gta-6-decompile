#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1421500b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/stats/stats_140467d20.h"
#include "americas/src/sub_story/game/stats/stats_140467d30.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

void sub_1421500b0(struct s_144e62380_0 *a1, struct s_1421500b0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140467d40_0 *v1;
    uint8_t local_9;

    v1 = (struct s_140467d40_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0), 0)) {
            sub_140467d30(v1, local_9); return;
        }
    }
    return;
}

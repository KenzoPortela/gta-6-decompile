#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b2600.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/camera/camera_141ff1310.h"
#include "americas/src/sub_story/game/streaming/streaming_1430620b0.h"

void sub_1418b2600(struct s_1418b2600_0 *a1, struct s_1418b2600_1 *a2, uint64_t a3, void *a4)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2->f0x30_8 != 2) {
        local_28 = *(uint128_t *)a4;
        sub_1430621a0(&local_48, a2, a3, &local_28);
        if ((uint8_t)sub_1430621c0(a1, a2, &local_48, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
            local_38 = local_48;
            sub_141ff1310(a1, a2, &local_38);
        }
        a1->f0x20_32 = 0;
    }
    return;
}

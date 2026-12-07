#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f880.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"

void sub_14261f880(struct s_14261f880_0 *a1, void *a2)
{
    uint8_t local_7d[1];
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[85];

    *(uint32_u *)&local_68[72] = 0;
    *(uint16_u *)&local_68[82] = 0;
    local_7c = 0;
    *(uint8_t *)&local_68[84] = 0;
    local_78 = *(uint128_t *)a2;
    if (sub_1406dc960(&local_78, local_68, &local_7c, local_7d) != -1) {
        a1->f0x20_32 = local_7c;
    }
    return;
}

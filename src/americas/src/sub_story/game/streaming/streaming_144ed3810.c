#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ed3810.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ed3840.h"

void sub_144ed3810(struct s_144ed3810_0 *a1)
{
    uint64_t v1;

    if ((a1->f0x1a_8 & 2) != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_144ed3840((void *)a1 + 8); return;
}

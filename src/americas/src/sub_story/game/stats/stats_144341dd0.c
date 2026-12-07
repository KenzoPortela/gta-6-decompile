#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144341dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424048c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144341690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144341dd0(void)
{
    struct s_1443417b0_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14aa553a0;
    if (v1 != NULL) {
        sub_1443417b0(v1);
        v2 = *(uint64_u *)&g_14aa553a0;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
        }
        *(uint64_u *)&g_14aa553a0 = 0;
    }
    return;
}

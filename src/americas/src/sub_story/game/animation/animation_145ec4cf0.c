#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ec4cf0.h"
#include "americas/src/sub_story/game/task/ai_14275b420.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b190c0.h"

void sub_145ec4cf0(void)
{
    struct s_142bf1910_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_147c18330;
    if (v1 != NULL) {
        sub_142bf1910(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v2 = *(uint64_u *)&g_147c18328;
    *(uint64_u *)&g_147c18330 = 0;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 12);
    }
    *(uint64_u *)&g_147c18328 = 0;
    return;
}

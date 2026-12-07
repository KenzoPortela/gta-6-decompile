#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b132b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140091c40.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141b132b0(void *a1)
{
    uint64_t v1;
    uint64_t local_18;

    sub_140004b40(&g_1498480a0);
    v1 = *(uint64_u *)&g_146c31b30;
    if (v1 == -1) {
        sub_140091c40(&local_18);
        sub_141a50de0(&local_18);
        v1 = local_18;
        *(uint64_u *)&g_146c31b30 = v1;
    }
    *(uint64_u *)a1 = v1;
    sub_144d9dab0(&g_1498480a0);
    return;
}

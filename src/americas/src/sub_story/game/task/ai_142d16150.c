#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d16150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142d16150(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_147c31940;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_147c31940);
    }
    *(uint64_u *)&g_147c31940 = 0;
    return;
}

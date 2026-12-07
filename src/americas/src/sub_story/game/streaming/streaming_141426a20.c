#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141426a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_141426a20(uint64_t a1)
{
    struct s_145224ba0_1 *v1;
    uint8_t local_48[64];

    v1 = (struct s_145224ba0_1 *)sub_145310cd0(a1);
    if (v1 != NULL) {
        sub_145224aa0(local_48, v1);
        sub_141426a70(*(uint64_u *)&g_14a9b3e18, 0xf7186475, local_48);
        sub_141426a70(*(uint64_u *)&g_14a9b3e18, 0x4afe5461, local_48);
    }
    return;
}

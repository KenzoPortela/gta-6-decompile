#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e4700.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"

void sub_1412e4700(struct s_1412e4700_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x328_64;
    if (v1 != 0) {
        sub_14062a550(*(uint64_u *)&g_149fd6650, v1);
        a1->f0x328_64 = 0;
    }
    return;
}

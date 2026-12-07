#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e6b70.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/streaming/streaming_1414e6bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ae40.h"

struct s_1414e6b70_0 *sub_1414e6b70(struct s_1414e6b70_0 *a1, struct s_1414e6b70_1 *a2)
{
    if (a1->f0x0_8 == 1) {
        a1->f0x8_32 = a2->f0x0_32;
        sub_141c9ae40((void *)a1 + 16, (void *)a2 + 8);
    } else {
        a1->f0x0_8 = 1;
        a1->f0x8_32 = a2->f0x0_32;
        sub_1414e6bc0((void *)a1 + 16, (void *)a2 + 8);
    }
    a1->f0x20_64 = a2->f0x18_64;
    return a1;
}

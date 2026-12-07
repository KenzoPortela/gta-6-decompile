#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417361a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8f60.h"
#include "americas/src/sub_story/game/task/ai_1408e8fc0.h"
#include "americas/src/sub_story/game/network/network_141630b20.h"

struct s_1417361a0_0 *sub_1417361a0(struct s_1417361a0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    sub_1408e8fc0((void *)a1 + 24);
    *(uint128_u *)((void *)a1 + 80) = 0;
    sub_1408e8f60((void *)a1 + 96);
    a1->f0xd0_32 = 0;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8f60.h"
#include "americas/src/sub_story/game/task/ai_1408e8fc0.h"

struct s_1408e8f60_0 *sub_1408e8f60(struct s_1408e8f60_0 *a1)
{
    *(uint64_u *)a1 = 0x427000003f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x41a0000041a00000;
    a1->f0x10_64 = 0x3f0000003f000000;
    sub_1408e8fc0((void *)a1 + 24);
    *(uint64_u *)((void *)a1 + 76) = 0x41f0000000000000;
    *(uint64_u *)((void *)a1 + 84) = 0x404000003fc00000;
    a1->f0x5c_64 = 0x800000000;
    a1->f0x64_8 = 0;
    a1->f0x68_64 = 0;
    return a1;
}

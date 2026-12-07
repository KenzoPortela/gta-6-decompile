#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d40530.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"

struct s_145d40530_0 *sub_145d40530(struct s_145d40530_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = (uint64_t)&g_146510a80;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = (uint64_t)&g_14671a010;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0x3f80000000000000;
    a1->f0x48_32 = 0;
    a1->f0x4c_16 = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3f80000041200000;
    *(uint64_u *)((void *)a1 + 88) = 0x3f80000041200000;
    *(uint128_t *)((void *)a1 + 96) = 0;
    sub_1412fe150(a1);
    return a1;
}

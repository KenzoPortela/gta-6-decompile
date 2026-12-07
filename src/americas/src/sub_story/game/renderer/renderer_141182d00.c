#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141182d00.h"

struct s_141182d00_0 *sub_141182d00(struct s_141182d00_0 *a1)
{
    *(uint64_u *)a1 = 1;
    *(uint64_u *)((void *)a1 + 8) = 0;
    a1->f0x10_32 = 0xbf800000;
    a1->f0x20_32 = 0;
    a1->f0x40_64 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    return a1;
}

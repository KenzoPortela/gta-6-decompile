#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd0d0.h"

struct s_145acd0d0_0 *sub_145acd0d0(struct s_145acd0d0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14617e840;
    v2 = *(v256_t *)&g_14617e860;
    a1->f0x0_64 = 0x2000002ee;
    a1->f0x8_32 = 2;
    *(v256_u *)((void *)a1 + 12) = v1;
    *(v256_u *)((void *)a1 + 44) = v2;
    *(uint64_u *)((void *)a1 + 76) = 0x2ee40060a91;
    *(uint64_u *)((void *)a1 + 84) = 0x3e80000000000005;
    a1->f0x5c_64 = 0;
    a1->f0x64_32 = 0;
    return a1;
}

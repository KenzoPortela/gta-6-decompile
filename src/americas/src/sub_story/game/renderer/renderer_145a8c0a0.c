#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c0a0.h"

struct s_145a8c0a0_0 *sub_145a8c0a0(struct s_145a8c0a0_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3dcccccd3f000000;
    a1->f0x10_64 = 0x3f000000;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x58_32 = 0x3f800000;
    a1->f0x6c_32 = 0;
    *(uint128_u *)((void *)a1 + 92) = 0;
    return a1;
}

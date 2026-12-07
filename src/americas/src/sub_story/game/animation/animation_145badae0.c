#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145badae0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27c30.h"

struct s_145badae0_0 *sub_145badae0(struct s_145badae0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615cea0;
    a1->f0x0_64 = 0x3f80000041400000;
    *(v256_u *)((void *)a1 + 8) = v1;
    a1->f0x28_64 = 0xbb8000005dc;
    a1->f0x30_64 = 0x4296000042a00000;
    *(uint64_u *)((void *)a1 + 56) = 0x138800001388;
    *(uint64_u *)((void *)a1 + 64) = 0x1e00000096;
    return a1;
}

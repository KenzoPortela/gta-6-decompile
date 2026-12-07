#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b3b0.h"

struct s_145b1b3b0_0 *sub_145b1b3b0(struct s_145b1b3b0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_14617f180;
    *(uint64_u *)((void *)a1 + 32) = 0x42c8000043fa0000;
    *(uint64_u *)((void *)a1 + 40) = 0x428c000042c80000;
    a1->f0x30_64 = 0x3e19999a41f00000;
    a1->f0x38_32 = 0x3d4ccccd;
    *(uint64_u *)((void *)a1 + 60) = 0x4000003e8;
    *(uint64_u *)((void *)a1 + 68) = 0x500000005;
    a1->f0x4c_64 = 0x800000004;
    return a1;
}

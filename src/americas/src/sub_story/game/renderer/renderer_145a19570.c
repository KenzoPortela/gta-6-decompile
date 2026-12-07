#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a19570.h"

struct s_145a19570_0 *sub_145a19570(struct s_145a19570_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616a2c0;
    *(v256_u *)a1 = *(v256_t *)&g_14616a280;
    *(uint64_u *)((void *)a1 + 32) = 0x3dcccccd3fc00000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003e99999a;
    a1->f0x30_32 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 52) = 0x100000002;
    *(uint64_u *)((void *)a1 + 60) = 0x400000001;
    *(v256_u *)((void *)a1 + 68) = v1;
    a1->f0x64_32 = 2;
    *(uint64_u *)((void *)a1 + 104) = 0x40a0000040200000;
    *(uint64_u *)((void *)a1 + 112) = 0x3f00000041200000;
    a1->f0x78_32 = 0x3dcccccd;
    return a1;
}

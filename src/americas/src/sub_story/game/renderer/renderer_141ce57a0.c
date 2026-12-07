#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce57a0.h"

struct s_141ce57a0_0 *sub_141ce57a0(struct s_141ce57a0_0 *a1)
{
    v256_t v1;

    *(v256_u *)a1 = *(v256_t *)&g_1461669a0;
    *(uint64_u *)((void *)a1 + 32) = 0x3dcccccd3e99999a;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f000000;
    a1->f0x30_32 = 256;
    a1->f0x40_64 = 0x410000003dcccccd;
    a1->f0x48_32 = 0x41700000;
    a1->f0x4c_16 = 0;
    a1->f0x4e_8 = 0;
    a1->f0x50_64 = 0x3e4ccccd3dcccccd;
    a1->f0x58_8 = 1;
    a1->f0x5c_64 = 0x3f8000003f000000;
    v1 = *(v256_t *)&g_146166a00;
    a1->f0x64_64 = 0x33c23d70a;
    *(uint64_u *)((void *)a1 + 108) = 0x3f0000003e800000;
    *(uint64_u *)((void *)a1 + 116) = 0x42b400003e800000;
    a1->f0x7c_32 = 0x3f800000;
    a1->f0x80_16 = 257;
    *(v256_u *)((void *)a1 + 132) = v1;
    a1->f0xa4_32 = 0;
    a1->f0x34_64 = 0x9746f072ae170c1e;
    a1->f0x3c_32 = 0x3e9420d3;
    return a1;
}

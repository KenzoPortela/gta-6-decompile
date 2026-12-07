#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a195d0.h"

struct s_145a195d0_0 *sub_145a195d0(struct s_145a195d0_0 *a1)
{
    v256_t v1, v2, v3, v4, v5;

    v1 = *(v256_t *)&g_14616a140;
    v2 = *(v256_t *)&g_14616a160;
    v3 = *(v256_t *)&g_14616a1a0;
    a1->f0x0_16 = 256;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(v256_u *)((void *)a1 + 36) = v2;
    *(uint64_u *)((void *)a1 + 68) = 0x3f0000003dcccccd;
    *(uint64_u *)((void *)a1 + 76) = 0x3e8000003f000000;
    a1->f0x54_32 = 12;
    *(v256_u *)((void *)a1 + 88) = v3;
    a1->f0x78_64 = 0x3f8000003ecccccd;
    a1->f0x80_32 = 0x3f48f5c3;
    v4 = *(v256_t *)&g_14616a220;
    v5 = *(v256_t *)&g_14616a240;
    *(uint64_u *)((void *)a1 + 132) = 0x1770000003e8;
    *(uint64_u *)((void *)a1 + 140) = 0x3e8000005dc;
    a1->f0x94_64 = 0x17703dcccccd;
    *(uint64_u *)((void *)a1 + 156) = 0x4019999a3f800000;
    *(uint64_u *)((void *)a1 + 164) = 0x40c00000;
    a1->f0xac_64 = 0x3e0000003f000000;
    a1->f0xb4_64 = 0x200000001;
    a1->f0xbc_64 = 0x3fb333333f8ccccd;
    *(uint64_u *)((void *)a1 + 196) = 0x240066666;
    *(uint64_u *)((void *)a1 + 204) = 0x5dc00000003;
    *(v256_u *)((void *)a1 + 212) = v4;
    *(v256_u *)((void *)a1 + 244) = v5;
    a1->f0x114_64 = 0x3e99999a3f000000;
    a1->f0x11c_32 = 0x3e99999a;
    a1->f0x120_8 = 0;
    *(uint64_u *)((void *)a1 + 292) = 0x4e200000258;
    *(uint64_u *)((void *)a1 + 300) = 0x5dc00000096;
    *(uint64_u *)((void *)a1 + 308) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 316) = 0x409000003f266666;
    a1->f0x144_64 = 0x3e840500000;
    return a1;
}

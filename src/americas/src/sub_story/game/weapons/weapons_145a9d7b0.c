#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9d7b0.h"

struct s_145a9d7b0_0 *sub_145a9d7b0(struct s_145a9d7b0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146166f40;
    v2 = *(v256_t *)&g_146166f80;
    a1->f0x0_64 = 0x100000001;
    *(v256_u *)((void *)a1 + 8) = v1;
    a1->f0x28_64 = 0x3f80000040600000;
    a1->f0x30_64 = 0x2000000c8;
    *(v256_u *)((void *)a1 + 56) = v2;
    a1->f0x58_64 = 0x3f8ccccd3f000000;
    *(uint64_u *)((void *)a1 + 96) = 0x3e8000003e800000;
    *(uint64_u *)((void *)a1 + 104) = 0x3e8000003e800000;
    *(uint64_u *)((void *)a1 + 112) = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 120) = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 128) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 136) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 144) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 152) = 0x3f8000003f800000;
    a1->f0xa0_32 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 176) = 0x3e19999a3e19999a;
    *(uint64_u *)((void *)a1 + 184) = 0x3e19999a3e19999a;
    *(uint64_u *)((void *)a1 + 192) = 0x3eb333333eb33333;
    *(uint64_u *)((void *)a1 + 200) = 0x3eb333333eb33333;
    a1->f0xd0_64 = 0x3ecccccd3f4ccccd;
    a1->f0xd8_16 = 256;
    a1->f0xdc_64 = 0x4220000000000000;
    a1->f0xe4_8 = 0;
    a1->f0xe8_64 = 0x412000003dcccccd;
    a1->f0xf0_8 = 1;
    a1->f0xf4_64 = 0x412000003d4ccccd;
    a1->f0xfc_32 = 0x40a00000;
    a1->f0x100_8 = 1;
    a1->f0x104_32 = 0x3f800000;
    a1->f0x108_8 = 1;
    *(uint64_u *)((void *)a1 + 268) = 0x3f6666663dcccccd;
    *(uint64_u *)((void *)a1 + 276) = 0x3f800000c1200000;
    a1->f0x11c_64 = 0xc24800003e800000;
    a1->f0x124_32 = 0x43480000;
    a1->f0x128_8 = 1;
    *(uint64_u *)((void *)a1 + 300) = 0x402000003e19999a;
    *(uint64_u *)((void *)a1 + 308) = 0x3f99999a3d23d70a;
    a1->f0x13c_32 = 0x3e4ccccd;
    return a1;
}

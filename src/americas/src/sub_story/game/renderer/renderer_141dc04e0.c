#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc04e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f380.h"

struct s_141dc04e0_0 *sub_141dc04e0(struct s_141dc04e0_0 *a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(v256_t *)&g_146176f00;
    v2 = *(v256_t *)&g_146176f40;
    a1->f0x0_16 = 1;
    a1->f0x4_64 = 0x3f000000;
    v3 = *(v256_t *)&g_146176f60;
    *(v256_u *)((void *)a1 + 12) = v1;
    *(uint64_u *)((void *)a1 + 44) = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 52) = 0x3fc8f5c300000000;
    a1->f0x3c_64 = 0x41c800003f400000;
    a1->f0x44_8 = 0;
    *(v256_u *)((void *)a1 + 72) = v2;
    v4 = *(v256_t *)&g_146176f80;
    *(v256_u *)((void *)a1 + 104) = v3;
    v5 = *(v256_t *)&g_146176fc0;
    *(v256_u *)((void *)a1 + 136) = v4;
    a1->f0xa8_64 = 0x3f80000040000000;
    a1->f0xb0_8 = 0;
    a1->f0xb4_64 = 0x3e8000003f000000;
    a1->f0xbc_32 = 0x3f000000;
    a1->f0xc0_8 = 0;
    v6 = *(v256_t *)&g_146177000;
    *(uint64_u *)((void *)a1 + 196) = 0xbe8000003f733333;
    *(uint64_u *)((void *)a1 + 204) = 0x410000003e800000;
    a1->f0xd4_32 = 0x40600000;
    *(uint64_u *)((void *)a1 + 216) = 750;
    *(uint64_u *)((void *)a1 + 224) = 0;
    a1->f0xe8_64 = 0x3e800000becccccd;
    a1->f0xf0_8 = 0;
    *(v256_u *)((void *)a1 + 244) = v5;
    *(uint64_u *)((void *)a1 + 276) = 0x3e4ccccdbe8ccccd;
    *(uint64_u *)((void *)a1 + 284) = 0xbd99999abe4ccccd;
    a1->f0x124_32 = 0;
    a1->f0x128_16 = 0;
    *(v256_u *)((void *)a1 + 300) = v6;
    a1->f0x14c_32 = 0x41f00000;
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    a1->f0x188_32 = 0;
    v7 = *(v256_t *)&g_146177060;
    a1->f0x190_64 = 0x7d0000007d0;
    a1->f0x198_64 = 0x3e0000003f000000;
    *(uint64_u *)((void *)a1 + 416) = 0x12c000000c8;
    *(uint64_u *)((void *)a1 + 424) = 0x4b000000000;
    a1->f0x1b0_32 = 500;
    a1->f0x1b4_64 = 0x3eb333333dcccccd;
    a1->f0x1bc_32 = 0x3f800000;
    a1->f0x1c0_8 = 1;
    *(uint64_u *)((void *)a1 + 452) = 0x3dcccccd3f000000;
    *(uint64_u *)((void *)a1 + 460) = 0x3ee666663f000000;
    a1->f0x1d4_16 = 256;
    *(v256_u *)((void *)a1 + 472) = v7;
    *(uint64_u *)((void *)a1 + 504) = 0x3d4ccccd3e800000;
    *(uint64_u *)((void *)a1 + 512) = 0x3e8000003e800000;
    a1->f0x208_32 = 0x3cf5c28f;
    a1->f0x20c_8 = 1;
    *(uint64_u *)((void *)a1 + 528) = 0x700000007;
    *(uint64_u *)((void *)a1 + 536) = 0x700000007;
    a1->f0x220_64 = 0x700000007;
    a1->f0x228_64 = 0x40a0000040400000;
    a1->f0x230_64 = 0x5dc000003e8;
    *(uint64_u *)((void *)a1 + 568) = 0x3f3333333fd9999a;
    *(uint64_u *)((void *)a1 + 576) = 0x453b800000000000;
    a1->f0x248_64 = 0x3f0000003fa66666;
    a1->f0x250_64 = 0x1f4be4ccccd;
    *(uint64_u *)((void *)a1 + 600) = 0x404000003f19999a;
    *(uint64_u *)((void *)a1 + 608) = 0x4080000041c80000;
    a1->f0x268_64 = 0x7d03f800000;
    a1->f0x270_8 = 0;
    a1->f0x274_32 = 0x3fc00000;
    sub_145d9f380((void *)a1 + 632);
    sub_145d9f380((void *)a1 + 768);
    a1->f0x388_64 = 0x4248000042480000;
    *(uint64_u *)((void *)a1 + 912) = 0x3e83e19999a;
    *(uint64_u *)((void *)a1 + 920) = 0x3e800000bb8;
    a1->f0xdc_64 = 0x55cdf626d1026f2c;
    a1->f0xe4_32 = 0xf9908c36;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/CarriablePrompt.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_145ed12d0.h"
#include "americas/src/sub_story/game/network/network_145ed13a0.h"
#include "americas/src/sub_story/game/network/network_145ed1460.h"
#include "americas/src/sub_story/game/network/network_145ed14c0.h"
#include "americas/src/sub_story/game/network/network_145ed1510.h"

struct s_141dfd2f0_0 *sub_141dfd2f0(struct s_141dfd2f0_0 *a1)
{
    v256_t v1, v2, v3, v4;

    sub_145ed12d0(a1);
    sub_145ed13a0((void *)a1 + 144);
    sub_145ed1460((void *)a1 + 384);
    sub_145ed14c0((void *)a1 + 472);
    sub_145ed1510((void *)a1 + 548);
    v1 = *(v256_t *)&g_1461698c0;
    v2 = *(v256_t *)&g_146169900;
    v3 = *(v256_t *)&g_146169920;
    a1->f0x26c_8 = 1;
    *(v256_u *)((void *)a1 + 624) = v1;
    a1->f0x290_64 = 0x4270000040a00000;
    a1->f0x298_64 = 0x1f441a00000;
    a1->f0x2a0_32 = 5000;
    *(v256_u *)((void *)a1 + 676) = v2;
    v4 = *(v256_t *)&g_146169940;
    *(v256_u *)((void *)a1 + 708) = v3;
    *(v256_u *)((void *)a1 + 740) = v4;
    a1->f0x304_32 = 1000;
    *(uint64_u *)((void *)a1 + 776) = 0x3f8000003f000000;
    *(uint64_u *)((void *)a1 + 784) = 0x3f3333333f000000;
    a1->f0x318_64 = 0x400000003f800000;
    a1->f0x320_32 = 0x3f000000;
    *(uint64_u *)((void *)a1 + 816) = 0xbdcccccd00000000;
    *(uint64_u *)((void *)a1 + 824) = 0;
    a1->f0x340_8 = 0;
    *(uint64_u *)((void *)a1 + 836) = 0x3fc0000042700000;
    *(uint64_u *)((void *)a1 + 844) = 0x3fc0000040400000;
    a1->f0x354_64 = 0x3c23d70a3f800000;
    a1->f0x35c_64 = 1000;
    a1->f0x364_32 = 0;
    sub_1401bd1f0((void *)a1 + 872, "CarriablePrompt", 15);
    a1->f0x378_32 = 0x10101;
    a1->f0x37c_16 = 1;
    a1->f0x37e_8 = 0;
    *(uint64_u *)((void *)a1 + 896) = 0xbe570a3d3f666666;
    *(uint64_u *)((void *)a1 + 904) = 0x3f666666be99999a;
    *(uint64_u *)((void *)a1 + 912) = 0x3e4ccccdbe23d70a;
    *(uint64_u *)((void *)a1 + 920) = 0xbe23d70a3d4ccccd;
    *(uint64_u *)((void *)a1 + 928) = 0x3e3333333de147ae;
    *(uint64_u *)((void *)a1 + 936) = 0x3de147aebe99999a;
    *(uint64_u *)((void *)a1 + 944) = 0x3d99999abe19999a;
    *(uint64_u *)((void *)a1 + 952) = 0xbe19999abe19999a;
    a1->f0x3c0_32 = 0x3f800000;
    a1->f0x3c8_32 = 1;
    a1->f0x3cc_8 = 1;
    a1->f0x3d0_64 = 0x3e8000003e800000;
    a1->f0x3d8_32 = 0x3f000000;
    a1->f0x3dc_16 = 256;
    a1->f0x3e0_32 = 0x3e800000;
    a1->f0x3e4_16 = 257;
    *(uint64_u *)((void *)a1 + 1000) = 0x3dcccccd3e4ccccd;
    *(uint64_u *)((void *)a1 + 1008) = 0x3da3d70a43960000;
    a1->f0x3f8_64 = 0x3e4ccccd3e19999a;
    *(uint64_u *)((void *)a1 + 1024) = 0x7d03fc00000;
    *(uint64_u *)((void *)a1 + 1032) = 0x3e8000009c4;
    *(uint64_u *)((void *)a1 + 1040) = 0x3f00000040800000;
    *(uint64_u *)((void *)a1 + 1048) = 0x3f80000042b40000;
    a1->f0x420_64 = 0x3ca3d70a3c23d70a;
    a1->f0x428_64 = 0x3d4ccccd;
    a1->f0x430_32 = 250;
    a1->f0x3c4_32 = 0xbaa7e618;
    return a1;
}

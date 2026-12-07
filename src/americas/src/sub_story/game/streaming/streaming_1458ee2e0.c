#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee2e0.h"
#include "americas/src/sub_story/game/network/network_1414716f0.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_1458ee360.h"

struct s_1458ee2e0_0 *sub_1458ee2e0(struct s_1458ee2e0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x28_64 = 127;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x30_32 = 0;
    a1->f0x3c_32 = 1000;
    *(uint128_u *)((void *)a1 + 64) = 0;
    a1->f0x50_64 = 0;
    a1->f0x60_64 = 127;
    a1->f0x58_64 = 0xffffffff00000000;
    a1->f0x68_32 = 0;
    a1->f0x74_32 = 1000;
    sub_144f1fb20((void *)a1 + 120);
    a1->f0x90_8 = a1->f0x90_8 & 0xf6;
    sub_1458ee360(a1);
    return a1;
}

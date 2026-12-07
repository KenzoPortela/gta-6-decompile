#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0db0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"

void sub_1459e0db0(void)
{
    sub_1459e0e70(&g_149a46b70);
    sub_1459e0e70(&g_149a46bc8);
    sub_1459e0e70(&g_149a46c20);
    sub_1459e0e70(&g_149a46c78);
    sub_1459e0e70(&g_149a46cd0);
    *(uint64_u *)&g_149a46d38 = 0;
    *(uint128_u *)&g_149a46d28 = 0;
    *(uint128_u *)&g_149a46d48 = 0;
    *(uint128_u *)&g_149a46d60 = 0;
    *(uint64_u *)&g_149a46d80 = 127;
    *(uint64_u *)&g_149a46d78 = 0xffffffff00000000;
    *(uint32_u *)&g_149a46d88 = 0;
    *(uint32_u *)&g_149a46d94 = 1000;
    *(uint64_u *)&g_149a46d98 = sub_1419ecd00();
    *(uint64_u *)&g_149a46da0 = 0xffffffffffffffff;
    *(uint32_u *)&g_149a46da8 = 0;
    return;
}

struct s_1459e0e70_0 *sub_1459e0e70(struct s_1459e0e70_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x38_64 = 127;
    a1->f0x30_64 = 0xffffffff00000000;
    a1->f0x40_32 = 0;
    a1->f0x4c_64 = 1000;
    a1->f0x54_32 = 0;
    return a1;
}

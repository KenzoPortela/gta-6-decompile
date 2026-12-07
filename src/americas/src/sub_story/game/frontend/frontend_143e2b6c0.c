#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b7b0.h"

struct s_143e2b6c0_0 *sub_143e2b6c0(struct s_143e2b6c0_0 *a1)
{
    a1->f0x0_64 = 0x4000000041200000;
    a1->f0x8_32 = 0x40000000;
    a1->f0x30_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    sub_141667450((void *)a1 + 52);
    *(uint128_t *)((void *)a1 + 96) = 0;
    a1->f0x70_64 = 0x41f00000bf800000;
    a1->f0x78_64 = 0x441200000;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    sub_143e2b7b0((void *)a1 + 144);
    a1->f0xc8_64 = (uint64_t)&g_14671a010;
    a1->f0xd0_64 = 0;
    a1->f0xc0_32 = 0x8451f94f;
    return a1;
}

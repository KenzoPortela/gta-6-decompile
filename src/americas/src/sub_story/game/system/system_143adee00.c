#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143adee00.h"

struct s_143adee00_0 *sub_143adee00(struct s_143adee00_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x30_64 = 0xbf800000bf800000;
    a1->f0x38_32 = 0;
    a1->f0x3c_64 = 0x42b4000040000000;
    a1->f0x44_32 = 0x7f7fffff;
    return a1;
}

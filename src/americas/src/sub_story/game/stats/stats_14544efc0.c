#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/peds/peds_144f63f40.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

struct s_14544efc0_0 *sub_14544efc0(struct s_14544efc0_0 *a1)
{
    sub_144f63f40(a1, sub_144febb80(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    *(uint64_u *)((void *)a1 + 1232) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1240) = 0;
    *(uint64_u *)((void *)a1 + 1248) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1256) = 0;
    *(uint64_u *)((void *)a1 + 1264) = 0;
    *(uint64_u *)((void *)a1 + 1272) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 1280) = 0;
    *(uint64_u *)((void *)a1 + 1296) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1304) = 0;
    *(uint64_u *)((void *)a1 + 1312) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1320) = 0;
    *(uint64_u *)((void *)a1 + 1328) = 0;
    *(uint64_u *)((void *)a1 + 1336) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 1344) = 0;
    a1->f0x5d0_32 = 0xffffffff;
    a1->f0x5fc_64 = 0x400000000;
    *(uint128_t *)((void *)a1 + 1504) = 0;
    a1->f0x5f0_64 = 0;
    a1->f0x604_16 = 0;
    a1->f0x606_8 = 0;
    a1->f0x4be_8 = 3;
    return a1;
}

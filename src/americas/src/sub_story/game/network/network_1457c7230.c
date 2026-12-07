#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c7230.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_140091b90.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_14180fe20.h"
#include "americas/src/sub_story/game/network/network_14180fe30.h"
#include "americas/src/sub_story/game/network/network_14180fec0.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_1457c7350.h"

struct s_1457c7230_0 *sub_1457c7230(struct s_1457c7230_0 *a1)
{
    void *v1, *v2;

    sub_144f1fb20(a1);
    sub_140091be0((void *)a1 + 8);
    a1->f0x48_64 = 0;
    sub_1457c72f0((void *)a1 + 80);
    v1 = (void *)a1 + 120;
    sub_1457c72f0(v1);
    v2 = (void *)a1 + 196;
    sub_1457c72f0(v2);
    a1->f0xec_64 = 0;
    sub_1457c7350(a1);
    sub_1457c72e0(v2);
    sub_14180fe20(v1, 4000);
    sub_1457c72d0(v1);
    a1->f0xbc_64 = 0;
    a1->f0xb0_64 = 0;
    *(uint128_u *)((void *)a1 + 160) = 0;
    a1->f0xf4_8 = 1;
    return a1;
}

void sub_1457c72d0(struct s_1457c72d0_0 *a1)
{
    a1->f0x1c_32 = 0;
    return;
}

uint64_t sub_1457c72e0(struct s_14180fe30_0 *a1)
{
    return sub_14180fe20(a1, 0xea60);
}

struct s_1457c72f0_0 *sub_1457c72f0(struct s_1457c72f0_0 *a1)
{
    sub_1457c7330(a1);
    a1->f0x1c_64 = 0x6400000000;
    *(uint128_u *)((void *)a1 + 12) = 0;
    a1->f0x24_8 = 0;
    return a1;
}

struct s_1457c7330_0 *sub_1457c7330(struct s_1457c7330_0 *a1)
{
    a1->f0x8_32 = 0;
    sub_14180fec0(a1, 0);
    return a1;
}

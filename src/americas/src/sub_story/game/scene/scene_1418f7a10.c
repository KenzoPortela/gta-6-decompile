#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f7a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1418f8060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457daa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457daa60.h"

struct s_1418f7a10_0 *sub_1418f7a10(struct s_1418f7a10_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x0_64 = 0;
    sub_1457daa50((void *)a1 + 8);
    sub_1418f8040((void *)a1 + 32);
    sub_1418f8040((void *)a1 + 488);
    sub_1418f8040((void *)a1 + 944);
    sub_1418f8040((void *)a1 + 1400);
    sub_1418f8040((void *)a1 + 1856);
    sub_1418f8040((void *)a1 + 2312);
    sub_1418f8040((void *)a1 + 2768);
    sub_1418f8040((void *)a1 + 3224);
    sub_1418f8040((void *)a1 + 3680);
    sub_1418f8040((void *)a1 + 4136);
    sub_1418f8040((void *)a1 + 4592);
    sub_1418f8040((void *)a1 + 5048);
    sub_1418f8040((void *)a1 + 5504);
    sub_1418f8040((void *)a1 + 5960);
    sub_1418f8040((void *)a1 + 6416);
    sub_1418f8040((void *)a1 + 6872);
    sub_1418f8040((void *)a1 + 7328);
    sub_1418f8040((void *)a1 + 7784);
    sub_1418f8040((void *)a1 + 8240);
    sub_1418f8040((void *)a1 + 8696);
    sub_1418f8040((void *)a1 + 9152);
    sub_1418f8040((void *)a1 + 9608);
    sub_1418f8040((void *)a1 + 0x2750);
    sub_1418f8040((void *)a1 + 0x2918);
    sub_1418f8040((void *)a1 + 0x2ae0);
    sub_1418f8040((void *)a1 + 0x2ca8);
    sub_1418f8040((void *)a1 + 0x2e70);
    sub_1418f8040((void *)a1 + 0x3038);
    sub_1418f8040((void *)a1 + 0x3200);
    sub_1418f8040((void *)a1 + 0x33c8);
    sub_1418f8040((void *)a1 + 0x3590);
    sub_1418f8040((void *)a1 + 0x3758);
    sub_1418f8040((void *)a1 + 0x3920);
    sub_1418f8040((void *)a1 + 0x3ae8);
    sub_1418f8040((void *)a1 + 0x3cb0);
    sub_1418f8040((void *)a1 + 0x3e78);
    sub_1418f8040((void *)a1 + 0x4040);
    sub_1418f8040((void *)a1 + 0x4208);
    sub_1418f8040((void *)a1 + 0x43d0);
    sub_1418f8040((void *)a1 + 0x4598);
    sub_1418f8040((void *)a1 + 0x4760);
    sub_1418f8040((void *)a1 + 0x4928);
    sub_1418f8040((void *)a1 + 0x4af0);
    sub_1418f8040((void *)a1 + 0x4cb8);
    sub_1418f8040((void *)a1 + 0x4e80);
    sub_1418f8040((void *)a1 + 0x5048);
    sub_1418f8040((void *)a1 + 0x5210);
    sub_1418f8040((void *)a1 + 0x53d8);
    sub_1418f8040((void *)a1 + 0x55a0);
    sub_1418f8040((void *)a1 + 0x5768);
    a1->f0x5930_32 = 0;
    v1 = 0x5938;
    do {
        *(uint8_t *)((void *)a1 + v1) = 0;
        v1 = v1 + 64;
    } while (v1 != 0x9938);
    sub_1418f8040((void *)a1 + 0x9938);
    sub_1418f8040((void *)a1 + 0x9b00);
    sub_1418f8040((void *)a1 + 0x9cc8);
    sub_1418f8040((void *)a1 + 0x9e90);
    sub_1418f8040((void *)a1 + 0xa058);
    sub_1418f8040((void *)a1 + 0xa220);
    sub_1418f8040((void *)a1 + 0xa3e8);
    sub_1418f8040((void *)a1 + 0xa5b0);
    sub_1418f8040((void *)a1 + 0xa778);
    sub_1418f8040((void *)a1 + 0xa940);
    sub_1418f8040((void *)a1 + 0xab08);
    sub_1418f8040((void *)a1 + 0xacd0);
    sub_1418f8040((void *)a1 + 0xae98);
    sub_1418f8040((void *)a1 + 0xb060);
    sub_1418f8040((void *)a1 + 0xb228);
    sub_1418f8040((void *)a1 + 0xb3f0);
    sub_1418f8040((void *)a1 + 0xb5b8);
    sub_1418f8040((void *)a1 + 0xb780);
    sub_1418f8040((void *)a1 + 0xb948);
    sub_1418f8040((void *)a1 + 0xbb10);
    sub_1418f8040((void *)a1 + 0xbcd8);
    sub_1418f8040((void *)a1 + 0xbea0);
    sub_1418f8040((void *)a1 + 0xc068);
    sub_1418f8040((void *)a1 + 0xc230);
    sub_1418f8040((void *)a1 + 0xc3f8);
    sub_1418f8040((void *)a1 + 0xc5c0);
    sub_1418f8040((void *)a1 + 0xc788);
    sub_1418f8040((void *)a1 + 0xc950);
    sub_1418f8040((void *)a1 + 0xcb18);
    sub_1418f8040((void *)a1 + 0xcce0);
    sub_1418f8040((void *)a1 + 0xcea8);
    sub_1418f8040((void *)a1 + 0xd070);
    sub_1418f8040((void *)a1 + 0xd238);
    sub_1418f8040((void *)a1 + 0xd400);
    sub_1418f8040((void *)a1 + 0xd5c8);
    sub_1418f8040((void *)a1 + 0xd790);
    sub_1418f8040((void *)a1 + 0xd958);
    sub_1418f8040((void *)a1 + 0xdb20);
    sub_1418f8040((void *)a1 + 0xdce8);
    sub_1418f8040((void *)a1 + 0xdeb0);
    sub_1418f8040((void *)a1 + 0xe078);
    sub_1418f8040((void *)a1 + 0xe240);
    sub_1418f8040((void *)a1 + 0xe408);
    sub_1418f8040((void *)a1 + 0xe5d0);
    sub_1418f8040((void *)a1 + 0xe798);
    sub_1418f8040((void *)a1 + 0xe960);
    sub_1418f8040((void *)a1 + 0xeb28);
    sub_1418f8040((void *)a1 + 0xecf0);
    sub_1418f8040((void *)a1 + 0xeeb8);
    sub_1418f8040((void *)a1 + 0xf080);
    a1->f0xf248_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0xf260_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0xf268_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(v256_u *)((void *)a1 + 0xf270) = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(v256_u *)((void *)a1 + 0xf290) = v256(0, 0, 0, 0);
    }
    a1->f0xf2c0_64 = 0;
    *(uint128_u *)((void *)a1 + 0xf2b0) = 0;
    sub_1457daa60(a1);
    return a1;
}

struct s_1418f8060_0 *sub_1418f8040(struct s_1418f8060_0 *a1)
{
    sub_1418f8060(a1);
    return a1;
}

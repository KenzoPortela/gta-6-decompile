#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed3da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_143ed3230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143ed3df0_0 *sub_143ed3da0(void)
{
    struct s_143ed3df0_0 *v1;

    v1 = (struct s_143ed3df0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(440, 8);
    if (v1 != NULL) {
        sub_143ed3df0(v1);
    }
    return v1;
}

void sub_143ed3dd0(uint64_t a1, struct s_143ed3df0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143ed3df0(a2); return;
}

uint64_t sub_143ed3de0(uint64_t a1, struct s_143ed3230_0 *a2)
{
    return sub_143ed3230(a2);
}

struct s_143ed3df0_0 *sub_143ed3df0(struct s_143ed3df0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    a1->f0x30_8 = 0;
    a1->f0x34_64 = 0;
    a1->f0x3c_32 = 0;
    sub_1401bd1f0((void *)a1 + 64, 0, 0);
    sub_1401bd1f0((void *)a1 + 80, 0, 0);
    sub_1401bd1f0((void *)a1 + 96, 0, 0);
    a1->f0x77_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x7c_32 = 0xffff0000;
    sub_1401bd1f0((void *)a1 + 128, 0, 0);
    *(uint64_u *)((void *)a1 + 144) = 0;
    *(uint64_u *)((void *)a1 + 152) = 0xbf800000bf800000;
    a1->f0xa0_64 = 0xbf800000bf800000;
    *(uint128_u *)((void *)a1 + 168) = 0;
    sub_1401bd1f0((void *)a1 + 184, 0, 0);
    sub_1401bd1f0((void *)a1 + 200, 0, 0);
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    sub_1401bd1f0((void *)a1 + 232, 0, 0);
    a1->f0xf8_64 = 0;
    sub_1401bd1f0((void *)a1 + 256, 0, 0);
    a1->f0x110_32 = 0;
    sub_1401bd1f0((void *)a1 + 280, 0, 0);
    sub_1401bd1f0((void *)a1 + 296, 0, 0);
    sub_1401bd1f0((void *)a1 + 312, 0, 0);
    sub_1401bd1f0((void *)a1 + 328, 0, 0);
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    a1->f0x180_32 = 0;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    sub_1401bd1f0((void *)a1 + 408, 0, 0);
    sub_1401bd1f0((void *)a1 + 424, 0, 0);
    return a1;
}

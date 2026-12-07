#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0940.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd7340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa2e0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1458c0940(void)
{
    struct s_141bd7340_0 *v1;

    if (*(uint64_u *)&g_1478b0768 == 0) {
        v1 = (struct s_141bd7340_0 *)sub_144f97130(280);
        sub_1458c09c0(v1);
        *(ptr_u *)&g_1478b0768 = v1;
        sub_141bd7340(v1);
    }
    if (*(uint64_u *)&g_1478b0778 != 0) {
        return;
    }
    *(uint64_u *)&g_1478b0770 = 0;
    *(ptr_u *)&g_1478b0778 = (void *)sub_142844d40;
    sub_141bd72a0(7, &g_1478b0770); return;
}

struct s_1458c09c0_0 *sub_1458c09c0(struct s_1458c09c0_0 *a1)
{
    a1->f0xa7_8 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 23) = 0;
    a1->f0x24_64 = 0;
    *(uint128_u *)((void *)a1 + 47) = 0;
    a1->f0x3c_64 = 0;
    *(uint128_u *)((void *)a1 + 71) = 0;
    a1->f0x54_64 = 0;
    *(uint128_u *)((void *)a1 + 95) = 0;
    a1->f0x6c_64 = 0;
    *(uint128_u *)((void *)a1 + 119) = 0;
    a1->f0x84_64 = 0;
    *(uint128_u *)((void *)a1 + 143) = 0;
    a1->f0x9c_64 = 0;
    a1->f0xa8_32 = 7;
    sub_1458c0a90(a1);
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb0_8 = 1;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xc8_8 = 1;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xe0_8 = 1;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_32 = 0;
    return a1;
}

uint64_t sub_1458c0a90(struct s_141bd72c0_0 *a1)
{
    sub_141bd72c0(a1);
    sub_141bd72c0((void *)a1 + 24);
    sub_141bd72c0((void *)a1 + 48);
    sub_141bd72c0((void *)a1 + 72);
    sub_141bd72c0((void *)a1 + 96);
    sub_141bd72c0((void *)a1 + 120);
    return sub_141bd72c0((void *)a1 + 144);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cfaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/stats/stats_141cb6070.h"
#include "americas/src/sub_story/game/stats/stats_141cb6480.h"
#include "americas/src/sub_story/game/audio/BlurFilters.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145887e80.h"

int8_t sub_1459cfaa0(void)
{
    sub_1459cfad0();
    sub_1459cfac0();
    sub_1459cfbc0();
    return 1;
}

void sub_1459cfac0(void)
{
    sub_1459cfb00(); return;
}

void sub_1459cfad0(void)
{
    struct s_1459cfb50_0 *v1;

    v1 = (struct s_1459cfb50_0 *)sub_144f97130(672);
    sub_1459cfc50(v1);
    *(ptr_u *)&g_149188c60 = v1;
    sub_1459cfb50(v1); return;
}

void sub_1459cfb00(void)
{
    uint64_t v1, v2;
    struct s_1415069b0_0 *v3;
    uint8_t local_e[6];

    v1 = sub_145887e80(0);
    v2 = sub_145887e80((__clobbered_rcx & 0xffffffffffffff00) | 1);
    v3 = *(ptr_u *)&g_149188c60;
    *(uint8_t *)local_e = v1;
    *(uint8_t *)&local_e[1] = v2;
    *(uint32_u *)&local_e[2] = 0x1a1a1a1a;
    sub_1415069b0(v3, &g_147b98638, local_e, 0, 511);
    return;
}

void sub_1459cfb50(struct s_1459cfb50_0 *a1)
{
    v256_t v1;
    uint8_t local_4c[68];

    sub_141cb6070(a1);
    sub_141cb65a0(a1);
    v1 = *(v256_t *)&g_1461633e0;
    *(uint8_t *)&local_4c[4] = 0;
    *(uint32_u *)local_4c = 0;
    *(uint64_u *)&local_4c[37] = 0xf010102010102;
    *(uint64_u *)&local_4c[45] = 0xf010102010102;
    *(uint64_u *)&local_4c[53] = 0xf010102010102;
    *(uint32_u *)&local_4c[61] = 0x2010102;
    *(uint16_u *)&local_4c[65] = 257;
    *(uint8_t *)&local_4c[67] = 15;
    *(v256_u *)&local_4c[5] = v1;
    a1->f0x8_16 = (uint16_t)sub_141819250(local_4c);
    return;
}

void sub_1459cfbc0(void)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_34;
    uint8_t local_30[37];

    local_34 = 0;
    v1 = sub_141cb6480(&local_34);
    if (v1 != 0) {
        v2 = local_34;
        *(uint64_u *)local_30 = v1;
        v3 = *(uint64_u *)&g_148406338;
        *(uint64_u *)&local_30[8] = v2;
        *(uint128_u *)&local_30[16] = 0;
        *(uint64_u *)&local_30[29] = 0;
        *(uint64_u *)&g_148406338 = sub_140ad0ad0(v2 >> 2, 4, 0, local_30, 8, 0, 39, 0, v3);
        sub_144d9c130(v1);
    }
    return;
}

struct s_1459cfc50_0 *sub_1459cfc50(struct s_1459cfc50_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_32 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_32 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_32 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_32 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_32 = 0;
    a1->f0x128_32 = 0;
    a1->f0x130_32 = 0;
    a1->f0x138_32 = 0;
    a1->f0x140_32 = 0;
    a1->f0x148_32 = 0;
    a1->f0x150_32 = 0;
    a1->f0x158_32 = 0;
    a1->f0x160_32 = 0;
    a1->f0x168_32 = 0;
    a1->f0x170_32 = 0;
    a1->f0x178_32 = 0;
    a1->f0x180_32 = 0;
    a1->f0x188_32 = 0;
    a1->f0x190_32 = 0;
    a1->f0x198_32 = 0;
    a1->f0x29c_32 = 0;
    *(uint128_u *)((void *)a1 + 426) = 0;
    *(uint128_u *)((void *)a1 + 416) = 0;
    a1->f0x1d0_64 = 0;
    *(uint128_u *)((void *)a1 + 448) = 0;
    return a1;
}

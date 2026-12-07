#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de8cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/frontend/frontend_140c87890.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

struct s_1454ba4b0_1 *sub_141de8cf0(struct s_140c882b0_0 *a1, struct s_141de8cf0_1 *a2, uint32_t a3)
{
    struct s_140d24360_0 *v1;
    v256_t v2, v3, v4, v5;
    uint32_t v6;
    uint32_t local_26c;
    uint8_t local_268[12];
    uint8_t local_258[68];
    uint8_t local_208[396];
    uint8_t local_78[68];

    local_26c = a3;
    sub_140c882b0(a1, a2, &local_26c);
    v1 = *(ptr_u *)&g_14a9b3e18;
    *(uint64_u *)local_268 = a2->f0x0_64;
    *(uint32_u *)&local_268[8] = a2->f0x8_32;
    sub_145072400(local_258, (void *)a2 + 16);
    *(uint32_u *)&local_258[64] = a2->f0x50_32;
    sub_145072400(local_208, (void *)a2 + 96);
    v2 = *(v256_u *)((void *)a2 + 160);
    v3 = *(v256_u *)((void *)a2 + 192);
    *(v256_u *)&local_208[116] = *(v256_u *)((void *)a2 + 212);
    *(v256_u *)&local_208[96] = v3;
    *(v256_u *)&local_208[64] = v2;
    *(v256_u *)&local_208[152] = *(v256_u *)((void *)a2 + 248);
    *(uint32_u *)&local_208[184] = a2->f0x118_32;
    *(uint8_t *)&local_208[200] = a2->f0x128_8;
    *(uint64_u *)&local_208[192] = a2->f0x120_64;
    *(v256_u *)&local_208[208] = *(v256_u *)((void *)a2 + 304);
    *(uint32_u *)&local_208[240] = a2->f0x150_32;
    *(uint8_t *)&local_208[256] = a2->f0x160_8;
    *(uint64_u *)&local_208[248] = a2->f0x158_64;
    *(v256_u *)&local_208[264] = *(v256_u *)((void *)a2 + 360);
    *(uint32_u *)&local_208[296] = a2->f0x188_32;
    *(uint8_t *)&local_208[312] = a2->f0x198_8;
    *(uint64_u *)&local_208[304] = a2->f0x190_64;
    v4 = *(v256_u *)((void *)a2 + 416);
    v5 = *(v256_u *)((void *)a2 + 460);
    *(v256_u *)&local_208[352] = *(v256_u *)((void *)a2 + 448);
    *(v256_u *)&local_208[320] = v4;
    *(v256_u *)&local_208[364] = v5;
    sub_145072400(local_78, (void *)a2 + 496);
    v6 = local_26c;
    *(uint32_u *)&local_78[64] = a2->f0x230_32;
    return (struct s_1454ba4b0_1 *)sub_142ff2f20(v1, v6, a1, local_268);
}

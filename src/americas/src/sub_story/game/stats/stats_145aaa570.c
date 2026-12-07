#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aaa570.h"
#include "americas/src/sub_story/game/network/network_141b33280.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d830.h"
#include "americas/src/sub_story/game/frontend/PrSet0x7c434b06.h"
#include "americas/src/sub_story/game/frontend/PrSet0x133d3539.h"
#include "americas/src/sub_story/game/frontend/PrSet0x8141e5e4.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/stats/PrSet0x1942dd0e.h"
#include "americas/src/sub_story/game/stats/PrSet0xd983a829.h"

void sub_145aaa570(void)
{
    uint128_t v1, v3, v5, v7, v9;
    uint64_t v2, v4, v6, v8, v10;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    sub_144dd57c0(local_d8, 0, sub_14324ef90, 0, 0);
    *(ptr_u *)&local_d8[24] = (void *)sub_141b33280;
    v1 = *(uint128_u *)local_d8;
    v2 = *(uint64_u *)&local_d8[16];
    *(uint64_u *)&local_38[24] = *(uint64_u *)&local_d8[24];
    *(uint64_u *)&local_38[16] = v2;
    *(uint128_u *)local_38 = v1;
    sub_141d1d830(0, local_38);
    sub_144dd57c0(local_d8, 0, sub_1458523b0, 0, 0);
    *(ptr_u *)&local_d8[24] = (void *)sub_141b33280;
    v3 = *(uint128_u *)local_d8;
    v4 = *(uint64_u *)&local_d8[16];
    *(uint64_u *)&local_58[24] = *(uint64_u *)&local_d8[24];
    *(uint64_u *)&local_58[16] = v4;
    *(uint128_u *)local_58 = v3;
    sub_141d1d830(1, local_58);
    sub_144dd57c0(local_d8, 0, sub_145852090, 0, 0);
    *(ptr_u *)&local_d8[24] = (void *)sub_141b33280;
    v5 = *(uint128_u *)local_d8;
    v6 = *(uint64_u *)&local_d8[16];
    *(uint64_u *)&local_78[24] = *(uint64_u *)&local_d8[24];
    *(uint64_u *)&local_78[16] = v6;
    *(uint128_u *)local_78 = v5;
    sub_141d1d830(2, local_78);
    sub_144dd57c0(local_d8, 0, sub_14324f660, 0, 0);
    *(ptr_u *)&local_d8[24] = (void *)sub_141b33280;
    v7 = *(uint128_u *)local_d8;
    v8 = *(uint64_u *)&local_d8[16];
    *(uint64_u *)&local_98[24] = *(uint64_u *)&local_d8[24];
    *(uint64_u *)&local_98[16] = v8;
    *(uint128_u *)local_98 = v7;
    sub_141d1d830(3, local_98);
    sub_144dd57c0(local_d8, 0, sub_14324fd30, 0, 0);
    *(ptr_u *)&local_d8[24] = (void *)sub_141b33280;
    v9 = *(uint128_u *)local_d8;
    v10 = *(uint64_u *)&local_d8[16];
    *(uint64_u *)&local_b8[24] = *(uint64_u *)&local_d8[24];
    *(uint64_u *)&local_b8[16] = v10;
    *(uint128_u *)local_b8 = v9;
    sub_141d1d830(4, local_b8);
    return;
}

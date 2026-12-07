#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5270.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"

uint64_t sub_145cd5270(struct s_145cd5270_0 *a1)
{
    uint64_t v1, v7, v8, v16, v19, v21;
    uint16_t v2, v3, v5, v6;
    uint8_t v4, v9, v10, v11, v12;
    struct s_145cd5270_33 *v13, *v17, *v20;
    uint128_t v14, v18;
    uint32_t v15;
    uint8_t local_78[32];
    uint8_t local_50[32];

    v1 = *(uint8_t *)(*(uint64_u *)&g_147b957e0 + 19);
    sub_14140f340(local_50);
    v2 = *(uint16_u *)&g_149c3d7e8;
    v3 = *(uint16_u *)&g_149dd6f40;
    v4 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_50[8] = 0;
    *(uint16_u *)&local_50[16] = v2;
    *(uint16_u *)&local_50[18] = v3;
    *(uint8_t *)&local_50[20] = v4;
    *(uint8_t *)&local_50[22] = 4;
    *(uint64_u *)&local_50[23] = v1;
    *(uint8_t *)&local_50[31] = 0;
    v5 = *(uint16_u *)&local_50[16];
    v6 = *(uint16_u *)&local_50[18];
    v7 = *(uint64_u *)local_50;
    v8 = *(uint64_u *)&local_50[8];
    v9 = *(uint8_t *)&local_50[20];
    v10 = *(uint8_t *)&local_50[21];
    v11 = *(uint8_t *)&local_50[22];
    v12 = *(uint8_t *)&local_50[31];
    *(uint64_u *)&local_78[23] = *(uint64_u *)&local_50[23];
    *(uint64_u *)local_78 = v7;
    *(uint64_u *)&local_78[8] = v8;
    *(uint8_t *)&local_78[20] = v9;
    *(uint8_t *)&local_78[21] = v10;
    *(uint8_t *)&local_78[22] = v11;
    *(uint8_t *)&local_78[31] = v12;
    *(uint16_u *)&local_78[16] = v5;
    *(uint16_u *)&local_78[18] = v6;
    v13 = (struct s_145cd5270_33 *)a1->f0x90_64;
    *(uint64_u *)local_78 = *(uint64_u *)(v13->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v13->f0xc68_64 + ((uint64_t)a1->f0x98_8 << 2)) >> 15) & 0x1ff) << 3) + 104);
    a1->f0x238_64 = sub_141ae32a0(local_78);
    v14 = *(uint128_u *)local_50;
    v15 = *(uint8_t *)(*(uint64_u *)&g_147b957f0 + 19);
    v16 = *(uint8_t *)(*(uint64_u *)&g_147b957e8 + 19);
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_50[16];
    *(uint128_t *)local_78 = v14;
    v17 = (struct s_145cd5270_33 *)a1->f0x90_64;
    *(uint64_u *)local_78 = *(uint64_u *)(v17->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v17->f0xc68_64 + ((uint64_t)a1->f0x98_8 << 2)) >> 15) & 0x1ff) << 3) + 112);
    *(uint64_u *)&local_78[23] = (v15 << 8) | v16;
    *(uint8_t *)&local_78[31] = 0;
    a1->f0x240_64 = sub_141ae32a0(local_78);
    v18 = *(uint128_u *)local_50;
    v19 = *(uint8_t *)(*(uint64_u *)&g_147b957f8 + 19);
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_50[16];
    *(uint128_t *)local_78 = v18;
    v20 = (struct s_145cd5270_33 *)a1->f0x90_64;
    *(uint64_u *)local_78 = *(uint64_u *)(v20->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v20->f0xc68_64 + ((uint64_t)a1->f0x98_8 << 2)) >> 15) & 0x1ff) << 3) + 120);
    *(uint64_u *)&local_78[23] = v19;
    *(uint8_t *)&local_78[31] = 0;
    v21 = sub_141ae32a0(local_78);
    a1->f0x248_64 = v21;
    return v21;
}

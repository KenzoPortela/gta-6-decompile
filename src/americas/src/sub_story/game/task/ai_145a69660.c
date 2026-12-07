#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a69660.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fa410.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

uint64_t sub_145a69660(uint32_t a1, uint32_t a2)
{
    int32_t v1, v2, v3;
    uint8_t v4, v5;
    uint64_t v6, v8, v10, v14, v16, v18, v19, v21;
    struct s_140cc26b0_3 *v7;
    struct s_140cc26b0_3 *v9;
    struct s_140cc26b0_3 *v11;
    uint16_t v12, v13;
    struct s_140cc26b0_3 *v15;
    struct s_140cc26b0_3 *v17;
    struct s_140cc26b0_3 *v20;
    uint8_t local_76[14];
    uint128_t local_68;

    v1 = a1 + 15;
    v2 = a2 + 15;
    v3 = v2 > -1 ? (uint32_t)v2 : a2 + 30;
    sub_14501f4a0(local_76, 0, (uint16_t)((int32_t)(v1 > -1 ? (uint32_t)v1 : a1 + 30) >> 4), (uint16_t)a2, 1, 0, 255, 1, 1);
    v4 = *(uint8_t *)&local_76[13];
    v5 = v4 | 0x10;
    *(uint8_t *)&local_76[13] = v5;
    v6 = sub_145a69950(0);
    v7 = *(ptr_u *)&g_1492c7450;
    *(uint8_t *)&local_76[7] = v6;
    local_68 = u128(0x4180000041800000, 0xc1700000);
    *(uint64_u *)&g_1492c7450 = sub_140cc24a0(0xa40094, 0, v7, local_76, &local_68, 0, 0, 1, 0);
    *(uint16_u *)&local_76[2] = (uint16_t)((uint32_t)v3 >> 4);
    v8 = sub_145a69950(1);
    v9 = *(ptr_u *)&g_1492c7458;
    *(uint8_t *)&local_76[7] = v8;
    local_68 = 0;
    *(uint64_u *)&g_1492c7458 = sub_140cc24a0(0xa40094, 0, v9, local_76, &local_68, 0, 0, 1, 0);
    v10 = sub_145a69950(2);
    v11 = *(ptr_u *)&g_1492c7460;
    *(uint8_t *)&local_76[7] = v10;
    local_68 = 0;
    *(uint64_u *)&g_1492c7460 = sub_140cc24a0(0xa40094, 0, v11, local_76, &local_68, 0, 0, 1, 0);
    *(uint8_t *)&local_76[13] = v4 & 0xef;
    v12 = (uint16_t)(((a1 >> 31) + a1) >> 1);
    *(uint16_u *)local_76 = v12;
    v13 = (uint16_t)(((a2 >> 31) + a2) >> 1);
    *(uint16_u *)&local_76[2] = v13;
    v14 = sub_145a69950(3);
    v15 = *(ptr_u *)&g_1492c7468;
    *(uint8_t *)&local_76[7] = v14;
    local_68 = 0;
    *(uint64_u *)&g_1492c7468 = sub_140cc24a0(0xa40094, 0, v15, local_76, &local_68, 0, 0, 1, 0);
    *(uint8_t *)&local_76[13] = v5;
    v16 = sub_145a69950(4);
    v17 = *(ptr_u *)&g_1492c7470;
    *(uint8_t *)&local_76[7] = v16;
    local_68 = u128(0x4180000000000000, 0xc1700000);
    v18 = sub_140cc24a0(0xa40094, 0, v17, local_76, &local_68, 0, 0, 1, 0);
    *(uint16_u *)local_76 = v12;
    *(uint64_u *)&g_1492c7470 = v18;
    *(uint16_u *)&local_76[2] = v13;
    v19 = sub_145a69950(5);
    v20 = *(ptr_u *)&g_1492c7478;
    *(uint8_t *)&local_76[7] = v19;
    local_68 = 0;
    *(uint64_u *)&g_1492c7478 = sub_140cc24a0(0x9e0094, 0, v20, local_76, &local_68, 0, 0, 1, 0);
    *(uint64_u *)&g_1492c7480 = sub_1416471a0(*(uint64_u *)&g_1492c7458, *(uint64_u *)&g_1492c7480);
    *(uint64_u *)&g_1492c7488 = sub_1416471a0(*(uint64_u *)&g_1492c7470, *(uint64_u *)&g_1492c7488);
    v21 = sub_1416471a0(*(uint64_u *)&g_1492c7478, *(uint64_u *)&g_1492c7490);
    *(uint64_u *)&g_1492c7490 = v21;
    return v21;
}

uint64_t sub_145a69950(uint64_t a1)
{
    return (uint64_t)0x1a0a0a0a0a0a >> ((uint8_t)((uint32_t)a1 << 3) & 0x3f);
}

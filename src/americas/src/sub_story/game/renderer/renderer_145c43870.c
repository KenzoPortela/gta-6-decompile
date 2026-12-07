#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c43870.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

void sub_145c43870(void)
{
    uint8_t v1, v4, v7, v8, v11, v13, v17;
    uint16_t v2, v3, v9, v10, v15, v16;
    uint64_t v5, v12;
    struct s_145c43870_33 *v6;
    struct s_14175c6c0_1 *v14;
    uint8_t local_48[32];

    v1 = *(uint8_t *)(*(uint64_u *)&g_1476503e0 + 19);
    sub_14140f340(local_48);
    sub_14175c6c0(local_48, *(uint64_u *)&g_147650480, *(uint8_t *)&g_147650488, 0);
    v2 = *(uint16_u *)&g_149dd6f42;
    v3 = *(uint16_u *)&g_149ab3998;
    v4 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_48[23] = 0;
    *(uint8_t *)&local_48[31] = v1;
    *(uint16_u *)&local_48[16] = v2;
    *(uint16_u *)&local_48[18] = v3;
    *(uint8_t *)&local_48[20] = v4;
    *(uint8_t *)&local_48[22] = 4;
    *(uint64_u *)&local_48[8] = 0;
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48, (uint8_t)v3);
    v6 = *(ptr_u *)&g_149188b60;
    *(uint64_u *)&g_147650498 = v5;
    v7 = v6->f0x13_8;
    v8 = *(uint8_t *)(sub_144e6b070() + 19);
    sub_14175c6c0(local_48, *(uint64_u *)&g_147650480, *(uint8_t *)&g_14765048b, 0);
    v9 = *(uint16_u *)&g_149c3d7e8;
    v10 = *(uint16_u *)&g_149ab3998;
    v11 = *(uint8_t *)&g_14a9583d8;
    *(uint8_t *)&local_48[23] = v7;
    *(uint32_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[27] = 0;
    *(uint8_t *)&local_48[31] = v8;
    *(uint16_u *)&local_48[16] = v9;
    *(uint16_u *)&local_48[18] = v10;
    *(uint8_t *)&local_48[20] = v11;
    *(uint8_t *)&local_48[22] = 4;
    v12 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48, (uint8_t)v10);
    v13 = *(uint8_t *)&g_147650490;
    v14 = *(ptr_u *)&g_147650480;
    *(uint64_u *)&g_1476504a0 = v12;
    sub_14175c6c0(local_48, v14, v13, 0);
    v15 = *(uint16_u *)&g_149c3d7e8;
    v16 = *(uint16_u *)&g_149dd6f40;
    v17 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_48[24] = 0;
    *(uint16_u *)&local_48[16] = v15;
    *(uint16_u *)&local_48[18] = v16;
    *(uint8_t *)&local_48[20] = v17;
    *(uint16_u *)&local_48[22] = 6660;
    *(uint64_u *)&g_1476504a8 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48, (uint8_t)v16);
    sub_141e3c0b0();
    return;
}

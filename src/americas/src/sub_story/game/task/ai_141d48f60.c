#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d48f60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/peds/peds_14262c320.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141d48f60(void)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_52[2];
    uint8_t local_50[40];

    sub_140004b40(&g_1476d0288);
    v1 = *(uint32_u *)&g_1476d02c8;
    if (v1 != 0) {
        local_60 = v1;
        v2 = *(uint32_u *)&g_1476d02c4;
        local_69 = 0;
        local_68 = v2;
        v3 = v2 == -1 ? 0 : (uint64_t)&local_68;
        sub_14220f2d0(local_52, &g_1476d02b4);
        sub_14262c320(0x8544b5a7, &local_69, &local_60, v3, (*(uint32_u *)&g_1476d02c0 | *(uint32_u *)&g_1476d02bc | (*(uint32_u *)&g_1476d02b8 | *(uint32_u *)&g_1476d02b4)) == 0 ? 0 : (uint64_t)local_50);
        *(uint128_u *)&g_1476d02b4 = 0;
        *(uint64_u *)&g_1476d02c4 = 0xffffffff;
    }
    sub_144d9dab0(&g_1476d0288);
    return;
}

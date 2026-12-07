#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887e90.h"
#include "americas/src/sub_story/game/network/network_145ab5ea0.h"

uint64_t sub_145cd4f60(void)
{
    struct s_145cd4f60_32 *v1;
    uint64_t v2, v3, v10;
    uint16_t v4, v5, v6, v8;
    uint8_t v7, v9;
    uint16_t local_7a;
    uint8_t local_78[23];
    uint8_t local_58[40];

    v1 = (struct s_145cd4f60_32 *)sub_141adcc20("im", 0);
    v2 = sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x93f6a464);
    sub_14140f340(local_78);
    v3 = *(uint64_u *)&g_149dd6f38;
    v4 = *(uint16_u *)&g_149dd6f42;
    v5 = *(uint16_u *)&g_149dd6f40;
    *(uint64_u *)local_78 = *(uint64_u *)(v1->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)(uint8_t)v2 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_78[8] = v3;
    *(uint8_t *)&local_78[22] = 17;
    *(uint16_u *)&local_78[16] = v4;
    *(uint16_u *)&local_78[18] = v5;
    *(uint8_t *)&local_78[20] = *(uint8_t *)&g_14a9583d8;
    sub_145887e90(&local_7a, 0);
    v6 = local_7a;
    v7 = ((uint8_t)v6 != (uint8_t)(v6 >> 8)) << 7;
    sub_145ab5ea0(local_58, local_78);
    *(uint16_u *)&local_58[23] = v6;
    *(uint64_u *)&local_58[25] = 0;
    *(uint64_u *)&local_58[31] = 0;
    *(uint8_t *)&local_58[39] = v7;
    *(uint64_u *)&g_147b94470 = sub_141506d90(local_58);
    sub_145887e90(&local_7a, 1);
    v8 = local_7a;
    v9 = ((uint8_t)v8 != (uint8_t)(v8 >> 8)) << 7;
    sub_145ab5ea0(local_58, local_78);
    *(uint16_u *)&local_58[23] = v8;
    *(uint64_u *)&local_58[25] = 0;
    *(uint64_u *)&local_58[31] = 0;
    *(uint8_t *)&local_58[39] = v9;
    v10 = sub_141506d90(local_58);
    *(uint64_u *)&g_147b94478 = v10;
    return v10;
}

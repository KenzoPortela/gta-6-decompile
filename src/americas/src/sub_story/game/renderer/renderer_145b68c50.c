#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d83480.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_145b68c50(void)
{
    struct s_145b68c50_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    v256_t v5;
    uint32_t local_68;
    uint8_t local_64[68];

    v1 = (struct s_145b68c50_32 *)sub_141adcc20("deferred_mirror", 0);
    *(ptr_u *)&g_147658a08 = v1;
    v2 = v1->f0xcf8_16;
    v3 = (void *)v1->f0xc80_64;
    *(uint8_t *)&g_1468b91b8 = (uint8_t)sub_144f28cd0(v3, v2, 0x8e44bf95);
    *(uint8_t *)&g_1468bec84 = (uint8_t)sub_144f28cd0(v3, v2, 0x2e0a6eb1);
    *(uint8_t *)&g_1468b91b9 = (uint8_t)sub_144f28cd0(v3, v2, 0x6359cc58);
    *(uint8_t *)&g_1468bec85 = (uint8_t)sub_144f28cd0(v3, v2, 0x6e413d11);
    *(uint16_u *)&g_147658a00 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xfbbc74b0, 3, 17);
    *(uint16_u *)&g_147658a02 = (uint16_t)sub_1408e8930(0x8567075a, 3);
    *(uint16_u *)&g_1476b9126 = (uint16_t)sub_1408e8930(0xf3b6cac3, 0);
    *(uint16_u *)&g_1476b9120 = (uint16_t)sub_1408e8930(0x2d2027ea, 0);
    *(uint16_u *)&g_1476b9122 = (uint16_t)sub_1408e8930(0x820a9e39, 0);
    *(uint16_u *)&g_1476b9124 = (uint16_t)sub_1408e8930(0x84dc94b9, 0);
    *(uint16_u *)&g_1476b9128 = (uint16_t)sub_1408e8930(0x44055162, 0);
    *(uint16_u *)&g_147658a2a = (uint16_t)sub_1408e8930(0x7b6aa182, 0);
    *(uint16_u *)&g_147658a28 = (uint16_t)sub_1408e8930(0x9517d460, 1);
    local_68 = 768;
    *(uint64_u *)&g_1476b9168 = sub_140b5afd0(&local_68, 1, 0, 0);
    *(uint32_u *)&local_64[2] = 0x70102;
    *(uint64_u *)&local_64[6] = 0x101010103010101;
    *(uint64_u *)&local_64[14] = 0;
    *(uint16_u *)&local_64[22] = 257;
    *(uint16_u *)local_64 = 0;
    sub_1411bc610(local_64);
    *(uint16_u *)local_64 = 257;
    *(uint8_t *)&local_64[2] = 8;
    sub_1411bc610(local_64);
    *(uint8_t *)&local_64[2] = 5;
    sub_1411bc610(local_64);
    *(uint16_u *)local_64 = 0;
    *(uint16_u *)&local_64[3] = 1793;
    *(uint8_t *)&local_64[5] = 0;
    *(uint8_t *)&local_64[9] = 3;
    *(uint8_t *)&local_64[13] = 3;
    *(uint16_u *)&g_1468bec86 = (uint16_t)sub_1411bc610(local_64);
    *(uint8_t *)&local_64[9] = 6;
    *(uint8_t *)&local_64[13] = 6;
    v4 = sub_1411bc610(local_64);
    v5 = *(v256_t *)&g_14615faa0;
    *(uint32_u *)local_64 = 0;
    *(uint16_u *)&g_1468bec88 = v4;
    *(v256_u *)&local_64[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_64[4] = v5;
    *(uint16_u *)&g_1468bec8a = (uint16_t)sub_141819250(local_64);
    sub_141d83480(); return;
}

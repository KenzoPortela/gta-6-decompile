#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/EntityMask.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_141fb3f90(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v11;
    uint8_t v3, v9;
    struct s_141fb3f90_32 *v6;
    uint16_t v7, v8;
    struct s_141fb3f90_33 *v10;
    uint8_t local_b8[32];
    uint8_t local_98[68];
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_98 = 0xbabebab0bda9b3b6;
    *(uint64_u *)&local_98[8] = 0xc7b9b7b3b9c37e88;
    *(uint64_u *)&local_98[13] = 0x5a8bce86c9c7b9b7;
    *(uint8_t *)&local_98[21] = 1;
    v2 = 0;
    v3 = 186;
    do {
        v4 = (uint64_t)local_b8 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, &local_98[22]);
    if (*(uint8_t *)&local_98[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_b8 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_147b94408 = sub_141adcc20("EntityMask", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_147b94408;
    *(uint8_t *)&g_14693dbf4 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v6->f0xcf8_16, 0xc1d31681);
    *(uint16_u *)&g_147b94410 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xdb78ddc9, 0, 129);
    *(uint16_u *)&g_147b94412 = (uint16_t)sub_1408e8930(0xb806f47f, 0);
    *(uint16_u *)&g_147b94414 = (uint16_t)sub_1408e8930(0x64c80223, 3);
    *(uint32_u *)local_98 = 0;
    *(v256_u *)&local_98[20] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(uint64_u *)&local_98[52] = 0xf01010201010200;
    *(uint64_u *)&local_98[60] = 0xf01010201010200;
    *(uint64_u *)&local_98[4] = 0xf01050101030101;
    *(uint64_u *)&local_98[12] = 0xf01050101030101;
    *(uint16_u *)&g_14693dbf6 = (uint16_t)sub_141819250(local_98);
    *(uint8_t *)&local_50[2] = 2;
    *(uint8_t *)&local_50[7] = 1;
    *(uint32_u *)&local_50[10] = 0x8010101;
    *(uint64_u *)&local_50[14] = 0;
    *(uint16_u *)&local_50[22] = 257;
    *(uint16_u *)local_50 = 256;
    *(uint32_u *)&local_50[3] = 0x1ff1001;
    *(uint16_u *)&local_50[8] = 769;
    v7 = (uint16_t)sub_1411bc610(local_50);
    *(uint16_u *)&g_14693dbf8 = v7;
    sub_14140f340(local_38);
    v8 = *(uint16_u *)&g_14693dbf6;
    v9 = *(uint8_t *)&g_14a9583d8;
    v10 = *(ptr_u *)&g_147b94408;
    *(uint16_u *)&local_38[23] = 0x311c;
    *(uint32_u *)&local_38[25] = 0;
    *(uint16_u *)&local_38[29] = 0;
    *(uint8_t *)&local_38[31] = 20;
    v11 = *(uint8_t *)&g_14693dbf4;
    *(uint16_u *)&local_38[16] = v8;
    *(uint16_u *)&local_38[18] = v7;
    *(uint8_t *)&local_38[20] = v9;
    *(uint64_u *)local_38 = *(uint64_u *)(v10->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v10->f0xc68_64 + (v11 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_147b94418 = sub_140b5a490(local_38);
    return;
}

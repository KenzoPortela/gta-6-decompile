#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0e650.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

void sub_141e0e650(void)
{
    uint64_t v1, v6, v8, v11;
    uint8_t v2, v4;
    uint16_t v3, v5;
    v256_t v7;
    struct s_141e0e650_32 *v9;
    uint128_t v10;
    struct s_141e0e650_33 *v12;
    struct s_141e0e650_34 *v13;
    struct s_141e0e650_35 *v14;
    uint8_t local_78[40];
    uint8_t local_48[40];

    v1 = sub_14175c750(0);
    v2 = (uint8_t)sub_14175c750(1);
    v3 = (uint8_t)v1 | ((uint32_t)v2 << 8);
    v4 = ((uint8_t)v1 != v2) << 7;
    sub_145a99f60(local_48);
    v5 = *(uint16_u *)&g_149dd6f40;
    *(uint16_u *)&local_48[16] = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&local_48[18] = v5;
    *(uint8_t *)&local_48[20] = *(uint8_t *)&g_14a9583d8;
    *(uint8_t *)&local_48[22] = 4;
    *(uint16_u *)&local_48[23] = v3;
    *(uint64_u *)&local_48[25] = 0;
    *(uint64_u *)&local_48[31] = 0;
    *(uint8_t *)&local_48[39] = v4;
    v6 = 0;
    do {
        v7 = *(v256_u *)local_48;
        v8 = *(uint8_t *)(g_149164e18 + v6);
        *(uint64_u *)&local_78[32] = *(uint64_u *)&local_48[32];
        v9 = *(ptr_u *)&g_149164e10;
        *(v256_u *)local_78 = v7;
        *(uint64_u *)local_78 = *(uint64_u *)(v9->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v9->f0xc68_64 + (v8 << 2)) >> 15) & 0x1ff) << 3));
        *(uint64_u *)(g_149164e48 + (v6 << 3)) = sub_141506d90(local_78);
        v6 = v6 + 1;
    } while (v6 != 27);
    v10 = *(uint128_u *)local_48;
    v11 = *(uint8_t *)&g_149164e33;
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_48[16];
    v12 = *(ptr_u *)&g_149164e10;
    *(uint128_t *)local_78 = v10;
    *(uint16_u *)&local_78[23] = 0x5757;
    *(uint64_u *)&local_78[25] = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)local_78 = *(uint64_u *)(v12->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v12->f0xc68_64 + (v11 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_149164f20 = sub_141506d90(local_78);
    *(uint16_u *)&local_78[23] = 6168;
    *(uint64_u *)&local_78[25] = 0;
    *(uint64_u *)&local_78[32] = 0;
    v13 = *(ptr_u *)&g_149164e10;
    *(uint64_u *)local_78 = *(uint64_u *)(v13->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v13->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149164e33 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_149164f28 = sub_141506d90(local_78);
    *(uint16_u *)&local_78[23] = 6682;
    *(uint64_u *)&local_78[25] = 0;
    *(uint64_u *)&local_78[32] = 0;
    v14 = *(ptr_u *)&g_149164e10;
    *(uint64_u *)local_78 = *(uint64_u *)(v14->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v14->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149164e33 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_149164f30 = sub_141506d90(local_78);
    return;
}

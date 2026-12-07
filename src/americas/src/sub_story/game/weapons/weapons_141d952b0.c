#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d952b0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

void sub_141d952b0(struct s_141d952b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v6;
    struct s_1406eb740_0 *v4;
    struct s_1406eb740_2 *v5;
    struct s_1406eb740_0 *v7;
    struct s_1406eb740_2 *v8;
    struct s_1406eb740_0 *v9;
    struct s_1406eb740_2 *v10;
    struct s_1406eb740_0 *v11;
    struct s_1406eb740_2 *v12;
    uint8_t local_3c[12];

    v1 = a5;
    a1->f0x0_32 = a3;
    a1->f0x4_32 = a4;
    a1->f0x48_8 = v1;
    v2 = a1->f0x8_64;
    v3 = (uint32_t)sub_144d9f3c0(17) >> 3;
    v4 = (struct s_1406eb740_0 *)sub_141d47da0(a2, a3, (uint16_t)v3, 17, 136, 255, v2);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = (struct s_1406eb740_2 *)a1->f0x10_64;
    *(uint64_u *)local_3c = 0xffffffff00000000;
    *(uint32_u *)&local_3c[8] = 0;
    a1->f0x10_64 = sub_1406eb740(v4, local_3c, v5);
    v6 = a1->f0x4_32;
    if (v6 == 0) {
        *(uint128_u *)&a1->f0x18_64 = 0;
    } else {
        v7 = (struct s_1406eb740_0 *)sub_141d47da0(a2, v6, 20, 0, 136, 45, a1->f0x18_64);
        a1->f0x18_64 = (uint64_t)v7;
        v8 = (struct s_1406eb740_2 *)a1->f0x20_64;
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        a1->f0x20_64 = sub_1406eb740(v7, local_3c, v8);
    }
    v9 = (struct s_1406eb740_0 *)sub_1406ebaa0(24, 4, 1, 0, 144, 0, 39, 0, a1->f0x28_64);
    a1->f0x28_64 = (uint64_t)v9;
    v10 = (struct s_1406eb740_2 *)a1->f0x30_64;
    *(uint64_u *)local_3c = 0xffffffff00000000;
    *(uint32_u *)&local_3c[8] = 0;
    a1->f0x30_64 = sub_1406eb740(v9, local_3c, v10);
    v11 = (struct s_1406eb740_0 *)sub_1406ebaa0(16, 4, 1, 0, 144, 0, 39, 0, a1->f0x38_64);
    a1->f0x38_64 = (uint64_t)v11;
    v12 = (struct s_1406eb740_2 *)a1->f0x40_64;
    *(uint64_u *)local_3c = 0xffffffff00000000;
    *(uint32_u *)&local_3c[8] = 0;
    a1->f0x40_64 = sub_1406eb740(v11, local_3c, v12);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfeba0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd860.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141dfeba0(void)
{
    struct s_141dfeba0_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v8, v9, v12, v17;
    struct s_1406eb740_0 *v4;
    struct s_1406eb740_2 *v6;
    struct s_1406eb740_2 *v7;
    uint16_t v10;
    struct s_1406eb740_0 *v11;
    struct s_1406eb740_2 *v13;
    struct s_1406eb740_0 *v14;
    struct s_1406eb740_2 *v15;
    struct s_1406eb740_2 *v16;
    struct s_1406eb740_0 *v18;
    struct s_1406eb740_2 *v19;
    struct s_141d40f90_0 *v20;
    struct s_141dfeba0_33 *v21;
    uint8_t local_4c[12];

    *(uint32_u *)&g_146891a20 = 0xffffffff;
    *(uint128_t *)&g_1475eacc0 = 0;
    *(uint128_t *)&g_1475eace0 = 0;
    *(uint32_u *)&g_1475eacd0 = 0;
    *(uint32_u *)&g_1475eacf0 = 0;
    *(uint64_u *)&g_146891a10 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_146891a10 + 8) = 0xffffffffffffffff;
    v1 = (struct s_141dfeba0_32 *)sub_141adcc20("visibility_buffer", 0);
    *(ptr_u *)&g_1475eacf8 = v1;
    v2 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0xdfffcb6e);
    *(uint8_t *)&g_1475ead00 = v2;
    if (v2 != 255) {
        v3 = 0;
        do {
            v4 = (struct s_1406eb740_0 *)sub_1406ebaa0(0x10000, 4, 1, 0, 144, 0, 39, 0, 0);
            *(uint64_u *)local_4c = 0xffffffff00000000;
            *(uint32_u *)&local_4c[8] = 0;
            v5 = v3 + (uint64_t)g_1475eae20;
            v6 = *(ptr_u *)v5;
            *(ptr_u *)(g_1475eadd0 + v3) = v4;
            v7 = (struct s_1406eb740_2 *)sub_1406eb740(v4, local_4c, v6);
            v8 = v3 + (uint64_t)g_1475ead20;
            v9 = *(uint64_u *)v8;
            *(ptr_u *)v5 = v7;
            v10 = (uint32_t)sub_144d9f3c0(42) >> 3;
            v11 = (struct s_1406eb740_0 *)sub_1406ebaa0(0x4000, v10, 1, 0, 136, 0, 255, 42, v9);
            v12 = v3 + (uint64_t)g_1475ead70;
            v13 = *(ptr_u *)v12;
            *(uint64_u *)local_4c = 0xffffffff00000000;
            *(ptr_u *)v8 = v11;
            *(uint32_u *)&local_4c[8] = 0;
            *(uint64_u *)v12 = sub_1406eb740(v11, local_4c, v13);
            v3 = v3 + 8;
        } while (v3 != 72);
        v14 = (struct s_1406eb740_0 *)sub_1406ebaa0(0x100000, v10, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_1475ead08);
        v15 = *(ptr_u *)&g_1475ead10;
        *(ptr_u *)&g_1475ead08 = v14;
        *(uint64_u *)local_4c = 0xffffffff00000000;
        *(uint32_u *)&local_4c[8] = 0;
        v16 = (struct s_1406eb740_2 *)sub_1406eb740(v14, local_4c, v15);
        v17 = *(uint64_u *)&g_1475eadb8;
        *(ptr_u *)&g_1475ead10 = v16;
        v18 = (struct s_1406eb740_0 *)sub_1406ebaa0(4, v10, 1, 0, 392, 0, 255, 42, v17);
        v19 = *(ptr_u *)&g_1475eadc0;
        *(uint64_u *)local_4c = 0xffffffff00000000;
        *(ptr_u *)&g_1475eadb8 = v18;
        *(uint32_u *)&local_4c[8] = 0;
        *(uint64_u *)&g_1475eadc0 = sub_1406eb740(v18, local_4c, v19);
        v20 = (struct s_141d40f90_0 *)sub_144f97130(120);
        sub_141c86e30(v20);
        v21 = *(ptr_u *)&g_1475eadb8;
        *(ptr_u *)&g_1475eadc8 = v20;
        *(v256_u *)((void *)v20 + 88) = v256(0, 0, 0, 0);
        sub_141d40f90(v20, 0, v21->f0x8_32, (uint32_t)v21->f0xc_16 & 0xfff, 2, 0, 2, 255, 42, 256);
        *(uint16_u *)&g_1475eae68 = (uint16_t)sub_1408e8930(0xf95e5b77, 1);
        *(uint16_u *)&g_1475eae6a = (uint16_t)sub_1408e8930(0xd5930e1a, 1);
        *(uint16_u *)&g_1475eae6c = (uint16_t)sub_1408e8930(0x48be8f3e, 1);
        *(uint16_u *)&g_1475eae6e = (uint16_t)sub_1408e8930(0x45b68578, 1);
        *(uint16_u *)&g_1475eae70 = (uint16_t)sub_1408e8930(0x5a0a2c57, 0);
        *(uint16_u *)&g_1475eae72 = (uint16_t)sub_1408e8930(0xe005cf34, 0);
    }
    return;
}

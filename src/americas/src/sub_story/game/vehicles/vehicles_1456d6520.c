#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/system/system_14077b430.h"
#include "americas/src/sub_story/game/system/system_14077b9c0.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5b990.h"
#include "americas/src/sub_story/game/network/network_141a5b9b0.h"
#include "americas/src/sub_story/game/network/network_141a5b9d0.h"
#include "americas/src/sub_story/game/network/network_141a5ba00.h"
#include "americas/src/sub_story/game/network/network_141a5ba30.h"
#include "americas/src/sub_story/game/network/network_141a5ba60.h"
#include "americas/src/sub_story/game/network/network_141a5bae0.h"
#include "americas/src/sub_story/game/network/network_141a5bb20.h"
#include "americas/src/sub_story/game/network/network_141a5bb60.h"
#include "americas/src/sub_story/game/network/network_141a5bbc0.h"
#include "americas/src/sub_story/game/network/network_141a5bc80.h"
#include "americas/src/sub_story/game/network/network_141a5bca0.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_141a5bde0.h"
#include "americas/src/sub_story/game/network/network_141a5be00.h"
#include "americas/src/sub_story/game/network/network_141a5be20.h"
#include "americas/src/sub_story/game/network/network_141a5be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eb2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143aa5b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1456d6520(struct s_1456d6520_0 *a1, struct s_1456d6520_1 *a2)
{
    struct s_14077b430_0 *v1, *v4;
    struct s_1456d6520_32 *v2;
    uint8_t v3;

    v1 = (struct s_14077b430_0 *)a1->f0x2148_64;
    if (v1 != NULL) {
        sub_143aa5b00(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
        a1->f0x2148_64 = 0;
    }
    v2 = (struct s_1456d6520_32 *)sub_144e59150(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x2b_8;
    if ((v3 & 2) != 0 && (v3 & 1) == 0) {
        v4 = (struct s_14077b430_0 *)sub_144f97130(0x35c20);
        if (v4 != NULL) {
            sub_14077b430(v4);
            a1->f0x2148_64 = (uint64_t)v4;
            sub_1456d65c0(v4, a2); return;
        }
        a1->f0x2148_64 = 0;
    }
    return;
}

void sub_1456d65c0(struct s_1456d65c0_0 *a1, struct s_14077b9c0_1 *a2)
{
    struct class_146194cc0 *v1;
    struct s_1456d65c0_32 *v2;
    v256_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v18;
    uint64_t v8, v14;
    uint128_t v12;
    uint64_t local_720;
    uint32_t local_718;
    uint64_t local_710;
    uint32_t local_708;
    uint64_t local_700;
    uint32_t local_6f8;
    uint8_t local_6f0[45];
    uint64_t local_6c0;
    uint32_t local_6b8;
    uint64_t local_6b0;
    uint32_t local_6a8;
    uint64_t local_6a0;
    uint32_t local_698;
    uint8_t local_690[32];
    uint8_t local_670[44];
    uint64_t local_640;
    uint32_t local_638;
    uint8_t local_630[21];
    uint64_t local_618;
    uint32_t local_610;
    uint64_t local_608;
    uint8_t local_600;
    uint64_t local_5f8;
    uint32_t local_5f0;
    uint128_t local_5e8;
    uint64_t local_5d8;
    uint64_t local_5d0;
    uint32_t local_5c8;
    uint64_t local_5c0;
    uint32_t local_5b8;
    uint64_t local_5b0;
    uint64_t local_5a8;
    uint32_t local_5a0;
    uint8_t local_598[44];
    uint64_t local_568;
    uint32_t local_560;
    uint8_t local_558[44];
    uint64_t local_528;
    uint32_t local_520;
    uint128_t local_518;
    uint64_t local_508;
    uint64_t local_500;
    uint32_t local_4f8;
    uint32_t local_4f0;
    uint64_t local_4e8;
    uint32_t local_4e0;
    uint8_t local_4d8[15];
    uint64_t local_4c8;
    uint32_t local_4c0;
    uint8_t local_4b8[32];
    uint8_t local_498[47];
    uint64_t local_468;
    uint32_t local_460;
    uint64_t local_458;
    uint32_t local_450;
    uint8_t local_44c[52];
    uint64_t local_418;
    uint32_t local_410;
    uint32_t local_408;
    uint8_t local_404;
    uint64_t local_400;
    uint32_t local_3f8;
    uint8_t local_3f0[28];
    uint64_t local_3d0;
    uint32_t local_3c8;
    uint8_t local_3c0[32];
    uint8_t local_3a0[32];
    uint32_t local_380;
    uint64_t local_378;
    uint32_t local_370;
    uint64_t local_368;
    uint32_t local_360;
    uint64_t local_358;
    uint32_t local_350;
    uint16_t local_348;
    uint8_t local_346;
    uint64_t local_340;
    uint32_t local_338;
    uint8_t local_330[14];
    uint64_t local_320;
    uint32_t local_318;
    uint8_t local_310[32];
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint32_t local_2e0;
    uint16_t local_2d8;
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint64_t local_2c0;
    uint32_t local_2b8;
    uint8_t local_2b0[32];
    uint8_t local_290[32];
    uint8_t local_270[48];
    uint64_t local_240;
    uint32_t local_238;
    uint8_t local_230[376];
    uint8_t local_b8[140];

    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 0;
    sub_14077b9c0((void *)a1 + 48, a2);
    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = (struct s_1456d65c0_32 *)v1->vt->vf9(v1);
    local_718 = v2->f0x8_32;
    local_720 = (uint64_t)&g_14655b9a0;
    local_708 = v2->f0x18_32;
    local_710 = (uint64_t)&g_14655b9e0;
    local_6f8 = v2->f0x28_32;
    local_700 = (uint64_t)&g_146555288;
    v3 = *(v256_u *)((void *)v2 + 48);
    *(v256_u *)&local_6f0[13] = *(v256_u *)((void *)v2 + 61);
    *(v256_u *)local_6f0 = v3;
    local_6b8 = v2->f0x68_32;
    local_6c0 = (uint64_t)&g_14655aa60;
    local_6a8 = v2->f0x78_32;
    local_6b0 = (uint64_t)&g_14655b970;
    local_698 = v2->f0x88_32;
    local_6a0 = (uint64_t)&g_1465557b8;
    v4 = *(v256_u *)((void *)v2 + 144);
    v5 = *(v256_u *)((void *)v2 + 176);
    *(v256_u *)&local_670[12] = *(v256_u *)((void *)v2 + 188);
    *(v256_u *)local_670 = v5;
    *(v256_u *)local_690 = v4;
    local_638 = v2->f0xe8_32;
    local_640 = (uint64_t)&g_1465557c8;
    *(uint64_u *)&local_630[13] = v2->f0xfd_64;
    *(uint128_u *)local_630 = *(uint128_u *)((void *)v2 + 240);
    local_610 = v2->f0x110_32;
    local_618 = (uint64_t)&g_1465557d8;
    local_608 = v2->f0x118_64;
    local_600 = v2->f0x120_8;
    local_5f0 = v2->f0x130_32;
    local_5f8 = (uint64_t)&g_1465557e8;
    local_5e8 = *(uint128_u *)((void *)v2 + 312);
    local_5d8 = v2->f0x148_64;
    local_5c8 = v2->f0x158_32;
    local_5d0 = (uint64_t)&g_14655b990;
    local_5b8 = v2->f0x168_32;
    local_5c0 = (uint64_t)&g_146556098;
    local_5b0 = v2->f0x170_64;
    local_5a0 = v2->f0x180_32;
    local_5a8 = (uint64_t)&g_1465560b8;
    v6 = *(v256_u *)((void *)v2 + 404);
    *(v256_u *)local_598 = *(v256_u *)((void *)v2 + 392);
    *(v256_u *)&local_598[12] = v6;
    local_560 = v2->f0x1c0_32;
    local_568 = (uint64_t)&g_1465560a8;
    v7 = *(v256_u *)((void *)v2 + 456);
    *(v256_u *)&local_558[12] = *(v256_u *)((void *)v2 + 468);
    *(v256_u *)local_558 = v7;
    local_520 = v2->f0x200_32;
    local_528 = (uint64_t)&g_1465560c8;
    local_518 = *(uint128_u *)((void *)v2 + 520);
    local_508 = v2->f0x218_64;
    local_4f8 = v2->f0x228_32;
    local_500 = (uint64_t)&g_1465560d8;
    local_4f0 = v2->f0x230_32;
    local_4e0 = v2->f0x240_32;
    local_4e8 = (uint64_t)&g_1465560e8;
    v8 = v2->f0x24f_64;
    *(uint64_u *)local_4d8 = v2->f0x248_64;
    *(uint64_u *)&local_4d8[7] = v8;
    local_4c0 = v2->f0x260_32;
    local_4c8 = (uint64_t)&g_1465560f8;
    v9 = *(v256_u *)((void *)v2 + 616);
    v10 = *(v256_u *)((void *)v2 + 648);
    *(v256_u *)&local_498[15] = *(v256_u *)((void *)v2 + 663);
    *(v256_u *)local_498 = v10;
    *(v256_u *)local_4b8 = v9;
    local_460 = v2->f0x2c0_32;
    local_468 = (uint64_t)&g_146556bf8;
    local_458 = v2->f0x2c8_64;
    local_450 = v2->f0x2d0_32;
    v11 = *(v256_u *)((void *)v2 + 744);
    *(v256_u *)local_44c = *(v256_u *)((void *)v2 + 724);
    *(v256_u *)&local_44c[20] = v11;
    local_410 = v2->f0x310_32;
    local_418 = (uint64_t)&g_146556bb8;
    local_404 = v2->f0x31c_8;
    local_408 = v2->f0x318_32;
    local_3f8 = v2->f0x328_32;
    local_400 = (uint64_t)&g_146556ba8;
    v12 = *(uint128_u *)((void *)v2 + 816);
    *(uint128_u *)&local_3f0[12] = *(uint128_u *)((void *)v2 + 828);
    *(uint128_u *)local_3f0 = v12;
    local_3c8 = v2->f0x358_32;
    local_380 = v2->f0x3a0_32;
    v13 = *(v256_u *)((void *)v2 + 864);
    *(v256_u *)local_3a0 = *(v256_u *)((void *)v2 + 896);
    *(v256_u *)local_3c0 = v13;
    local_3d0 = (uint64_t)&g_14655aba8;
    local_370 = v2->f0x3b0_32;
    local_378 = (uint64_t)&g_14655abb8;
    local_360 = v2->f0x3c0_32;
    local_368 = (uint64_t)&g_14655abc8;
    local_350 = v2->f0x3d0_32;
    local_358 = (uint64_t)&g_146556bd8;
    local_348 = v2->f0x3d8_16;
    local_346 = v2->f0x3da_8;
    local_338 = v2->f0x3e8_32;
    local_340 = (uint64_t)&g_146556be8;
    v14 = v2->f0x3f0_64;
    *(uint64_u *)&local_330[6] = v2->f0x3f6_64;
    *(uint64_u *)local_330 = v14;
    local_318 = v2->f0x408_32;
    local_2f0 = v2->f0x430_64;
    *(v256_u *)local_310 = *(v256_u *)((void *)v2 + 1040);
    local_2e0 = v2->f0x440_32;
    local_2e8 = (uint64_t)&g_1465576f8;
    local_2d8 = v2->f0x448_16;
    local_320 = (uint64_t)&g_14655b9c0;
    local_2c8 = v2->f0x458_32;
    local_2d0 = (uint64_t)&g_14655b9b0;
    local_2b8 = v2->f0x468_32;
    local_2c0 = (uint64_t)&g_1465585b8;
    v15 = *(v256_u *)((void *)v2 + 1136);
    v16 = *(v256_u *)((void *)v2 + 1168);
    v17 = *(v256_u *)((void *)v2 + 1216);
    *(v256_u *)local_270 = *(v256_u *)((void *)v2 + 1200);
    *(v256_u *)local_2b0 = v15;
    *(v256_u *)local_290 = v16;
    *(v256_u *)&local_270[16] = v17;
    local_238 = v2->f0x4e8_32;
    local_240 = (uint64_t)&g_1465585c8;
    memcpy(local_230, (void *)v2 + 1264, 308);
    *(uint32_u *)&local_230[320] = v2->f0x630_32;
    v18 = *(v256_u *)((void *)v2 + 1592);
    *(v256_u *)&local_230[344] = *(v256_u *)((void *)v2 + 1608);
    *(v256_u *)&local_230[328] = v18;
    *(ptr_u *)&local_230[312] = (void *)&g_14655b9d0;
    if ((int8_t)v2->f0x677_8 > -1) {
        sub_1401bd1f0(local_b8, v2->f0x668_64, v2->f0x670_16);
    } else {
        *(uint128_u *)local_b8 = *(uint128_u *)&v2->f0x668_64;
    }
    *(uint32_u *)&local_b8[24] = v2->f0x680_32;
    *(ptr_u *)&local_b8[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_b8[32] = *(uint128_u *)((void *)v2 + 1672);
    *(uint32_u *)&local_b8[56] = v2->f0x6a0_32;
    *(ptr_u *)&local_b8[48] = (void *)&g_146555278;
    *(uint8_t *)&local_b8[80] = v2->f0x6b8_8;
    *(uint128_u *)&local_b8[64] = *(uint128_u *)((void *)v2 + 1704);
    *(uint32_u *)&local_b8[96] = v2->f0x6c8_32;
    *(ptr_u *)&local_b8[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_b8[104] = v2->f0x6d0_64;
    *(uint32_u *)&local_b8[120] = v2->f0x6e0_32;
    *(ptr_u *)&local_b8[112] = (void *)&g_146558608;
    *(uint32_u *)&local_b8[128] = v2->f0x6e8_32;
    *(uint32_u *)&local_b8[136] = v2->f0x6f0_32;
    a1->f0x35ae0_32 = *(uint32_u *)&local_498[20];
    local_720 = (uint64_t)&g_14655b9a0;
    local_2d0 = (uint64_t)&g_14655b9b0;
    sub_1403c9020(local_b8);
    return;
}

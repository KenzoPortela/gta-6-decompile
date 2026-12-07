#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423992c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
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
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"
#include "americas/src/sub_story/game/network/network_142985dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"

void sub_1423992c0(struct s_1423992c0_0 *a1)
{
    struct class_146195790 *v1;
    struct s_1423992c0_32 *v2;
    v256_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v16, v17, v18, v19, v23, v24, v25, v26;
    uint64_t v8, v14;
    uint128_t v12;
    uint32_t v15, v20, v22;
    struct s_1423992c0_33 *v21;
    struct s_140118360_2 *v27;
    void *v28;
    uint8_t local_7e8[48];
    uint8_t local_7b8[48];
    uint8_t local_788[1196];
    uint8_t local_2d8[48];
    uint8_t local_2a8[92];
    uint8_t local_248[376];
    uint8_t local_d0[140];

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = (struct s_1423992c0_32 *)v1->vt->vf9(v1);
    *(uint32_u *)&local_788[88] = v2->f0x8_32;
    *(ptr_u *)&local_788[80] = (void *)&g_14655b9a0;
    *(uint32_u *)&local_788[104] = v2->f0x18_32;
    *(ptr_u *)&local_788[96] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_788[120] = v2->f0x28_32;
    *(ptr_u *)&local_788[112] = (void *)&g_146555288;
    v3 = *(v256_u *)(((char *)((void *)v2)) + 48);
    *(v256_u *)&local_788[141] = *(v256_u *)(((char *)((void *)v2)) + 61);
    *(v256_u *)&local_788[128] = v3;
    *(uint32_u *)&local_788[184] = v2->f0x68_32;
    *(ptr_u *)&local_788[176] = (void *)&g_14655aa60;
    *(uint32_u *)&local_788[200] = v2->f0x78_32;
    *(ptr_u *)&local_788[192] = (void *)&g_14655b970;
    *(uint32_u *)&local_788[216] = v2->f0x88_32;
    *(ptr_u *)&local_788[208] = (void *)&g_1465557b8;
    v4 = *(v256_u *)(((char *)((void *)v2)) + 144);
    v5 = *(v256_u *)(((char *)((void *)v2)) + 176);
    *(v256_u *)&local_788[268] = *(v256_u *)(((char *)((void *)v2)) + 188);
    *(v256_u *)&local_788[256] = v5;
    *(v256_u *)&local_788[224] = v4;
    *(uint32_u *)&local_788[312] = v2->f0xe8_32;
    *(ptr_u *)&local_788[304] = (void *)&g_1465557c8;
    *(uint64_u *)&local_788[333] = v2->f0xfd_64;
    *(uint128_u *)&local_788[320] = *(uint128_u *)(((char *)((void *)v2)) + 240);
    *(uint32_u *)&local_788[352] = v2->f0x110_32;
    *(ptr_u *)&local_788[344] = (void *)&g_1465557d8;
    *(uint64_u *)&local_788[360] = v2->f0x118_64;
    *(uint8_t *)&local_788[368] = v2->f0x120_8;
    *(uint32_u *)&local_788[384] = v2->f0x130_32;
    *(ptr_u *)&local_788[376] = (void *)&g_1465557e8;
    *(uint128_u *)&local_788[392] = *(uint128_u *)(((char *)((void *)v2)) + 312);
    *(uint64_u *)&local_788[408] = v2->f0x148_64;
    *(uint32_u *)&local_788[424] = v2->f0x158_32;
    *(ptr_u *)&local_788[416] = (void *)&g_14655b990;
    *(uint32_u *)&local_788[440] = v2->f0x168_32;
    *(ptr_u *)&local_788[432] = (void *)&g_146556098;
    *(uint64_u *)&local_788[448] = v2->f0x170_64;
    *(uint32_u *)&local_788[464] = v2->f0x180_32;
    *(ptr_u *)&local_788[456] = (void *)&g_1465560b8;
    v6 = *(v256_u *)(((char *)((void *)v2)) + 404);
    *(v256_u *)&local_788[472] = *(v256_u *)(((char *)((void *)v2)) + 392);
    *(v256_u *)&local_788[484] = v6;
    *(uint32_u *)&local_788[528] = v2->f0x1c0_32;
    *(ptr_u *)&local_788[520] = (void *)&g_1465560a8;
    v7 = *(v256_u *)(((char *)((void *)v2)) + 456);
    *(v256_u *)&local_788[548] = *(v256_u *)(((char *)((void *)v2)) + 468);
    *(v256_u *)&local_788[536] = v7;
    *(uint32_u *)&local_788[592] = v2->f0x200_32;
    *(ptr_u *)&local_788[584] = (void *)&g_1465560c8;
    *(uint128_u *)&local_788[600] = *(uint128_u *)(((char *)((void *)v2)) + 520);
    *(uint64_u *)&local_788[616] = v2->f0x218_64;
    *(uint32_u *)&local_788[632] = v2->f0x228_32;
    *(ptr_u *)&local_788[624] = (void *)&g_1465560d8;
    *(uint32_u *)&local_788[640] = v2->f0x230_32;
    *(uint32_u *)&local_788[656] = v2->f0x240_32;
    *(ptr_u *)&local_788[648] = (void *)&g_1465560e8;
    v8 = v2->f0x24f_64;
    *(uint64_u *)&local_788[664] = v2->f0x248_64;
    *(uint64_u *)&local_788[671] = v8;
    *(uint32_u *)&local_788[688] = v2->f0x260_32;
    *(ptr_u *)&local_788[680] = (void *)&g_1465560f8;
    v9 = *(v256_u *)(((char *)((void *)v2)) + 616);
    v10 = *(v256_u *)(((char *)((void *)v2)) + 648);
    *(v256_u *)&local_788[743] = *(v256_u *)(((char *)((void *)v2)) + 663);
    *(v256_u *)&local_788[728] = v10;
    *(v256_u *)&local_788[696] = v9;
    *(uint32_u *)&local_788[784] = v2->f0x2c0_32;
    *(ptr_u *)&local_788[776] = (void *)&g_146556bf8;
    *(uint64_u *)&local_788[792] = v2->f0x2c8_64;
    *(uint32_u *)&local_788[800] = v2->f0x2d0_32;
    v11 = *(v256_u *)(((char *)((void *)v2)) + 744);
    *(v256_u *)&local_788[804] = *(v256_u *)(((char *)((void *)v2)) + 724);
    *(v256_u *)&local_788[824] = v11;
    *(uint32_u *)&local_788[864] = v2->f0x310_32;
    *(ptr_u *)&local_788[856] = (void *)&g_146556bb8;
    *(uint8_t *)&local_788[876] = v2->f0x31c_8;
    *(uint32_u *)&local_788[872] = v2->f0x318_32;
    *(uint32_u *)&local_788[888] = v2->f0x328_32;
    *(ptr_u *)&local_788[880] = (void *)&g_146556ba8;
    v12 = *(uint128_u *)(((char *)((void *)v2)) + 816);
    *(uint128_u *)&local_788[908] = *(uint128_u *)(((char *)((void *)v2)) + 828);
    *(uint128_u *)&local_788[896] = v12;
    *(uint32_u *)&local_788[936] = v2->f0x358_32;
    *(uint32_u *)&local_788[1008] = v2->f0x3a0_32;
    v13 = *(v256_u *)(((char *)((void *)v2)) + 864);
    *(v256_u *)&local_788[976] = *(v256_u *)(((char *)((void *)v2)) + 896);
    *(v256_u *)&local_788[944] = v13;
    *(ptr_u *)&local_788[928] = (void *)&g_14655aba8;
    *(uint32_u *)&local_788[1024] = v2->f0x3b0_32;
    *(ptr_u *)&local_788[1016] = (void *)&g_14655abb8;
    *(uint32_u *)&local_788[1040] = v2->f0x3c0_32;
    *(ptr_u *)&local_788[1032] = (void *)&g_14655abc8;
    *(uint32_u *)&local_788[1056] = v2->f0x3d0_32;
    *(ptr_u *)&local_788[1048] = (void *)&g_146556bd8;
    *(uint16_u *)&local_788[1064] = v2->f0x3d8_16;
    *(uint8_t *)&local_788[1066] = v2->f0x3da_8;
    *(uint32_u *)&local_788[1080] = v2->f0x3e8_32;
    *(ptr_u *)&local_788[1072] = (void *)&g_146556be8;
    v14 = v2->f0x3f0_64;
    *(uint64_u *)&local_788[1094] = v2->f0x3f6_64;
    *(uint64_u *)&local_788[1088] = v14;
    *(uint32_u *)&local_788[1112] = v2->f0x408_32;
    *(uint64_u *)&local_788[1152] = v2->f0x430_64;
    *(v256_u *)&local_788[1120] = *(v256_u *)(((char *)((void *)v2)) + 1040);
    *(uint32_u *)&local_788[1168] = v2->f0x440_32;
    *(ptr_u *)&local_788[1160] = (void *)&g_1465576f8;
    *(uint16_u *)&local_788[1176] = v2->f0x448_16;
    *(ptr_u *)&local_788[1104] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_788[1192] = v2->f0x458_32;
    *(ptr_u *)&local_788[1184] = (void *)&g_14655b9b0;
    v15 = v2->f0x468_32;
    *(uint32_u *)&local_2d8[8] = v15;
    *(ptr_u *)local_2d8 = (void *)&g_1465585b8;
    v16 = *(v256_u *)(((char *)((void *)v2)) + 1136);
    v17 = *(v256_u *)(((char *)((void *)v2)) + 1168);
    v18 = *(v256_u *)(((char *)((void *)v2)) + 1216);
    *(v256_u *)&local_2a8[32] = *(v256_u *)(((char *)((void *)v2)) + 1200);
    *(v256_u *)&local_2d8[16] = v16;
    *(v256_u *)local_2a8 = v17;
    *(v256_u *)&local_2a8[48] = v18;
    *(uint32_u *)&local_2a8[88] = v2->f0x4e8_32;
    *(ptr_u *)&local_2a8[80] = (void *)&g_1465585c8;
    memcpy(local_248, ((char *)((void *)v2)) + 1264, 308);
    *(uint32_u *)&local_248[320] = v2->f0x630_32;
    v19 = *(v256_u *)(((char *)((void *)v2)) + 1592);
    *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v2)) + 1608);
    *(v256_u *)&local_248[328] = v19;
    *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
    if ((int8_t)v2->f0x677_8 < 0) {
        *(uint128_u *)local_d0 = *(uint128_u *)&v2->f0x668_64;
        v20 = v15;
        v21 = (struct s_1423992c0_33 *)&g_1465585b8;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v2->f0x668_64)), v2->f0x670_16);
        v20 = *(uint32_u *)&local_2d8[8];
        v21 = ((struct s_140007210_32 *)(*(ptr_u *)local_2d8));
    }
    *(uint32_u *)&local_d0[24] = v2->f0x680_32;
    *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v2)) + 1672);
    *(uint32_u *)&local_d0[56] = v2->f0x6a0_32;
    *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
    *(uint8_t *)&local_d0[80] = v2->f0x6b8_8;
    *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v2)) + 1704);
    *(uint32_u *)&local_d0[96] = v2->f0x6c8_32;
    *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_d0[104] = v2->f0x6d0_64;
    *(uint32_u *)&local_d0[120] = v2->f0x6e0_32;
    *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
    *(uint32_u *)&local_d0[128] = v2->f0x6e8_32;
    v22 = v2->f0x6f0_32;
    *(uint32_u *)&local_7b8[8] = v20;
    *(ptr_u *)local_7b8 = (void *)&g_1465585b8;
    *(uint32_u *)&local_d0[136] = v22;
    v23 = *(v256_u *)&local_2d8[16];
    v24 = *(v256_u *)local_2a8;
    v25 = *(v256_u *)&local_2a8[32];
    v26 = *(v256_u *)&local_2a8[48];
    *(v256_u *)&local_788[32] = v25;
    *(v256_u *)&local_7b8[16] = v23;
    *(v256_u *)local_788 = v24;
    *(v256_u *)&local_788[48] = v26;
    v27 = (struct s_140118360_2 *)((fn_t)v21->f0x8_64)(local_2d8, &g_146554fe8, trunc128_256(v25), trunc128_256(v26));
    ((struct class_146307100 *)((struct class_146307100 *)local_7e8))->ctor();
    sub_144fc5a80(((struct class_146307100 *)(local_7e8)), local_7b8, v27);
    sub_142391d70(((struct s_14012ea30_0 *)(a1)), ((struct s_140787a70_0 *)(*(uint64_u *)&g_149e24da8)), v27, ((struct class_1465585b8 *)(local_2d8)), ((uint64_t)(local_2a8)), ((uint64_t)(local_788)));
    sub_142399ac0(((struct s_140340570_37 *)(a1)));
    sub_142399b30(a1);
    a1->f0x24_32 = *(uint32_u *)&g_14a943788;
    v28 = *(ptr_u *)&g_149e24da0;
    VCALL(v28, 10)(v28);
    sub_142399b80(a1, *(uint32_u *)local_2a8);
    *(ptr_u *)&local_788[80] = (void *)&g_14655b9a0;
    *(ptr_u *)&local_788[1184] = (void *)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_d0)));
    return;
}

void sub_142399ac0(struct s_142399ac0_0 *a1)
{
    struct s_142399ac0_32 *v1;
    struct s_141517f60_0 *v2;
    uint8_t local_1c[4];

    sub_144ec8b40();
    v1 = (struct s_142399ac0_32 *)sub_144ec8b50();
    a1->f0x22_8 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434) ^ 1;
    v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    sub_1414f55e0(local_1c);
    sub_141517f60(v2, ((char *)((void *)a1)) + 34, local_1c, 2);
    return;
}

void sub_142399b30(struct s_142399b30_0 *a1)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    a1->f0x21_8 = a1->f0x18_32 != a1->f0x4_32;
    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    sub_1414f55e0(local_1c);
    sub_141517f60(v1, ((char *)((void *)a1)) + 33, local_1c, 2);
    return;
}

void sub_142399b80(struct s_142399b80_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_38[48];

    v1 = *(uint32_u *)&g_14a943788;
    *(v256_u *)&local_38[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_38[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_38 = 0xd30942ab;
    *(uint32_u *)&local_38[8] = 0x195eed9;
    *(uint32_u *)&local_38[20] = a2;
    *(uint32_u *)&local_38[40] = v1 - a1->f0x24_32;
    v2 = *(ptr_u *)&g_149e24da0;
    VCALL(v2, 6)(v2, local_38);
    a1->f0x24_32 = *(uint32_u *)&g_14a943788;
    return;
}

uint64_t sub_142399be0(struct s_142399b80_0 *a1)
{
    void *v1;
    struct class_146195790 *v2;
    struct s_142399be0_32 *v3;
    v256_t v4, v5, v6, v7, v8, v10, v11, v12, v14, v16, v17, v18, v19;
    uint64_t v9, v15, v20;
    uint128_t v13;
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

    v1 = *(ptr_u *)&g_149e24da0;
    VCALL(v1, 10)(v1);
    v2 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v3 = (struct s_142399be0_32 *)v2->vt->vf9(v2);
    local_718 = v3->f0x8_32;
    local_720 = (uint64_t)&g_14655b9a0;
    local_708 = v3->f0x18_32;
    local_710 = (uint64_t)&g_14655b9e0;
    local_6f8 = v3->f0x28_32;
    local_700 = (uint64_t)&g_146555288;
    v4 = *(v256_u *)(((char *)((void *)v3)) + 48);
    *(v256_u *)&local_6f0[13] = *(v256_u *)(((char *)((void *)v3)) + 61);
    *(v256_u *)local_6f0 = v4;
    local_6b8 = v3->f0x68_32;
    local_6c0 = (uint64_t)&g_14655aa60;
    local_6a8 = v3->f0x78_32;
    local_6b0 = (uint64_t)&g_14655b970;
    local_698 = v3->f0x88_32;
    local_6a0 = (uint64_t)&g_1465557b8;
    v5 = *(v256_u *)(((char *)((void *)v3)) + 144);
    v6 = *(v256_u *)(((char *)((void *)v3)) + 176);
    *(v256_u *)&local_670[12] = *(v256_u *)(((char *)((void *)v3)) + 188);
    *(v256_u *)local_670 = v6;
    *(v256_u *)local_690 = v5;
    local_638 = v3->f0xe8_32;
    local_640 = (uint64_t)&g_1465557c8;
    *(uint64_u *)&local_630[13] = v3->f0xfd_64;
    *(uint128_u *)local_630 = *(uint128_u *)(((char *)((void *)v3)) + 240);
    local_610 = v3->f0x110_32;
    local_618 = (uint64_t)&g_1465557d8;
    local_608 = v3->f0x118_64;
    local_600 = v3->f0x120_8;
    local_5f0 = v3->f0x130_32;
    local_5f8 = (uint64_t)&g_1465557e8;
    local_5e8 = *(uint128_u *)(((char *)((void *)v3)) + 312);
    local_5d8 = v3->f0x148_64;
    local_5c8 = v3->f0x158_32;
    local_5d0 = (uint64_t)&g_14655b990;
    local_5b8 = v3->f0x168_32;
    local_5c0 = (uint64_t)&g_146556098;
    local_5b0 = v3->f0x170_64;
    local_5a0 = v3->f0x180_32;
    local_5a8 = (uint64_t)&g_1465560b8;
    v7 = *(v256_u *)(((char *)((void *)v3)) + 404);
    *(v256_u *)local_598 = *(v256_u *)(((char *)((void *)v3)) + 392);
    *(v256_u *)&local_598[12] = v7;
    local_560 = v3->f0x1c0_32;
    local_568 = (uint64_t)&g_1465560a8;
    v8 = *(v256_u *)(((char *)((void *)v3)) + 456);
    *(v256_u *)&local_558[12] = *(v256_u *)(((char *)((void *)v3)) + 468);
    *(v256_u *)local_558 = v8;
    local_520 = v3->f0x200_32;
    local_528 = (uint64_t)&g_1465560c8;
    local_518 = *(uint128_u *)(((char *)((void *)v3)) + 520);
    local_508 = v3->f0x218_64;
    local_4f8 = v3->f0x228_32;
    local_500 = (uint64_t)&g_1465560d8;
    local_4f0 = v3->f0x230_32;
    local_4e0 = v3->f0x240_32;
    local_4e8 = (uint64_t)&g_1465560e8;
    v9 = v3->f0x24f_64;
    *(uint64_u *)local_4d8 = v3->f0x248_64;
    *(uint64_u *)&local_4d8[7] = v9;
    local_4c0 = v3->f0x260_32;
    local_4c8 = (uint64_t)&g_1465560f8;
    v10 = *(v256_u *)(((char *)((void *)v3)) + 616);
    v11 = *(v256_u *)(((char *)((void *)v3)) + 648);
    *(v256_u *)&local_498[15] = *(v256_u *)(((char *)((void *)v3)) + 663);
    *(v256_u *)local_498 = v11;
    *(v256_u *)local_4b8 = v10;
    local_460 = v3->f0x2c0_32;
    local_468 = (uint64_t)&g_146556bf8;
    local_458 = v3->f0x2c8_64;
    local_450 = v3->f0x2d0_32;
    v12 = *(v256_u *)(((char *)((void *)v3)) + 744);
    *(v256_u *)local_44c = *(v256_u *)(((char *)((void *)v3)) + 724);
    *(v256_u *)&local_44c[20] = v12;
    local_410 = v3->f0x310_32;
    local_418 = (uint64_t)&g_146556bb8;
    local_404 = v3->f0x31c_8;
    local_408 = v3->f0x318_32;
    local_3f8 = v3->f0x328_32;
    local_400 = (uint64_t)&g_146556ba8;
    v13 = *(uint128_u *)(((char *)((void *)v3)) + 816);
    *(uint128_u *)&local_3f0[12] = *(uint128_u *)(((char *)((void *)v3)) + 828);
    *(uint128_u *)local_3f0 = v13;
    local_3c8 = v3->f0x358_32;
    local_380 = v3->f0x3a0_32;
    v14 = *(v256_u *)(((char *)((void *)v3)) + 864);
    *(v256_u *)local_3a0 = *(v256_u *)(((char *)((void *)v3)) + 896);
    *(v256_u *)local_3c0 = v14;
    local_3d0 = (uint64_t)&g_14655aba8;
    local_370 = v3->f0x3b0_32;
    local_378 = (uint64_t)&g_14655abb8;
    local_360 = v3->f0x3c0_32;
    local_368 = (uint64_t)&g_14655abc8;
    local_350 = v3->f0x3d0_32;
    local_358 = (uint64_t)&g_146556bd8;
    local_348 = v3->f0x3d8_16;
    local_346 = v3->f0x3da_8;
    local_338 = v3->f0x3e8_32;
    local_340 = (uint64_t)&g_146556be8;
    v15 = v3->f0x3f0_64;
    *(uint64_u *)&local_330[6] = v3->f0x3f6_64;
    *(uint64_u *)local_330 = v15;
    local_318 = v3->f0x408_32;
    local_2f0 = v3->f0x430_64;
    *(v256_u *)local_310 = *(v256_u *)(((char *)((void *)v3)) + 1040);
    local_2e0 = v3->f0x440_32;
    local_2e8 = (uint64_t)&g_1465576f8;
    local_2d8 = v3->f0x448_16;
    local_320 = (uint64_t)&g_14655b9c0;
    local_2c8 = v3->f0x458_32;
    local_2d0 = (uint64_t)&g_14655b9b0;
    local_2b8 = v3->f0x468_32;
    local_2c0 = (uint64_t)&g_1465585b8;
    v16 = *(v256_u *)(((char *)((void *)v3)) + 1136);
    v17 = *(v256_u *)(((char *)((void *)v3)) + 1168);
    v18 = *(v256_u *)(((char *)((void *)v3)) + 1216);
    *(v256_u *)local_270 = *(v256_u *)(((char *)((void *)v3)) + 1200);
    *(v256_u *)local_2b0 = v16;
    *(v256_u *)local_290 = v17;
    *(v256_u *)&local_270[16] = v18;
    local_238 = v3->f0x4e8_32;
    local_240 = (uint64_t)&g_1465585c8;
    memcpy(local_230, ((char *)((void *)v3)) + 1264, 308);
    *(uint32_u *)&local_230[320] = v3->f0x630_32;
    v19 = *(v256_u *)(((char *)((void *)v3)) + 1592);
    *(v256_u *)&local_230[344] = *(v256_u *)(((char *)((void *)v3)) + 1608);
    *(v256_u *)&local_230[328] = v19;
    *(ptr_u *)&local_230[312] = (void *)&g_14655b9d0;
    if ((int8_t)v3->f0x677_8 < 0) {
        *(uint128_u *)local_b8 = *(uint128_u *)&v3->f0x668_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_b8)), ((void *)(v3->f0x668_64)), v3->f0x670_16);
    }
    *(uint32_u *)&local_b8[24] = v3->f0x680_32;
    *(ptr_u *)&local_b8[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_b8[32] = *(uint128_u *)(((char *)((void *)v3)) + 1672);
    *(uint32_u *)&local_b8[56] = v3->f0x6a0_32;
    *(ptr_u *)&local_b8[48] = (void *)&g_146555278;
    *(uint8_t *)&local_b8[80] = v3->f0x6b8_8;
    *(uint128_u *)&local_b8[64] = *(uint128_u *)(((char *)((void *)v3)) + 1704);
    *(uint32_u *)&local_b8[96] = v3->f0x6c8_32;
    *(ptr_u *)&local_b8[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_b8[104] = v3->f0x6d0_64;
    *(uint32_u *)&local_b8[120] = v3->f0x6e0_32;
    *(ptr_u *)&local_b8[112] = (void *)&g_146558608;
    *(uint32_u *)&local_b8[128] = v3->f0x6e8_32;
    *(uint32_u *)&local_b8[136] = v3->f0x6f0_32;
    sub_142399b80(a1, *(uint32_u *)local_290);
    local_720 = (uint64_t)&g_14655b9a0;
    local_2d0 = (uint64_t)&g_14655b9b0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_b8,   &v20);
    return v20;
}

uint64_t sub_14239a330(struct s_14239a330_0 *a1)
{
    uint32_t v1, v3;
    struct s_141517f60_0 *v2;
    uint8_t local_24[4];

    v1 = a1->f0x0_32;
    if (v1 != a1->f0x4_32) {
        v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        sub_1414f55e0(local_24);
        sub_141517f60(v2, ((char *)((void *)a1)) + 4, local_24, 2);
        v3 = a1->f0x4_32;
        a1->f0x0_32 = v3;
        return sub_14239a3a0(a1, v3);
    }
    return v1;
}

uint64_t sub_14239a3a0(struct s_142399b30_0 *a1, uint32_t a2)
{
    struct class_146195790 *v1;
    struct s_14239a3a0_32 *v2;
    v256_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v18;
    uint64_t v8, v14, v19;
    uint128_t v12;
    uint8_t local_738[1260];
    uint8_t local_248[376];
    uint8_t local_d0[140];

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = (struct s_14239a3a0_32 *)v1->vt->vf9(v1);
    *(uint32_u *)&local_738[8] = v2->f0x8_32;
    *(ptr_u *)local_738 = (void *)&g_14655b9a0;
    *(uint32_u *)&local_738[24] = v2->f0x18_32;
    *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_738[40] = v2->f0x28_32;
    *(ptr_u *)&local_738[32] = (void *)&g_146555288;
    v3 = *(v256_u *)(((char *)((void *)v2)) + 48);
    *(v256_u *)&local_738[61] = *(v256_u *)(((char *)((void *)v2)) + 61);
    *(v256_u *)&local_738[48] = v3;
    *(uint32_u *)&local_738[104] = v2->f0x68_32;
    *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
    *(uint32_u *)&local_738[120] = v2->f0x78_32;
    *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
    *(uint32_u *)&local_738[136] = v2->f0x88_32;
    *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
    v4 = *(v256_u *)(((char *)((void *)v2)) + 144);
    v5 = *(v256_u *)(((char *)((void *)v2)) + 176);
    *(v256_u *)&local_738[188] = *(v256_u *)(((char *)((void *)v2)) + 188);
    *(v256_u *)&local_738[176] = v5;
    *(v256_u *)&local_738[144] = v4;
    *(uint32_u *)&local_738[232] = v2->f0xe8_32;
    *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
    *(uint64_u *)&local_738[253] = v2->f0xfd_64;
    *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)v2)) + 240);
    *(uint32_u *)&local_738[272] = v2->f0x110_32;
    *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
    *(uint64_u *)&local_738[280] = v2->f0x118_64;
    *(uint8_t *)&local_738[288] = v2->f0x120_8;
    *(uint32_u *)&local_738[304] = v2->f0x130_32;
    *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
    *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)v2)) + 312);
    *(uint64_u *)&local_738[328] = v2->f0x148_64;
    *(uint32_u *)&local_738[344] = v2->f0x158_32;
    *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
    *(uint32_u *)&local_738[360] = v2->f0x168_32;
    *(ptr_u *)&local_738[352] = (void *)&g_146556098;
    *(uint64_u *)&local_738[368] = v2->f0x170_64;
    *(uint32_u *)&local_738[384] = v2->f0x180_32;
    *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
    v6 = *(v256_u *)(((char *)((void *)v2)) + 404);
    *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)v2)) + 392);
    *(v256_u *)&local_738[404] = v6;
    *(uint32_u *)&local_738[448] = v2->f0x1c0_32;
    *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
    v7 = *(v256_u *)(((char *)((void *)v2)) + 456);
    *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)v2)) + 468);
    *(v256_u *)&local_738[456] = v7;
    *(uint32_u *)&local_738[512] = v2->f0x200_32;
    *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
    *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)v2)) + 520);
    *(uint64_u *)&local_738[536] = v2->f0x218_64;
    *(uint32_u *)&local_738[552] = v2->f0x228_32;
    *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
    *(uint32_u *)&local_738[560] = v2->f0x230_32;
    *(uint32_u *)&local_738[576] = v2->f0x240_32;
    *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
    v8 = v2->f0x24f_64;
    *(uint64_u *)&local_738[584] = v2->f0x248_64;
    *(uint64_u *)&local_738[591] = v8;
    *(uint32_u *)&local_738[608] = v2->f0x260_32;
    *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
    v9 = *(v256_u *)(((char *)((void *)v2)) + 616);
    v10 = *(v256_u *)(((char *)((void *)v2)) + 648);
    *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)v2)) + 663);
    *(v256_u *)&local_738[648] = v10;
    *(v256_u *)&local_738[616] = v9;
    *(uint32_u *)&local_738[704] = v2->f0x2c0_32;
    *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
    *(uint64_u *)&local_738[712] = v2->f0x2c8_64;
    *(uint32_u *)&local_738[720] = v2->f0x2d0_32;
    v11 = *(v256_u *)(((char *)((void *)v2)) + 744);
    *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)v2)) + 724);
    *(v256_u *)&local_738[744] = v11;
    *(uint32_u *)&local_738[784] = v2->f0x310_32;
    *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
    *(uint8_t *)&local_738[796] = v2->f0x31c_8;
    *(uint32_u *)&local_738[792] = v2->f0x318_32;
    *(uint32_u *)&local_738[808] = v2->f0x328_32;
    *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
    v12 = *(uint128_u *)(((char *)((void *)v2)) + 816);
    *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)v2)) + 828);
    *(uint128_u *)&local_738[816] = v12;
    *(uint32_u *)&local_738[856] = v2->f0x358_32;
    *(uint32_u *)&local_738[928] = v2->f0x3a0_32;
    v13 = *(v256_u *)(((char *)((void *)v2)) + 864);
    *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)v2)) + 896);
    *(v256_u *)&local_738[864] = v13;
    *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
    *(uint32_u *)&local_738[944] = v2->f0x3b0_32;
    *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
    *(uint32_u *)&local_738[960] = v2->f0x3c0_32;
    *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
    *(uint32_u *)&local_738[976] = v2->f0x3d0_32;
    *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
    *(uint16_u *)&local_738[984] = v2->f0x3d8_16;
    *(uint8_t *)&local_738[986] = v2->f0x3da_8;
    *(uint32_u *)&local_738[1000] = v2->f0x3e8_32;
    *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
    v14 = v2->f0x3f0_64;
    *(uint64_u *)&local_738[1014] = v2->f0x3f6_64;
    *(uint64_u *)&local_738[1008] = v14;
    *(uint32_u *)&local_738[1032] = v2->f0x408_32;
    *(uint64_u *)&local_738[1072] = v2->f0x430_64;
    *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)v2)) + 1040);
    *(uint32_u *)&local_738[1088] = v2->f0x440_32;
    *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
    *(uint16_u *)&local_738[1096] = v2->f0x448_16;
    *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_738[1112] = v2->f0x458_32;
    *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
    *(uint32_u *)&local_738[1128] = v2->f0x468_32;
    *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
    v15 = *(v256_u *)(((char *)((void *)v2)) + 1136);
    v16 = *(v256_u *)(((char *)((void *)v2)) + 1168);
    v17 = *(v256_u *)(((char *)((void *)v2)) + 1216);
    *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)v2)) + 1200);
    *(v256_u *)&local_738[1136] = v15;
    *(v256_u *)&local_738[1168] = v16;
    *(v256_u *)&local_738[1216] = v17;
    *(uint32_u *)&local_738[1256] = v2->f0x4e8_32;
    *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
    memcpy(local_248, ((char *)((void *)v2)) + 1264, 308);
    *(uint32_u *)&local_248[320] = v2->f0x630_32;
    v18 = *(v256_u *)(((char *)((void *)v2)) + 1592);
    *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v2)) + 1608);
    *(v256_u *)&local_248[328] = v18;
    *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
    if ((int8_t)v2->f0x677_8 < 0) {
        *(uint128_u *)local_d0 = *(uint128_u *)&v2->f0x668_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v2->f0x668_64)), v2->f0x670_16);
    }
    *(uint32_u *)&local_d0[24] = v2->f0x680_32;
    *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v2)) + 1672);
    *(uint32_u *)&local_d0[56] = v2->f0x6a0_32;
    *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
    *(uint8_t *)&local_d0[80] = v2->f0x6b8_8;
    *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v2)) + 1704);
    *(uint32_u *)&local_d0[96] = v2->f0x6c8_32;
    *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_d0[104] = v2->f0x6d0_64;
    *(uint32_u *)&local_d0[120] = v2->f0x6e0_32;
    *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
    *(uint32_u *)&local_d0[128] = v2->f0x6e8_32;
    *(uint32_u *)&local_d0[136] = v2->f0x6f0_32;
    sub_142399b80(a1, *(uint32_u *)&local_738[1168]);
    *(uint32_u *)&local_738[1168] = a2;
    v1->vt->vf8(v1, local_738);
    sub_142399b30(a1);
    *(ptr_u *)local_738 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_d0,   &v19);
    return v19;
}

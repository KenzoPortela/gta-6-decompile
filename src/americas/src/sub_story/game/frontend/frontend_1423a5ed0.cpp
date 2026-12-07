#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5ed0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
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
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/frontend/frontend_142247700.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/scene/scene_14238faa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5490.h"
#include "americas/src/sub_story/game/scene/scene_1423accc0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"

void sub_1423a5ed0(struct s_1423a5ed0_0 *a1)
{
    struct class_146195790 *v1;
    struct s_1423a5ed0_32 *v2;
    v256_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v18;
    uint64_t v8, v14;
    uint128_t v12;
    uint8_t local_730[1260];
    uint8_t local_240[376];
    uint8_t local_c8[140];

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = (struct s_1423a5ed0_32 *)v1->vt->vf9(v1);
    *(uint32_u *)&local_730[8] = v2->f0x8_32;
    *(ptr_u *)local_730 = (void *)&g_14655b9a0;
    *(uint32_u *)&local_730[24] = v2->f0x18_32;
    *(ptr_u *)&local_730[16] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_730[40] = v2->f0x28_32;
    *(ptr_u *)&local_730[32] = (void *)&g_146555288;
    v3 = *(v256_u *)(((char *)((void *)v2)) + 61);
    *(v256_u *)&local_730[48] = *(v256_u *)(((char *)((void *)v2)) + 48);
    *(v256_u *)&local_730[61] = v3;
    *(uint32_u *)&local_730[104] = v2->f0x68_32;
    *(ptr_u *)&local_730[96] = (void *)&g_14655aa60;
    *(uint32_u *)&local_730[120] = v2->f0x78_32;
    *(ptr_u *)&local_730[112] = (void *)&g_14655b970;
    *(uint32_u *)&local_730[136] = v2->f0x88_32;
    *(ptr_u *)&local_730[128] = (void *)&g_1465557b8;
    v4 = *(v256_u *)(((char *)((void *)v2)) + 144);
    v5 = *(v256_u *)(((char *)((void *)v2)) + 188);
    *(v256_u *)&local_730[176] = *(v256_u *)(((char *)((void *)v2)) + 176);
    *(v256_u *)&local_730[144] = v4;
    *(v256_u *)&local_730[188] = v5;
    *(uint32_u *)&local_730[232] = v2->f0xe8_32;
    *(ptr_u *)&local_730[224] = (void *)&g_1465557c8;
    *(uint64_u *)&local_730[253] = v2->f0xfd_64;
    *(uint128_u *)&local_730[240] = *(uint128_u *)(((char *)((void *)v2)) + 240);
    *(uint32_u *)&local_730[272] = v2->f0x110_32;
    *(ptr_u *)&local_730[264] = (void *)&g_1465557d8;
    *(uint64_u *)&local_730[280] = v2->f0x118_64;
    *(uint8_t *)&local_730[288] = v2->f0x120_8;
    *(uint32_u *)&local_730[304] = v2->f0x130_32;
    *(ptr_u *)&local_730[296] = (void *)&g_1465557e8;
    *(uint128_u *)&local_730[312] = *(uint128_u *)(((char *)((void *)v2)) + 312);
    *(uint64_u *)&local_730[328] = v2->f0x148_64;
    *(uint32_u *)&local_730[344] = v2->f0x158_32;
    *(ptr_u *)&local_730[336] = (void *)&g_14655b990;
    *(uint32_u *)&local_730[360] = v2->f0x168_32;
    *(ptr_u *)&local_730[352] = (void *)&g_146556098;
    *(uint64_u *)&local_730[368] = v2->f0x170_64;
    *(uint32_u *)&local_730[384] = v2->f0x180_32;
    *(ptr_u *)&local_730[376] = (void *)&g_1465560b8;
    v6 = *(v256_u *)(((char *)((void *)v2)) + 404);
    *(v256_u *)&local_730[392] = *(v256_u *)(((char *)((void *)v2)) + 392);
    *(v256_u *)&local_730[404] = v6;
    *(uint32_u *)&local_730[448] = v2->f0x1c0_32;
    *(ptr_u *)&local_730[440] = (void *)&g_1465560a8;
    v7 = *(v256_u *)(((char *)((void *)v2)) + 456);
    *(v256_u *)&local_730[468] = *(v256_u *)(((char *)((void *)v2)) + 468);
    *(v256_u *)&local_730[456] = v7;
    *(uint32_u *)&local_730[512] = v2->f0x200_32;
    *(ptr_u *)&local_730[504] = (void *)&g_1465560c8;
    *(uint128_u *)&local_730[520] = *(uint128_u *)(((char *)((void *)v2)) + 520);
    *(uint64_u *)&local_730[536] = v2->f0x218_64;
    *(uint32_u *)&local_730[552] = v2->f0x228_32;
    *(ptr_u *)&local_730[544] = (void *)&g_1465560d8;
    *(uint32_u *)&local_730[560] = v2->f0x230_32;
    *(uint32_u *)&local_730[576] = v2->f0x240_32;
    *(ptr_u *)&local_730[568] = (void *)&g_1465560e8;
    v8 = v2->f0x24f_64;
    *(uint64_u *)&local_730[584] = v2->f0x248_64;
    *(uint64_u *)&local_730[591] = v8;
    *(uint32_u *)&local_730[608] = v2->f0x260_32;
    *(ptr_u *)&local_730[600] = (void *)&g_1465560f8;
    v9 = *(v256_u *)(((char *)((void *)v2)) + 616);
    v10 = *(v256_u *)(((char *)((void *)v2)) + 648);
    *(v256_u *)&local_730[663] = *(v256_u *)(((char *)((void *)v2)) + 663);
    *(v256_u *)&local_730[648] = v10;
    *(v256_u *)&local_730[616] = v9;
    *(uint32_u *)&local_730[704] = v2->f0x2c0_32;
    *(ptr_u *)&local_730[696] = (void *)&g_146556bf8;
    *(uint64_u *)&local_730[712] = v2->f0x2c8_64;
    *(uint32_u *)&local_730[720] = v2->f0x2d0_32;
    v11 = *(v256_u *)(((char *)((void *)v2)) + 744);
    *(v256_u *)&local_730[724] = *(v256_u *)(((char *)((void *)v2)) + 724);
    *(v256_u *)&local_730[744] = v11;
    *(uint32_u *)&local_730[784] = v2->f0x310_32;
    *(ptr_u *)&local_730[776] = (void *)&g_146556bb8;
    *(uint8_t *)&local_730[796] = v2->f0x31c_8;
    *(uint32_u *)&local_730[792] = v2->f0x318_32;
    *(uint32_u *)&local_730[808] = v2->f0x328_32;
    *(ptr_u *)&local_730[800] = (void *)&g_146556ba8;
    v12 = *(uint128_u *)(((char *)((void *)v2)) + 816);
    *(uint128_u *)&local_730[828] = *(uint128_u *)(((char *)((void *)v2)) + 828);
    *(uint128_u *)&local_730[816] = v12;
    *(uint32_u *)&local_730[856] = v2->f0x358_32;
    *(uint32_u *)&local_730[928] = v2->f0x3a0_32;
    v13 = *(v256_u *)(((char *)((void *)v2)) + 864);
    *(v256_u *)&local_730[896] = *(v256_u *)(((char *)((void *)v2)) + 896);
    *(v256_u *)&local_730[864] = v13;
    *(ptr_u *)&local_730[848] = (void *)&g_14655aba8;
    *(uint32_u *)&local_730[944] = v2->f0x3b0_32;
    *(ptr_u *)&local_730[936] = (void *)&g_14655abb8;
    *(uint32_u *)&local_730[960] = v2->f0x3c0_32;
    *(ptr_u *)&local_730[952] = (void *)&g_14655abc8;
    *(uint32_u *)&local_730[976] = v2->f0x3d0_32;
    *(ptr_u *)&local_730[968] = (void *)&g_146556bd8;
    *(uint16_u *)&local_730[984] = v2->f0x3d8_16;
    *(uint8_t *)&local_730[986] = v2->f0x3da_8;
    *(uint32_u *)&local_730[1000] = v2->f0x3e8_32;
    *(ptr_u *)&local_730[992] = (void *)&g_146556be8;
    v14 = v2->f0x3f0_64;
    *(uint64_u *)&local_730[1014] = v2->f0x3f6_64;
    *(uint64_u *)&local_730[1008] = v14;
    *(uint32_u *)&local_730[1032] = v2->f0x408_32;
    *(uint64_u *)&local_730[1072] = v2->f0x430_64;
    *(v256_u *)&local_730[1040] = *(v256_u *)(((char *)((void *)v2)) + 1040);
    *(uint32_u *)&local_730[1088] = v2->f0x440_32;
    *(ptr_u *)&local_730[1080] = (void *)&g_1465576f8;
    *(uint16_u *)&local_730[1096] = v2->f0x448_16;
    *(ptr_u *)&local_730[1024] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_730[1112] = v2->f0x458_32;
    *(ptr_u *)&local_730[1104] = (void *)&g_14655b9b0;
    *(uint32_u *)&local_730[1128] = v2->f0x468_32;
    *(ptr_u *)&local_730[1120] = (void *)&g_1465585b8;
    v15 = *(v256_u *)(((char *)((void *)v2)) + 1136);
    v16 = *(v256_u *)(((char *)((void *)v2)) + 1168);
    v17 = *(v256_u *)(((char *)((void *)v2)) + 1216);
    *(v256_u *)&local_730[1200] = *(v256_u *)(((char *)((void *)v2)) + 1200);
    *(v256_u *)&local_730[1136] = v15;
    *(v256_u *)&local_730[1168] = v16;
    *(v256_u *)&local_730[1216] = v17;
    *(uint32_u *)&local_730[1256] = v2->f0x4e8_32;
    *(ptr_u *)&local_730[1248] = (void *)&g_1465585c8;
    memcpy(local_240, ((char *)((void *)v2)) + 1264, 308);
    *(uint32_u *)&local_240[320] = v2->f0x630_32;
    v18 = *(v256_u *)(((char *)((void *)v2)) + 1592);
    *(v256_u *)&local_240[344] = *(v256_u *)(((char *)((void *)v2)) + 1608);
    *(v256_u *)&local_240[328] = v18;
    *(ptr_u *)&local_240[312] = (void *)&g_14655b9d0;
    if ((int8_t)v2->f0x677_8 < 0) {
        *(uint128_u *)local_c8 = *(uint128_u *)&v2->f0x668_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_c8)), ((void *)(v2->f0x668_64)), v2->f0x670_16);
    }
    *(uint32_u *)&local_c8[24] = v2->f0x680_32;
    *(ptr_u *)&local_c8[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_c8[32] = *(uint128_u *)(((char *)((void *)v2)) + 1672);
    *(uint32_u *)&local_c8[56] = v2->f0x6a0_32;
    *(ptr_u *)&local_c8[48] = (void *)&g_146555278;
    *(uint8_t *)&local_c8[80] = v2->f0x6b8_8;
    *(uint128_u *)&local_c8[64] = *(uint128_u *)(((char *)((void *)v2)) + 1704);
    *(uint32_u *)&local_c8[96] = v2->f0x6c8_32;
    *(ptr_u *)&local_c8[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_c8[104] = v2->f0x6d0_64;
    *(uint32_u *)&local_c8[120] = v2->f0x6e0_32;
    *(ptr_u *)&local_c8[112] = (void *)&g_146558608;
    *(uint32_u *)&local_c8[128] = v2->f0x6e8_32;
    *(uint32_u *)&local_c8[136] = v2->f0x6f0_32;
    *(uint64_u *)&local_730[368] = a1->f0x180_64;
    ((struct class_146195790 *)(v1))->sub_1423a5b40(((struct s_1423a5b40_1 *)(local_730)), ((struct s_1423a5b40_1 *)(v2)));
    ((struct class_146195790 *)(v1))->sub_1423a6680();
    a1->f0x1b8d_8 = 0;
    *(ptr_u *)local_730 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_730[1104] = (void *)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    return;
}

void class_146195790::sub_1423a6680()
{
    struct s_1423a6680_32 *v1;

    sub_144ec8b40();
    v1 = (struct s_1423a6680_32 *)sub_144ec8b50();
    if (__builtin_expect(!!((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434) == 0), 0)) {
        this->vt->vf14(this, 0); return;
    }
    return;
}

uint64_t sub_1423a66d0(struct s_1423a66d0_0 *a1)
{
    struct class_146195790 *v1;
    struct s_1423a66d0_32 *v2;
    v256_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v18;
    uint64_t v8, v14, v20, v22;
    uint128_t v12;
    uint32_t v19;
    struct class_146194cc0 *v21;
    uint8_t local_728[364];
    uint8_t local_5b8[892];
    uint8_t local_238[376];
    uint8_t local_c0[140];

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = (struct s_1423a66d0_32 *)v1->vt->vf9(v1);
    *(uint32_u *)&local_728[8] = v2->f0x8_32;
    *(ptr_u *)local_728 = (void *)&g_14655b9a0;
    *(uint32_u *)&local_728[24] = v2->f0x18_32;
    *(ptr_u *)&local_728[16] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_728[40] = v2->f0x28_32;
    *(ptr_u *)&local_728[32] = (void *)&g_146555288;
    v3 = *(v256_u *)(((char *)((void *)v2)) + 48);
    *(v256_u *)&local_728[61] = *(v256_u *)(((char *)((void *)v2)) + 61);
    *(v256_u *)&local_728[48] = v3;
    *(uint32_u *)&local_728[104] = v2->f0x68_32;
    *(ptr_u *)&local_728[96] = (void *)&g_14655aa60;
    *(uint32_u *)&local_728[120] = v2->f0x78_32;
    *(ptr_u *)&local_728[112] = (void *)&g_14655b970;
    *(uint32_u *)&local_728[136] = v2->f0x88_32;
    *(ptr_u *)&local_728[128] = (void *)&g_1465557b8;
    v4 = *(v256_u *)(((char *)((void *)v2)) + 144);
    v5 = *(v256_u *)(((char *)((void *)v2)) + 176);
    *(v256_u *)&local_728[188] = *(v256_u *)(((char *)((void *)v2)) + 188);
    *(v256_u *)&local_728[176] = v5;
    *(v256_u *)&local_728[144] = v4;
    *(uint32_u *)&local_728[232] = v2->f0xe8_32;
    *(ptr_u *)&local_728[224] = (void *)&g_1465557c8;
    *(uint64_u *)&local_728[253] = v2->f0xfd_64;
    *(uint128_u *)&local_728[240] = *(uint128_u *)(((char *)((void *)v2)) + 240);
    *(uint32_u *)&local_728[272] = v2->f0x110_32;
    *(ptr_u *)&local_728[264] = (void *)&g_1465557d8;
    *(uint64_u *)&local_728[280] = v2->f0x118_64;
    *(uint8_t *)&local_728[288] = v2->f0x120_8;
    *(uint32_u *)&local_728[304] = v2->f0x130_32;
    *(ptr_u *)&local_728[296] = (void *)&g_1465557e8;
    *(uint128_u *)&local_728[312] = *(uint128_u *)(((char *)((void *)v2)) + 312);
    *(uint64_u *)&local_728[328] = v2->f0x148_64;
    *(uint32_u *)&local_728[344] = v2->f0x158_32;
    *(ptr_u *)&local_728[336] = (void *)&g_14655b990;
    *(uint32_u *)&local_728[360] = v2->f0x168_32;
    *(ptr_u *)&local_728[352] = (void *)&g_146556098;
    *(uint64_u *)local_5b8 = v2->f0x170_64;
    *(uint32_u *)&local_5b8[16] = v2->f0x180_32;
    *(ptr_u *)&local_5b8[8] = (void *)&g_1465560b8;
    v6 = *(v256_u *)(((char *)((void *)v2)) + 404);
    *(v256_u *)&local_5b8[24] = *(v256_u *)(((char *)((void *)v2)) + 392);
    *(v256_u *)&local_5b8[36] = v6;
    *(uint32_u *)&local_5b8[80] = v2->f0x1c0_32;
    *(ptr_u *)&local_5b8[72] = (void *)&g_1465560a8;
    v7 = *(v256_u *)(((char *)((void *)v2)) + 456);
    *(v256_u *)&local_5b8[100] = *(v256_u *)(((char *)((void *)v2)) + 468);
    *(v256_u *)&local_5b8[88] = v7;
    *(uint32_u *)&local_5b8[144] = v2->f0x200_32;
    *(ptr_u *)&local_5b8[136] = (void *)&g_1465560c8;
    *(uint128_u *)&local_5b8[152] = *(uint128_u *)(((char *)((void *)v2)) + 520);
    *(uint64_u *)&local_5b8[168] = v2->f0x218_64;
    *(uint32_u *)&local_5b8[184] = v2->f0x228_32;
    *(ptr_u *)&local_5b8[176] = (void *)&g_1465560d8;
    *(uint32_u *)&local_5b8[192] = v2->f0x230_32;
    *(uint32_u *)&local_5b8[208] = v2->f0x240_32;
    *(ptr_u *)&local_5b8[200] = (void *)&g_1465560e8;
    v8 = v2->f0x24f_64;
    *(uint64_u *)&local_5b8[216] = v2->f0x248_64;
    *(uint64_u *)&local_5b8[223] = v8;
    *(uint32_u *)&local_5b8[240] = v2->f0x260_32;
    *(ptr_u *)&local_5b8[232] = (void *)&g_1465560f8;
    v9 = *(v256_u *)(((char *)((void *)v2)) + 616);
    v10 = *(v256_u *)(((char *)((void *)v2)) + 648);
    *(v256_u *)&local_5b8[295] = *(v256_u *)(((char *)((void *)v2)) + 663);
    *(v256_u *)&local_5b8[280] = v10;
    *(v256_u *)&local_5b8[248] = v9;
    *(uint32_u *)&local_5b8[336] = v2->f0x2c0_32;
    *(ptr_u *)&local_5b8[328] = (void *)&g_146556bf8;
    *(uint64_u *)&local_5b8[344] = v2->f0x2c8_64;
    *(uint32_u *)&local_5b8[352] = v2->f0x2d0_32;
    v11 = *(v256_u *)(((char *)((void *)v2)) + 744);
    *(v256_u *)&local_5b8[356] = *(v256_u *)(((char *)((void *)v2)) + 724);
    *(v256_u *)&local_5b8[376] = v11;
    *(uint32_u *)&local_5b8[416] = v2->f0x310_32;
    *(ptr_u *)&local_5b8[408] = (void *)&g_146556bb8;
    *(uint8_t *)&local_5b8[428] = v2->f0x31c_8;
    *(uint32_u *)&local_5b8[424] = v2->f0x318_32;
    *(uint32_u *)&local_5b8[440] = v2->f0x328_32;
    *(ptr_u *)&local_5b8[432] = (void *)&g_146556ba8;
    v12 = *(uint128_u *)(((char *)((void *)v2)) + 816);
    *(uint128_u *)&local_5b8[460] = *(uint128_u *)(((char *)((void *)v2)) + 828);
    *(uint128_u *)&local_5b8[448] = v12;
    *(uint32_u *)&local_5b8[488] = v2->f0x358_32;
    *(uint32_u *)&local_5b8[560] = v2->f0x3a0_32;
    v13 = *(v256_u *)(((char *)((void *)v2)) + 864);
    *(v256_u *)&local_5b8[528] = *(v256_u *)(((char *)((void *)v2)) + 896);
    *(v256_u *)&local_5b8[496] = v13;
    *(ptr_u *)&local_5b8[480] = (void *)&g_14655aba8;
    *(uint32_u *)&local_5b8[576] = v2->f0x3b0_32;
    *(ptr_u *)&local_5b8[568] = (void *)&g_14655abb8;
    *(uint32_u *)&local_5b8[592] = v2->f0x3c0_32;
    *(ptr_u *)&local_5b8[584] = (void *)&g_14655abc8;
    *(uint32_u *)&local_5b8[608] = v2->f0x3d0_32;
    *(ptr_u *)&local_5b8[600] = (void *)&g_146556bd8;
    *(uint16_u *)&local_5b8[616] = v2->f0x3d8_16;
    *(uint8_t *)&local_5b8[618] = v2->f0x3da_8;
    *(uint32_u *)&local_5b8[632] = v2->f0x3e8_32;
    *(ptr_u *)&local_5b8[624] = (void *)&g_146556be8;
    v14 = v2->f0x3f0_64;
    *(uint64_u *)&local_5b8[646] = v2->f0x3f6_64;
    *(uint64_u *)&local_5b8[640] = v14;
    *(uint32_u *)&local_5b8[664] = v2->f0x408_32;
    *(uint64_u *)&local_5b8[704] = v2->f0x430_64;
    *(v256_u *)&local_5b8[672] = *(v256_u *)(((char *)((void *)v2)) + 1040);
    *(uint32_u *)&local_5b8[720] = v2->f0x440_32;
    *(ptr_u *)&local_5b8[712] = (void *)&g_1465576f8;
    *(uint16_u *)&local_5b8[728] = v2->f0x448_16;
    *(ptr_u *)&local_5b8[656] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_5b8[744] = v2->f0x458_32;
    *(ptr_u *)&local_5b8[736] = (void *)&g_14655b9b0;
    *(uint32_u *)&local_5b8[760] = v2->f0x468_32;
    *(ptr_u *)&local_5b8[752] = (void *)&g_1465585b8;
    v15 = *(v256_u *)(((char *)((void *)v2)) + 1136);
    v16 = *(v256_u *)(((char *)((void *)v2)) + 1168);
    v17 = *(v256_u *)(((char *)((void *)v2)) + 1216);
    *(v256_u *)&local_5b8[832] = *(v256_u *)(((char *)((void *)v2)) + 1200);
    *(v256_u *)&local_5b8[768] = v15;
    *(v256_u *)&local_5b8[800] = v16;
    *(v256_u *)&local_5b8[848] = v17;
    *(uint32_u *)&local_5b8[888] = v2->f0x4e8_32;
    *(ptr_u *)&local_5b8[880] = (void *)&g_1465585c8;
    memcpy(local_238, ((char *)((void *)v2)) + 1264, 308);
    *(uint32_u *)&local_238[320] = v2->f0x630_32;
    v18 = *(v256_u *)(((char *)((void *)v2)) + 1592);
    *(v256_u *)&local_238[344] = *(v256_u *)(((char *)((void *)v2)) + 1608);
    *(v256_u *)&local_238[328] = v18;
    *(ptr_u *)&local_238[312] = (void *)&g_14655b9d0;
    if ((int8_t)v2->f0x677_8 < 0) {
        *(uint128_u *)local_c0 = *(uint128_u *)&v2->f0x668_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_c0)), ((void *)(v2->f0x668_64)), v2->f0x670_16);
    }
    *(uint32_u *)&local_c0[24] = v2->f0x680_32;
    *(ptr_u *)&local_c0[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_c0[32] = *(uint128_u *)(((char *)((void *)v2)) + 1672);
    *(uint32_u *)&local_c0[56] = v2->f0x6a0_32;
    *(ptr_u *)&local_c0[48] = (void *)&g_146555278;
    *(uint8_t *)&local_c0[80] = v2->f0x6b8_8;
    *(uint128_u *)&local_c0[64] = *(uint128_u *)(((char *)((void *)v2)) + 1704);
    *(uint32_u *)&local_c0[96] = v2->f0x6c8_32;
    *(ptr_u *)&local_c0[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_c0[104] = v2->f0x6d0_64;
    *(uint32_u *)&local_c0[120] = v2->f0x6e0_32;
    *(ptr_u *)&local_c0[112] = (void *)&g_146558608;
    *(uint32_u *)&local_c0[128] = v2->f0x6e8_32;
    *(uint32_u *)&local_c0[136] = v2->f0x6f0_32;
    v19 = *(uint32_u *)&local_5b8[4];
    *(uint32_u *)&local_5b8[800] = a1->f0x4a0_32;
    *(uint32_u *)&local_5b8[772] = a1->f0x484_32;
    *(uint64_u *)&local_5b8[788] = a1->f0x494_64;
    *(uint8_t *)&local_5b8[784] = a1->f0x490_8;
    *(uint32_u *)&local_5b8[360] = a1->f0x2e8_32;
    *(uint8_t *)&local_5b8[696] = a1->f0x438_8;
    *(uint32_u *)&local_5b8[708] = a1->f0x444_32;
    *(uint64_u *)&local_5b8[700] = a1->f0x43c_64;
    *(uint32_u *)&local_728[56] = a1->f0x48_32;
    *(uint32_u *)&local_728[64] = a1->f0x50_32;
    *(uint32_u *)&local_728[48] = a1->f0x40_32;
    v20 = a1->f0x180_64;
    *(uint64_u *)local_5b8 = v20;
    *(uint32_u *)&local_5b8[192] = a1->f0x240_32;
    *(uint32_u *)&local_5b8[372] = a1->f0x2f4_32;
    *(uint32_u *)&local_5b8[392] = a1->f0x308_32;
    *(uint32_u *)&local_5b8[500] = a1->f0x374_32;
    sub_1423a6ef0(a1, ((void *)(v19 != (uint32_t)(v20 >> 32) ? (uint64_t)&local_5b8[4] : (uint64_t)local_5b8)));
    v21 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    if (((uint8_t (*)(FD_ANYARGS))v21->vt->vf8)(v21, local_728)   == 0) {
        sub_14239ac30(((struct class_1461c3fb0 *)(a1)));
        sub_14239ac70(((struct class_1461c3fb0 *)(a1)));
    }
    *(ptr_u *)local_728 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_5b8[736] = (void *)&g_14655b9b0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_c0,   &v22);
    return v22;
}

void sub_1423a6ef0(void *a1, void *a2)
{
    if (a2 == NULL) {
        sub_1406e9ba0(); return;
    }
    sub_14238fcd0(((struct s_14238fc60_0 *)(((char *)(a1)) + 5456)), *(uint32_u *)a2); return;
}

void sub_1423a6f10(struct s_1423a6f10_0 *a1)
{
    uint8_t local_31[1];
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1423a6f90;
    local_30 = (uint64_t)local_31;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14239afe0(a1->f0x1224_32, a1->f0x1228_64, ((uint64_t)(local_28)));
    sub_1423a66d0(((struct s_1423a66d0_0 *)(a1)));
    sub_140b84c10(((char *)((void *)a1)) + 7041, 0, 0);
    return;
}

int32_t sub_1423a6f90(void *a1, struct s_1423a6f90_1 *a2)
{
    uint8_t local_20[32];

    *(uint64_u *)local_20 = *(uint64_u *)a1;
    *(ptr_u *)&local_20[8] = (void *)sub_1423a6fe0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14239b160(a2->f0x4_32, ((void *)(a2->f0x8_64)), ((uint64_t)(local_20)));
    return 0;
}

int32_t sub_1423a6fe0(uint64_t a1, void *a2)
{
    uint64_t v1;
    struct s_1423a70a0_0 *v2;
    void *v3;

    v1 = ((uint64_t)(sub_1423a7020(a2)));
    if (v1 == 0) {
        v2 = (struct s_1423a70a0_0 *)sub_1423a7060(a2);
        if (v2 != NULL) {
            sub_1423a70a0(v2);
        }
    } else {
        v3 = (void *)(v1 + 64);
        sub_142320120(((struct s_14231f9d0_0 *)(v3)));
    }
    return 0;
}

void *sub_1423a7020(void *a1)
{
    uint8_t local_14[4];

    sub_14239b280(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}

void *sub_1423a7060(void *a1)
{
    uint8_t local_14[4];

    sub_14239ef10(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}

void sub_1423a70a0(struct s_1423a70a0_0 *a1)
{
    if (a1->f0x3a_8 != 1) {
        return;
    }
    sub_14239f7c0(((struct class_1461c5f50 *)(a1)), 1); return;
}

void sub_1423a70b0(struct s_1423a70b0_0 *a1)
{
    struct s_142320120_0 *v1;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1423a7130;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = 0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    local_40 = (uint64_t)&local_38;
    sub_14239ad40(((struct s_1423036c0_0 *)(((char *)((void *)a1)) + 4104)), a1->f0x1b70_32, ((uint64_t)(local_30)));
    v1 = (struct s_142320120_0 *)local_38;
    if (v1 != NULL) {
        sub_142320120(v1);
        sub_1423a66d0(((struct s_1423a66d0_0 *)(a1)));
        sub_14239dce0(((struct s_14239dce0_0 *)(a1)));
    }
    return;
}

void sub_1423a7130(void *a1, void *a2)
{
    uint64_t v1;
    struct s_1423a70a0_0 *v2;

    v1 = ((uint64_t)(sub_1423a7020(a2)));
    if (v1 == 0) {
        v2 = (struct s_1423a70a0_0 *)sub_1423a7060(a2);
        if (v2 != NULL) {
            sub_1423a70a0(v2); return;
        }
    } else {
        *(uint64_u *)*(uint64_u *)a1 = v1 + 64;
    }
    return;
}

void sub_1423a7180(void *a1)
{
    void *v1;
    struct class_146194cc0 *v2;

    v1 = ((char *)(a1)) + 16;
    sub_141d70750(((struct s_141d70750_0 *)(v1)), ((struct s_141d70750_0 *)(((char *)(a1)) + 1800)));
    v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2->vt->vf8(v2, v1); return;
}

void sub_1423a71c0(struct s_1423a71c0_0 *a1)
{
    struct class_146195790 *v1;
    struct s_1423a71c0_32 *v2;
    uint32_t v3;
    void *v4;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = (struct s_1423a71c0_32 *)v1->vt->vf9(v1);
    v3 = v2->f0x174_32;
    if (v3 != a1->f0x184_32) {
        a1->f0x184_32 = v3;
        v4 = ((char *)((void *)v2)) + 372;
    } else {
        a1->f0x180_32 = v2->f0x170_32;
        v4 = ((char *)((void *)v2)) + 368;
    }
    a1->f0x1b8d_8 = 0;
    sub_1423a6ef0(a1, v4);
    sub_14239ac30(a1); return;
}

void sub_1423a7230(struct s_1423a7230_0 *a1)
{
    a1->f0x434_32 = a1->f0xb2c_32;
    sub_14239ac30(a1); return;
}

void sub_1423a7250(struct s_1423a7250_0 *a1)
{
    struct class_146195790 *v1;
    struct s_1423a7250_32 *v2;
    v256_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v18;
    uint64_t v8, v14;
    uint128_t v12;
    uint8_t local_730[1260];
    uint8_t local_240[376];
    uint8_t local_c8[140];

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = (struct s_1423a7250_32 *)v1->vt->vf9(v1);
    *(uint32_u *)&local_730[8] = v2->f0x8_32;
    *(ptr_u *)local_730 = (void *)&g_14655b9a0;
    *(uint32_u *)&local_730[24] = v2->f0x18_32;
    *(ptr_u *)&local_730[16] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_730[40] = v2->f0x28_32;
    *(ptr_u *)&local_730[32] = (void *)&g_146555288;
    v3 = *(v256_u *)(((char *)((void *)v2)) + 61);
    *(v256_u *)&local_730[48] = *(v256_u *)(((char *)((void *)v2)) + 48);
    *(v256_u *)&local_730[61] = v3;
    *(uint32_u *)&local_730[104] = v2->f0x68_32;
    *(ptr_u *)&local_730[96] = (void *)&g_14655aa60;
    *(uint32_u *)&local_730[120] = v2->f0x78_32;
    *(ptr_u *)&local_730[112] = (void *)&g_14655b970;
    *(uint32_u *)&local_730[136] = v2->f0x88_32;
    *(ptr_u *)&local_730[128] = (void *)&g_1465557b8;
    v4 = *(v256_u *)(((char *)((void *)v2)) + 144);
    v5 = *(v256_u *)(((char *)((void *)v2)) + 188);
    *(v256_u *)&local_730[176] = *(v256_u *)(((char *)((void *)v2)) + 176);
    *(v256_u *)&local_730[144] = v4;
    *(v256_u *)&local_730[188] = v5;
    *(uint32_u *)&local_730[232] = v2->f0xe8_32;
    *(ptr_u *)&local_730[224] = (void *)&g_1465557c8;
    *(uint64_u *)&local_730[253] = v2->f0xfd_64;
    *(uint128_u *)&local_730[240] = *(uint128_u *)(((char *)((void *)v2)) + 240);
    *(uint32_u *)&local_730[272] = v2->f0x110_32;
    *(ptr_u *)&local_730[264] = (void *)&g_1465557d8;
    *(uint64_u *)&local_730[280] = v2->f0x118_64;
    *(uint8_t *)&local_730[288] = v2->f0x120_8;
    *(uint32_u *)&local_730[304] = v2->f0x130_32;
    *(ptr_u *)&local_730[296] = (void *)&g_1465557e8;
    *(uint128_u *)&local_730[312] = *(uint128_u *)(((char *)((void *)v2)) + 312);
    *(uint64_u *)&local_730[328] = v2->f0x148_64;
    *(uint32_u *)&local_730[344] = v2->f0x158_32;
    *(ptr_u *)&local_730[336] = (void *)&g_14655b990;
    *(uint32_u *)&local_730[360] = v2->f0x168_32;
    *(ptr_u *)&local_730[352] = (void *)&g_146556098;
    *(uint64_u *)&local_730[368] = v2->f0x170_64;
    *(uint32_u *)&local_730[384] = v2->f0x180_32;
    *(ptr_u *)&local_730[376] = (void *)&g_1465560b8;
    v6 = *(v256_u *)(((char *)((void *)v2)) + 404);
    *(v256_u *)&local_730[392] = *(v256_u *)(((char *)((void *)v2)) + 392);
    *(v256_u *)&local_730[404] = v6;
    *(uint32_u *)&local_730[448] = v2->f0x1c0_32;
    *(ptr_u *)&local_730[440] = (void *)&g_1465560a8;
    v7 = *(v256_u *)(((char *)((void *)v2)) + 456);
    *(v256_u *)&local_730[468] = *(v256_u *)(((char *)((void *)v2)) + 468);
    *(v256_u *)&local_730[456] = v7;
    *(uint32_u *)&local_730[512] = v2->f0x200_32;
    *(ptr_u *)&local_730[504] = (void *)&g_1465560c8;
    *(uint128_u *)&local_730[520] = *(uint128_u *)(((char *)((void *)v2)) + 520);
    *(uint64_u *)&local_730[536] = v2->f0x218_64;
    *(uint32_u *)&local_730[552] = v2->f0x228_32;
    *(ptr_u *)&local_730[544] = (void *)&g_1465560d8;
    *(uint32_u *)&local_730[560] = v2->f0x230_32;
    *(uint32_u *)&local_730[576] = v2->f0x240_32;
    *(ptr_u *)&local_730[568] = (void *)&g_1465560e8;
    v8 = v2->f0x24f_64;
    *(uint64_u *)&local_730[584] = v2->f0x248_64;
    *(uint64_u *)&local_730[591] = v8;
    *(uint32_u *)&local_730[608] = v2->f0x260_32;
    *(ptr_u *)&local_730[600] = (void *)&g_1465560f8;
    v9 = *(v256_u *)(((char *)((void *)v2)) + 616);
    v10 = *(v256_u *)(((char *)((void *)v2)) + 648);
    *(v256_u *)&local_730[663] = *(v256_u *)(((char *)((void *)v2)) + 663);
    *(v256_u *)&local_730[648] = v10;
    *(v256_u *)&local_730[616] = v9;
    *(uint32_u *)&local_730[704] = v2->f0x2c0_32;
    *(ptr_u *)&local_730[696] = (void *)&g_146556bf8;
    *(uint64_u *)&local_730[712] = v2->f0x2c8_64;
    *(uint32_u *)&local_730[720] = v2->f0x2d0_32;
    v11 = *(v256_u *)(((char *)((void *)v2)) + 744);
    *(v256_u *)&local_730[724] = *(v256_u *)(((char *)((void *)v2)) + 724);
    *(v256_u *)&local_730[744] = v11;
    *(uint32_u *)&local_730[784] = v2->f0x310_32;
    *(ptr_u *)&local_730[776] = (void *)&g_146556bb8;
    *(uint8_t *)&local_730[796] = v2->f0x31c_8;
    *(uint32_u *)&local_730[792] = v2->f0x318_32;
    *(uint32_u *)&local_730[808] = v2->f0x328_32;
    *(ptr_u *)&local_730[800] = (void *)&g_146556ba8;
    v12 = *(uint128_u *)(((char *)((void *)v2)) + 816);
    *(uint128_u *)&local_730[828] = *(uint128_u *)(((char *)((void *)v2)) + 828);
    *(uint128_u *)&local_730[816] = v12;
    *(uint32_u *)&local_730[856] = v2->f0x358_32;
    *(uint32_u *)&local_730[928] = v2->f0x3a0_32;
    v13 = *(v256_u *)(((char *)((void *)v2)) + 864);
    *(v256_u *)&local_730[896] = *(v256_u *)(((char *)((void *)v2)) + 896);
    *(v256_u *)&local_730[864] = v13;
    *(ptr_u *)&local_730[848] = (void *)&g_14655aba8;
    *(uint32_u *)&local_730[944] = v2->f0x3b0_32;
    *(ptr_u *)&local_730[936] = (void *)&g_14655abb8;
    *(uint32_u *)&local_730[960] = v2->f0x3c0_32;
    *(ptr_u *)&local_730[952] = (void *)&g_14655abc8;
    *(uint32_u *)&local_730[976] = v2->f0x3d0_32;
    *(ptr_u *)&local_730[968] = (void *)&g_146556bd8;
    *(uint16_u *)&local_730[984] = v2->f0x3d8_16;
    *(uint8_t *)&local_730[986] = v2->f0x3da_8;
    *(uint32_u *)&local_730[1000] = v2->f0x3e8_32;
    *(ptr_u *)&local_730[992] = (void *)&g_146556be8;
    v14 = v2->f0x3f0_64;
    *(uint64_u *)&local_730[1014] = v2->f0x3f6_64;
    *(uint64_u *)&local_730[1008] = v14;
    *(uint32_u *)&local_730[1032] = v2->f0x408_32;
    *(uint64_u *)&local_730[1072] = v2->f0x430_64;
    *(v256_u *)&local_730[1040] = *(v256_u *)(((char *)((void *)v2)) + 1040);
    *(uint32_u *)&local_730[1088] = v2->f0x440_32;
    *(ptr_u *)&local_730[1080] = (void *)&g_1465576f8;
    *(uint16_u *)&local_730[1096] = v2->f0x448_16;
    *(ptr_u *)&local_730[1024] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_730[1112] = v2->f0x458_32;
    *(ptr_u *)&local_730[1104] = (void *)&g_14655b9b0;
    *(uint32_u *)&local_730[1128] = v2->f0x468_32;
    *(ptr_u *)&local_730[1120] = (void *)&g_1465585b8;
    v15 = *(v256_u *)(((char *)((void *)v2)) + 1136);
    v16 = *(v256_u *)(((char *)((void *)v2)) + 1168);
    v17 = *(v256_u *)(((char *)((void *)v2)) + 1216);
    *(v256_u *)&local_730[1200] = *(v256_u *)(((char *)((void *)v2)) + 1200);
    *(v256_u *)&local_730[1136] = v15;
    *(v256_u *)&local_730[1168] = v16;
    *(v256_u *)&local_730[1216] = v17;
    *(uint32_u *)&local_730[1256] = v2->f0x4e8_32;
    *(ptr_u *)&local_730[1248] = (void *)&g_1465585c8;
    memcpy(local_240, ((char *)((void *)v2)) + 1264, 308);
    *(uint32_u *)&local_240[320] = v2->f0x630_32;
    v18 = *(v256_u *)(((char *)((void *)v2)) + 1592);
    *(v256_u *)&local_240[344] = *(v256_u *)(((char *)((void *)v2)) + 1608);
    *(v256_u *)&local_240[328] = v18;
    *(ptr_u *)&local_240[312] = (void *)&g_14655b9d0;
    if ((int8_t)v2->f0x677_8 < 0) {
        *(uint128_u *)local_c8 = *(uint128_u *)&v2->f0x668_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_c8)), ((void *)(v2->f0x668_64)), v2->f0x670_16);
    }
    *(uint32_u *)&local_c8[24] = v2->f0x680_32;
    *(ptr_u *)&local_c8[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_c8[32] = *(uint128_u *)(((char *)((void *)v2)) + 1672);
    *(uint32_u *)&local_c8[56] = v2->f0x6a0_32;
    *(ptr_u *)&local_c8[48] = (void *)&g_146555278;
    *(uint8_t *)&local_c8[80] = v2->f0x6b8_8;
    *(uint128_u *)&local_c8[64] = *(uint128_u *)(((char *)((void *)v2)) + 1704);
    *(uint32_u *)&local_c8[96] = v2->f0x6c8_32;
    *(ptr_u *)&local_c8[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_c8[104] = v2->f0x6d0_64;
    *(uint32_u *)&local_c8[120] = v2->f0x6e0_32;
    *(ptr_u *)&local_c8[112] = (void *)&g_146558608;
    *(uint32_u *)&local_c8[128] = v2->f0x6e8_32;
    *(uint8_t *)&local_730[1136] = a1->f0x480_8;
    *(uint32_u *)&local_c8[136] = v2->f0x6f0_32;
    ((struct class_146195790 *)(v1))->sub_1423a5b40(((struct s_1423a5b40_1 *)(local_730)), ((struct s_1423a5b40_1 *)(v2)));
    *(ptr_u *)local_730 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_730[1104] = (void *)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    return;
}

uint64_t sub_1423a79f0(struct s_1423a79f0_0 *a1)
{
    struct class_146195790 *v1;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    a1->f0x480_8 = *(uint8_t *)(v1->vt->vf9(v1)   + 1136);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1423a5d10)(((struct s_1423a5d10_0 *)(a1)))));
}

void sub_1423a7a20(struct s_1423a7a20_0 *a1, void *a2)
{
    struct s_142246fd0_0 *v1;
    struct class_146195790 *v2;
    struct s_1423a7a20_33 *v3;
    v256_t v4, v5, v6, v7, v8, v10, v11, v12, v14, v16, v17, v18, v19, v22, v23, v24, v25, v26, v28, v29,
        v30, v32, v34, v35, v36, v37, v41, v42, v43, v44, v45, v47, v48, v49, v51, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v63, v64, v65, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79,
        v80, v81, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97, v99, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v111, v112, v113, v115, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v127, v128, v129, v131, v133, v134, v135, v136, v141, v142, v143, v144, v145,
        v147, v148, v149, v151, v153, v154, v155, v156, v157, v158, v159, v160, v161, v163, v164, v165,
        v167, v169, v170, v171, v172;
    uint64_t v9, v15, v27, v33, v38, v39, v40, v46, v52, v62, v68, v78, v84, v94, v100, v110, v116, v126,
        v132, v146, v152, v162, v168, v173;
    uint128_t v13, v31, v50, v66, v82, v98, v114, v130, v150, v166;
    struct class_146195790 *v20;
    struct s_1423a7a20_32 *v21;
    void *v137, *v138, *v139;
    uint8_t v140;
    uint64_t local_758;
    uint64_t local_750;
    uint64_t local_748;
    uint64_t local_740;
    uint8_t local_738[1260];
    uint8_t local_248[376];
    uint8_t local_d0[140];

    v1 = ((struct s_142246fd0_0 *)(((char *)((void *)a1)) + 16));
    local_758 = (uint64_t)v1;
    if ((void *)&a1->f0x2e8_32 == a2) {
        v2 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
        v3 = (struct s_1423a7a20_33 *)v2->vt->vf9(v2);
        *(uint32_u *)&local_738[8] = v3->f0x8_32;
        *(ptr_u *)local_738 = (void *)&g_14655b9a0;
        *(uint32_u *)&local_738[24] = v3->f0x18_32;
        *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
        *(uint32_u *)&local_738[40] = v3->f0x28_32;
        *(ptr_u *)&local_738[32] = (void *)&g_146555288;
        v4 = *(v256_u *)(((char *)((void *)v3)) + 61);
        *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)v3)) + 48);
        *(v256_u *)&local_738[61] = v4;
        *(uint32_u *)&local_738[104] = v3->f0x68_32;
        *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
        *(uint32_u *)&local_738[120] = v3->f0x78_32;
        *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
        *(uint32_u *)&local_738[136] = v3->f0x88_32;
        *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
        v5 = *(v256_u *)(((char *)((void *)v3)) + 144);
        v6 = *(v256_u *)(((char *)((void *)v3)) + 188);
        *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)v3)) + 176);
        *(v256_u *)&local_738[144] = v5;
        *(v256_u *)&local_738[188] = v6;
        *(uint32_u *)&local_738[232] = v3->f0xe8_32;
        *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
        *(uint64_u *)&local_738[253] = v3->f0xfd_64;
        *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)v3)) + 240);
        *(uint32_u *)&local_738[272] = v3->f0x110_32;
        *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
        *(uint64_u *)&local_738[280] = v3->f0x118_64;
        *(uint8_t *)&local_738[288] = v3->f0x120_8;
        *(uint32_u *)&local_738[304] = v3->f0x130_32;
        *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
        *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)v3)) + 312);
        *(uint64_u *)&local_738[328] = v3->f0x148_64;
        *(uint32_u *)&local_738[344] = v3->f0x158_32;
        *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
        *(uint32_u *)&local_738[360] = v3->f0x168_32;
        *(ptr_u *)&local_738[352] = (void *)&g_146556098;
        *(uint64_u *)&local_738[368] = v3->f0x170_64;
        *(uint32_u *)&local_738[384] = v3->f0x180_32;
        *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
        v7 = *(v256_u *)(((char *)((void *)v3)) + 404);
        *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)v3)) + 392);
        *(v256_u *)&local_738[404] = v7;
        *(uint32_u *)&local_738[448] = v3->f0x1c0_32;
        *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
        v8 = *(v256_u *)(((char *)((void *)v3)) + 456);
        *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)v3)) + 468);
        *(v256_u *)&local_738[456] = v8;
        *(uint32_u *)&local_738[512] = v3->f0x200_32;
        *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
        *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)v3)) + 520);
        *(uint64_u *)&local_738[536] = v3->f0x218_64;
        *(uint32_u *)&local_738[552] = v3->f0x228_32;
        *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
        *(uint32_u *)&local_738[560] = v3->f0x230_32;
        *(uint32_u *)&local_738[576] = v3->f0x240_32;
        *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
        v9 = v3->f0x24f_64;
        *(uint64_u *)&local_738[584] = v3->f0x248_64;
        *(uint64_u *)&local_738[591] = v9;
        *(uint32_u *)&local_738[608] = v3->f0x260_32;
        *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
        v10 = *(v256_u *)(((char *)((void *)v3)) + 616);
        v11 = *(v256_u *)(((char *)((void *)v3)) + 648);
        *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)v3)) + 663);
        *(v256_u *)&local_738[648] = v11;
        *(v256_u *)&local_738[616] = v10;
        *(uint32_u *)&local_738[704] = v3->f0x2c0_32;
        *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
        *(uint64_u *)&local_738[712] = v3->f0x2c8_64;
        *(uint32_u *)&local_738[720] = v3->f0x2d0_32;
        v12 = *(v256_u *)(((char *)((void *)v3)) + 744);
        *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)v3)) + 724);
        *(v256_u *)&local_738[744] = v12;
        *(uint32_u *)&local_738[784] = v3->f0x310_32;
        *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
        *(uint8_t *)&local_738[796] = v3->f0x31c_8;
        *(uint32_u *)&local_738[792] = v3->f0x318_32;
        *(uint32_u *)&local_738[808] = v3->f0x328_32;
        *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
        v13 = *(uint128_u *)(((char *)((void *)v3)) + 816);
        *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)v3)) + 828);
        *(uint128_u *)&local_738[816] = v13;
        *(uint32_u *)&local_738[856] = v3->f0x358_32;
        *(uint32_u *)&local_738[928] = v3->f0x3a0_32;
        v14 = *(v256_u *)(((char *)((void *)v3)) + 864);
        *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)v3)) + 896);
        *(v256_u *)&local_738[864] = v14;
        *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
        *(uint32_u *)&local_738[944] = v3->f0x3b0_32;
        *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
        *(uint32_u *)&local_738[960] = v3->f0x3c0_32;
        *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
        *(uint32_u *)&local_738[976] = v3->f0x3d0_32;
        *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
        *(uint16_u *)&local_738[984] = v3->f0x3d8_16;
        *(uint8_t *)&local_738[986] = v3->f0x3da_8;
        *(uint32_u *)&local_738[1000] = v3->f0x3e8_32;
        *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
        v15 = v3->f0x3f0_64;
        *(uint64_u *)&local_738[1014] = v3->f0x3f6_64;
        *(uint64_u *)&local_738[1008] = v15;
        *(uint32_u *)&local_738[1032] = v3->f0x408_32;
        *(uint64_u *)&local_738[1072] = v3->f0x430_64;
        *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)v3)) + 1040);
        *(uint32_u *)&local_738[1088] = v3->f0x440_32;
        *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
        *(uint16_u *)&local_738[1096] = v3->f0x448_16;
        *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
        *(uint32_u *)&local_738[1112] = v3->f0x458_32;
        *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
        *(uint32_u *)&local_738[1128] = v3->f0x468_32;
        *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
        v16 = *(v256_u *)(((char *)((void *)v3)) + 1136);
        v17 = *(v256_u *)(((char *)((void *)v3)) + 1168);
        v18 = *(v256_u *)(((char *)((void *)v3)) + 1216);
        *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)v3)) + 1200);
        *(v256_u *)&local_738[1136] = v16;
        *(v256_u *)&local_738[1168] = v17;
        *(v256_u *)&local_738[1216] = v18;
        *(uint32_u *)&local_738[1256] = v3->f0x4e8_32;
        *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
        memcpy(local_248, ((char *)((void *)v3)) + 1264, 308);
        *(uint32_u *)&local_248[320] = v3->f0x630_32;
        v19 = *(v256_u *)(((char *)((void *)v3)) + 1592);
        *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v3)) + 1608);
        *(v256_u *)&local_248[328] = v19;
        *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
        if ((int8_t)v3->f0x677_8 < 0) {
            *(uint128_u *)local_d0 = *(uint128_u *)&v3->f0x668_64;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v3->f0x668_64)), v3->f0x670_16);
        }
        *(uint32_u *)&local_d0[24] = v3->f0x680_32;
        *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
        *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v3)) + 1672);
        *(uint32_u *)&local_d0[56] = v3->f0x6a0_32;
        *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
        *(uint8_t *)&local_d0[80] = v3->f0x6b8_8;
        *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v3)) + 1704);
        *(uint32_u *)&local_d0[96] = v3->f0x6c8_32;
        *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
        *(uint64_u *)&local_d0[104] = v3->f0x6d0_64;
        *(uint32_u *)&local_d0[120] = v3->f0x6e0_32;
        *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
        *(uint32_u *)&local_d0[128] = v3->f0x6e8_32;
        *(uint32_u *)&local_d0[136] = v3->f0x6f0_32;
        *(uint32_u *)&local_738[728] = a1->f0x2e8_32;
        ((struct class_146195790 *)(v2))->sub_1423a5b40(((struct s_1423a5b40_1 *)(local_738)), ((struct s_1423a5b40_1 *)(v3)));
        ((struct class_146195790 *)(v2))->sub_1423a6680();
        *(ptr_u *)local_738 = (void *)&g_14655b9a0;
        *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_d0)));
    } else {
        if ((void *)&a1->f0x438_8 == a2) {
            v20 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
            v21 = (struct s_1423a7a20_32 *)v20->vt->vf9(v20);
            *(uint32_u *)&local_738[8] = v21->f0x8_32;
            *(ptr_u *)local_738 = (void *)&g_14655b9a0;
            *(uint32_u *)&local_738[24] = v21->f0x18_32;
            *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
            *(uint32_u *)&local_738[40] = v21->f0x28_32;
            *(ptr_u *)&local_738[32] = (void *)&g_146555288;
            v22 = *(v256_u *)(((char *)((void *)v21)) + 61);
            *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)v21)) + 48);
            *(v256_u *)&local_738[61] = v22;
            *(uint32_u *)&local_738[104] = v21->f0x68_32;
            *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
            *(uint32_u *)&local_738[120] = v21->f0x78_32;
            *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
            *(uint32_u *)&local_738[136] = v21->f0x88_32;
            *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
            v23 = *(v256_u *)(((char *)((void *)v21)) + 144);
            v24 = *(v256_u *)(((char *)((void *)v21)) + 188);
            *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)v21)) + 176);
            *(v256_u *)&local_738[144] = v23;
            *(v256_u *)&local_738[188] = v24;
            *(uint32_u *)&local_738[232] = v21->f0xe8_32;
            *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
            *(uint64_u *)&local_738[253] = v21->f0xfd_64;
            *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)v21)) + 240);
            *(uint32_u *)&local_738[272] = v21->f0x110_32;
            *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
            *(uint64_u *)&local_738[280] = v21->f0x118_64;
            *(uint8_t *)&local_738[288] = v21->f0x120_8;
            *(uint32_u *)&local_738[304] = v21->f0x130_32;
            *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
            *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)v21)) + 312);
            *(uint64_u *)&local_738[328] = v21->f0x148_64;
            *(uint32_u *)&local_738[344] = v21->f0x158_32;
            *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
            *(uint32_u *)&local_738[360] = v21->f0x168_32;
            *(ptr_u *)&local_738[352] = (void *)&g_146556098;
            *(uint64_u *)&local_738[368] = v21->f0x170_64;
            *(uint32_u *)&local_738[384] = v21->f0x180_32;
            *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
            v25 = *(v256_u *)(((char *)((void *)v21)) + 404);
            *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)v21)) + 392);
            *(v256_u *)&local_738[404] = v25;
            *(uint32_u *)&local_738[448] = v21->f0x1c0_32;
            *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
            v26 = *(v256_u *)(((char *)((void *)v21)) + 456);
            *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)v21)) + 468);
            *(v256_u *)&local_738[456] = v26;
            *(uint32_u *)&local_738[512] = v21->f0x200_32;
            *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
            *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)v21)) + 520);
            *(uint64_u *)&local_738[536] = v21->f0x218_64;
            *(uint32_u *)&local_738[552] = v21->f0x228_32;
            *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
            *(uint32_u *)&local_738[560] = v21->f0x230_32;
            *(uint32_u *)&local_738[576] = v21->f0x240_32;
            *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
            v27 = v21->f0x24f_64;
            *(uint64_u *)&local_738[584] = v21->f0x248_64;
            *(uint64_u *)&local_738[591] = v27;
            *(uint32_u *)&local_738[608] = v21->f0x260_32;
            *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
            v28 = *(v256_u *)(((char *)((void *)v21)) + 616);
            v29 = *(v256_u *)(((char *)((void *)v21)) + 648);
            *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)v21)) + 663);
            *(v256_u *)&local_738[648] = v29;
            *(v256_u *)&local_738[616] = v28;
            *(uint32_u *)&local_738[704] = v21->f0x2c0_32;
            *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
            *(uint64_u *)&local_738[712] = v21->f0x2c8_64;
            *(uint32_u *)&local_738[720] = v21->f0x2d0_32;
            v30 = *(v256_u *)(((char *)((void *)v21)) + 744);
            *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)v21)) + 724);
            *(v256_u *)&local_738[744] = v30;
            *(uint32_u *)&local_738[784] = v21->f0x310_32;
            *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
            *(uint8_t *)&local_738[796] = v21->f0x31c_8;
            *(uint32_u *)&local_738[792] = v21->f0x318_32;
            *(uint32_u *)&local_738[808] = v21->f0x328_32;
            *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
            v31 = *(uint128_u *)(((char *)((void *)v21)) + 816);
            *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)v21)) + 828);
            *(uint128_u *)&local_738[816] = v31;
            *(uint32_u *)&local_738[856] = v21->f0x358_32;
            *(uint32_u *)&local_738[928] = v21->f0x3a0_32;
            v32 = *(v256_u *)(((char *)((void *)v21)) + 864);
            *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)v21)) + 896);
            *(v256_u *)&local_738[864] = v32;
            *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
            *(uint32_u *)&local_738[944] = v21->f0x3b0_32;
            *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
            *(uint32_u *)&local_738[960] = v21->f0x3c0_32;
            *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
            *(uint32_u *)&local_738[976] = v21->f0x3d0_32;
            *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
            *(uint16_u *)&local_738[984] = v21->f0x3d8_16;
            *(uint8_t *)&local_738[986] = v21->f0x3da_8;
            *(uint32_u *)&local_738[1000] = v21->f0x3e8_32;
            *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
            v33 = v21->f0x3f0_64;
            *(uint64_u *)&local_738[1014] = v21->f0x3f6_64;
            *(uint64_u *)&local_738[1008] = v33;
            *(uint32_u *)&local_738[1032] = v21->f0x408_32;
            *(uint64_u *)&local_738[1072] = v21->f0x430_64;
            *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)v21)) + 1040);
            *(uint32_u *)&local_738[1088] = v21->f0x440_32;
            *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
            *(uint16_u *)&local_738[1096] = v21->f0x448_16;
            *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
            *(uint32_u *)&local_738[1112] = v21->f0x458_32;
            *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
            *(uint32_u *)&local_738[1128] = v21->f0x468_32;
            *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
            v34 = *(v256_u *)(((char *)((void *)v21)) + 1136);
            v35 = *(v256_u *)(((char *)((void *)v21)) + 1168);
            v36 = *(v256_u *)(((char *)((void *)v21)) + 1216);
            *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)v21)) + 1200);
            *(v256_u *)&local_738[1136] = v34;
            *(v256_u *)&local_738[1168] = v35;
            *(v256_u *)&local_738[1216] = v36;
            *(uint32_u *)&local_738[1256] = v21->f0x4e8_32;
            *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
            memcpy(local_248, ((char *)((void *)v21)) + 1264, 308);
            *(uint32_u *)&local_248[320] = v21->f0x630_32;
            v37 = *(v256_u *)(((char *)((void *)v21)) + 1592);
            *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v21)) + 1608);
            *(v256_u *)&local_248[328] = v37;
            *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
            if ((int8_t)v21->f0x677_8 < 0) {
                *(uint128_u *)local_d0 = *(uint128_u *)&v21->f0x668_64;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v21->f0x668_64)), v21->f0x670_16);
            }
            *(uint32_u *)&local_d0[24] = v21->f0x680_32;
            *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
            *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v21)) + 1672);
            *(uint32_u *)&local_d0[56] = v21->f0x6a0_32;
            *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
            *(uint8_t *)&local_d0[80] = v21->f0x6b8_8;
            *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v21)) + 1704);
            *(uint32_u *)&local_d0[96] = v21->f0x6c8_32;
            *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
            *(uint64_u *)&local_d0[104] = v21->f0x6d0_64;
            *(uint32_u *)&local_d0[120] = v21->f0x6e0_32;
            *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
            *(uint32_u *)&local_d0[128] = v21->f0x6e8_32;
            *(uint32_u *)&local_d0[136] = v21->f0x6f0_32;
            *(uint8_t *)&local_738[1064] = a1->f0x438_8;
            v38 = (uint64_t)local_738;
            v39 = (uint64_t)local_d0;
            v40 = (uint64_t)&g_14655b9b0;
        } else if ((void *)&a1->f0x444_32 == a2) {
            v20 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
            v21 = (struct s_1423a7a20_32 *)v20->vt->vf9(v20);
            *(uint32_u *)&local_738[8] = v21->f0x8_32;
            *(ptr_u *)local_738 = (void *)&g_14655b9a0;
            *(uint32_u *)&local_738[24] = v21->f0x18_32;
            *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
            *(uint32_u *)&local_738[40] = v21->f0x28_32;
            *(ptr_u *)&local_738[32] = (void *)&g_146555288;
            v41 = *(v256_u *)(((char *)((void *)v21)) + 61);
            *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)v21)) + 48);
            *(v256_u *)&local_738[61] = v41;
            *(uint32_u *)&local_738[104] = v21->f0x68_32;
            *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
            *(uint32_u *)&local_738[120] = v21->f0x78_32;
            *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
            *(uint32_u *)&local_738[136] = v21->f0x88_32;
            *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
            v42 = *(v256_u *)(((char *)((void *)v21)) + 144);
            v43 = *(v256_u *)(((char *)((void *)v21)) + 188);
            *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)v21)) + 176);
            *(v256_u *)&local_738[144] = v42;
            *(v256_u *)&local_738[188] = v43;
            *(uint32_u *)&local_738[232] = v21->f0xe8_32;
            *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
            *(uint64_u *)&local_738[253] = v21->f0xfd_64;
            *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)v21)) + 240);
            *(uint32_u *)&local_738[272] = v21->f0x110_32;
            *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
            *(uint64_u *)&local_738[280] = v21->f0x118_64;
            *(uint8_t *)&local_738[288] = v21->f0x120_8;
            *(uint32_u *)&local_738[304] = v21->f0x130_32;
            *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
            *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)v21)) + 312);
            *(uint64_u *)&local_738[328] = v21->f0x148_64;
            *(uint32_u *)&local_738[344] = v21->f0x158_32;
            *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
            *(uint32_u *)&local_738[360] = v21->f0x168_32;
            *(ptr_u *)&local_738[352] = (void *)&g_146556098;
            *(uint64_u *)&local_738[368] = v21->f0x170_64;
            *(uint32_u *)&local_738[384] = v21->f0x180_32;
            *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
            v44 = *(v256_u *)(((char *)((void *)v21)) + 404);
            *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)v21)) + 392);
            *(v256_u *)&local_738[404] = v44;
            *(uint32_u *)&local_738[448] = v21->f0x1c0_32;
            *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
            v45 = *(v256_u *)(((char *)((void *)v21)) + 456);
            *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)v21)) + 468);
            *(v256_u *)&local_738[456] = v45;
            *(uint32_u *)&local_738[512] = v21->f0x200_32;
            *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
            *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)v21)) + 520);
            *(uint64_u *)&local_738[536] = v21->f0x218_64;
            *(uint32_u *)&local_738[552] = v21->f0x228_32;
            *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
            *(uint32_u *)&local_738[560] = v21->f0x230_32;
            *(uint32_u *)&local_738[576] = v21->f0x240_32;
            *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
            v46 = v21->f0x24f_64;
            *(uint64_u *)&local_738[584] = v21->f0x248_64;
            *(uint64_u *)&local_738[591] = v46;
            *(uint32_u *)&local_738[608] = v21->f0x260_32;
            *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
            v47 = *(v256_u *)(((char *)((void *)v21)) + 616);
            v48 = *(v256_u *)(((char *)((void *)v21)) + 648);
            *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)v21)) + 663);
            *(v256_u *)&local_738[648] = v48;
            *(v256_u *)&local_738[616] = v47;
            *(uint32_u *)&local_738[704] = v21->f0x2c0_32;
            *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
            *(uint64_u *)&local_738[712] = v21->f0x2c8_64;
            *(uint32_u *)&local_738[720] = v21->f0x2d0_32;
            v49 = *(v256_u *)(((char *)((void *)v21)) + 744);
            *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)v21)) + 724);
            *(v256_u *)&local_738[744] = v49;
            *(uint32_u *)&local_738[784] = v21->f0x310_32;
            *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
            *(uint8_t *)&local_738[796] = v21->f0x31c_8;
            *(uint32_u *)&local_738[792] = v21->f0x318_32;
            *(uint32_u *)&local_738[808] = v21->f0x328_32;
            *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
            v50 = *(uint128_u *)(((char *)((void *)v21)) + 816);
            *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)v21)) + 828);
            *(uint128_u *)&local_738[816] = v50;
            *(uint32_u *)&local_738[856] = v21->f0x358_32;
            *(uint32_u *)&local_738[928] = v21->f0x3a0_32;
            v51 = *(v256_u *)(((char *)((void *)v21)) + 864);
            *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)v21)) + 896);
            *(v256_u *)&local_738[864] = v51;
            *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
            *(uint32_u *)&local_738[944] = v21->f0x3b0_32;
            *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
            *(uint32_u *)&local_738[960] = v21->f0x3c0_32;
            *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
            *(uint32_u *)&local_738[976] = v21->f0x3d0_32;
            *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
            *(uint16_u *)&local_738[984] = v21->f0x3d8_16;
            *(uint8_t *)&local_738[986] = v21->f0x3da_8;
            *(uint32_u *)&local_738[1000] = v21->f0x3e8_32;
            *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
            v52 = v21->f0x3f0_64;
            *(uint64_u *)&local_738[1014] = v21->f0x3f6_64;
            *(uint64_u *)&local_738[1008] = v52;
            *(uint32_u *)&local_738[1032] = v21->f0x408_32;
            *(uint64_u *)&local_738[1072] = v21->f0x430_64;
            *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)v21)) + 1040);
            *(uint32_u *)&local_738[1088] = v21->f0x440_32;
            *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
            *(uint16_u *)&local_738[1096] = v21->f0x448_16;
            *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
            *(uint32_u *)&local_738[1112] = v21->f0x458_32;
            *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
            *(uint32_u *)&local_738[1128] = v21->f0x468_32;
            *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
            v53 = *(v256_u *)(((char *)((void *)v21)) + 1136);
            v54 = *(v256_u *)(((char *)((void *)v21)) + 1168);
            v55 = *(v256_u *)(((char *)((void *)v21)) + 1216);
            *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)v21)) + 1200);
            *(v256_u *)&local_738[1136] = v53;
            *(v256_u *)&local_738[1168] = v54;
            *(v256_u *)&local_738[1216] = v55;
            *(uint32_u *)&local_738[1256] = v21->f0x4e8_32;
            *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
            memcpy(local_248, ((char *)((void *)v21)) + 1264, 308);
            *(uint32_u *)&local_248[320] = v21->f0x630_32;
            v56 = *(v256_u *)(((char *)((void *)v21)) + 1592);
            *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v21)) + 1608);
            *(v256_u *)&local_248[328] = v56;
            *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
            if ((int8_t)v21->f0x677_8 < 0) {
                *(uint128_u *)local_d0 = *(uint128_u *)&v21->f0x668_64;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v21->f0x668_64)), v21->f0x670_16);
            }
            *(uint32_u *)&local_d0[24] = v21->f0x680_32;
            *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
            *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v21)) + 1672);
            *(uint32_u *)&local_d0[56] = v21->f0x6a0_32;
            *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
            *(uint8_t *)&local_d0[80] = v21->f0x6b8_8;
            *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v21)) + 1704);
            *(uint32_u *)&local_d0[96] = v21->f0x6c8_32;
            *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
            *(uint64_u *)&local_d0[104] = v21->f0x6d0_64;
            *(uint32_u *)&local_d0[120] = v21->f0x6e0_32;
            *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
            *(uint32_u *)&local_d0[128] = v21->f0x6e8_32;
            *(uint32_u *)&local_d0[136] = v21->f0x6f0_32;
            *(uint32_u *)&local_738[1076] = a1->f0x444_32;
            v38 = (uint64_t)local_738;
            v39 = (uint64_t)local_d0;
            v40 = (uint64_t)&g_14655b9b0;
        } else if ((void *)&a1->f0x43c_32 == a2) {
            v20 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
            v21 = (struct s_1423a7a20_32 *)v20->vt->vf9(v20);
            *(uint32_u *)&local_738[8] = v21->f0x8_32;
            *(ptr_u *)local_738 = (void *)&g_14655b9a0;
            *(uint32_u *)&local_738[24] = v21->f0x18_32;
            *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
            *(uint32_u *)&local_738[40] = v21->f0x28_32;
            *(ptr_u *)&local_738[32] = (void *)&g_146555288;
            v57 = *(v256_u *)(((char *)((void *)v21)) + 61);
            *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)v21)) + 48);
            *(v256_u *)&local_738[61] = v57;
            *(uint32_u *)&local_738[104] = v21->f0x68_32;
            *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
            *(uint32_u *)&local_738[120] = v21->f0x78_32;
            *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
            *(uint32_u *)&local_738[136] = v21->f0x88_32;
            *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
            v58 = *(v256_u *)(((char *)((void *)v21)) + 144);
            v59 = *(v256_u *)(((char *)((void *)v21)) + 188);
            *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)v21)) + 176);
            *(v256_u *)&local_738[144] = v58;
            *(v256_u *)&local_738[188] = v59;
            *(uint32_u *)&local_738[232] = v21->f0xe8_32;
            *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
            *(uint64_u *)&local_738[253] = v21->f0xfd_64;
            *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)v21)) + 240);
            *(uint32_u *)&local_738[272] = v21->f0x110_32;
            *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
            *(uint64_u *)&local_738[280] = v21->f0x118_64;
            *(uint8_t *)&local_738[288] = v21->f0x120_8;
            *(uint32_u *)&local_738[304] = v21->f0x130_32;
            *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
            *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)v21)) + 312);
            *(uint64_u *)&local_738[328] = v21->f0x148_64;
            *(uint32_u *)&local_738[344] = v21->f0x158_32;
            *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
            *(uint32_u *)&local_738[360] = v21->f0x168_32;
            *(ptr_u *)&local_738[352] = (void *)&g_146556098;
            *(uint64_u *)&local_738[368] = v21->f0x170_64;
            *(uint32_u *)&local_738[384] = v21->f0x180_32;
            *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
            v60 = *(v256_u *)(((char *)((void *)v21)) + 404);
            *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)v21)) + 392);
            *(v256_u *)&local_738[404] = v60;
            *(uint32_u *)&local_738[448] = v21->f0x1c0_32;
            *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
            v61 = *(v256_u *)(((char *)((void *)v21)) + 456);
            *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)v21)) + 468);
            *(v256_u *)&local_738[456] = v61;
            *(uint32_u *)&local_738[512] = v21->f0x200_32;
            *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
            *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)v21)) + 520);
            *(uint64_u *)&local_738[536] = v21->f0x218_64;
            *(uint32_u *)&local_738[552] = v21->f0x228_32;
            *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
            *(uint32_u *)&local_738[560] = v21->f0x230_32;
            *(uint32_u *)&local_738[576] = v21->f0x240_32;
            *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
            v62 = v21->f0x24f_64;
            *(uint64_u *)&local_738[584] = v21->f0x248_64;
            *(uint64_u *)&local_738[591] = v62;
            *(uint32_u *)&local_738[608] = v21->f0x260_32;
            *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
            v63 = *(v256_u *)(((char *)((void *)v21)) + 616);
            v64 = *(v256_u *)(((char *)((void *)v21)) + 648);
            *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)v21)) + 663);
            *(v256_u *)&local_738[648] = v64;
            *(v256_u *)&local_738[616] = v63;
            *(uint32_u *)&local_738[704] = v21->f0x2c0_32;
            *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
            *(uint64_u *)&local_738[712] = v21->f0x2c8_64;
            *(uint32_u *)&local_738[720] = v21->f0x2d0_32;
            v65 = *(v256_u *)(((char *)((void *)v21)) + 744);
            *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)v21)) + 724);
            *(v256_u *)&local_738[744] = v65;
            *(uint32_u *)&local_738[784] = v21->f0x310_32;
            *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
            *(uint8_t *)&local_738[796] = v21->f0x31c_8;
            *(uint32_u *)&local_738[792] = v21->f0x318_32;
            *(uint32_u *)&local_738[808] = v21->f0x328_32;
            *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
            v66 = *(uint128_u *)(((char *)((void *)v21)) + 816);
            *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)v21)) + 828);
            *(uint128_u *)&local_738[816] = v66;
            *(uint32_u *)&local_738[856] = v21->f0x358_32;
            *(uint32_u *)&local_738[928] = v21->f0x3a0_32;
            v67 = *(v256_u *)(((char *)((void *)v21)) + 864);
            *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)v21)) + 896);
            *(v256_u *)&local_738[864] = v67;
            *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
            *(uint32_u *)&local_738[944] = v21->f0x3b0_32;
            *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
            *(uint32_u *)&local_738[960] = v21->f0x3c0_32;
            *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
            *(uint32_u *)&local_738[976] = v21->f0x3d0_32;
            *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
            *(uint16_u *)&local_738[984] = v21->f0x3d8_16;
            *(uint8_t *)&local_738[986] = v21->f0x3da_8;
            *(uint32_u *)&local_738[1000] = v21->f0x3e8_32;
            *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
            v68 = v21->f0x3f0_64;
            *(uint64_u *)&local_738[1014] = v21->f0x3f6_64;
            *(uint64_u *)&local_738[1008] = v68;
            *(uint32_u *)&local_738[1032] = v21->f0x408_32;
            *(uint64_u *)&local_738[1072] = v21->f0x430_64;
            *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)v21)) + 1040);
            *(uint32_u *)&local_738[1088] = v21->f0x440_32;
            *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
            *(uint16_u *)&local_738[1096] = v21->f0x448_16;
            *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
            *(uint32_u *)&local_738[1112] = v21->f0x458_32;
            *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
            *(uint32_u *)&local_738[1128] = v21->f0x468_32;
            *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
            v69 = *(v256_u *)(((char *)((void *)v21)) + 1136);
            v70 = *(v256_u *)(((char *)((void *)v21)) + 1168);
            v71 = *(v256_u *)(((char *)((void *)v21)) + 1216);
            *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)v21)) + 1200);
            *(v256_u *)&local_738[1136] = v69;
            *(v256_u *)&local_738[1168] = v70;
            *(v256_u *)&local_738[1216] = v71;
            *(uint32_u *)&local_738[1256] = v21->f0x4e8_32;
            *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
            memcpy(local_248, ((char *)((void *)v21)) + 1264, 308);
            *(uint32_u *)&local_248[320] = v21->f0x630_32;
            v72 = *(v256_u *)(((char *)((void *)v21)) + 1592);
            *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v21)) + 1608);
            *(v256_u *)&local_248[328] = v72;
            *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
            if ((int8_t)v21->f0x677_8 < 0) {
                *(uint128_u *)local_d0 = *(uint128_u *)&v21->f0x668_64;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v21->f0x668_64)), v21->f0x670_16);
            }
            *(uint32_u *)&local_d0[24] = v21->f0x680_32;
            *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
            *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v21)) + 1672);
            *(uint32_u *)&local_d0[56] = v21->f0x6a0_32;
            *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
            *(uint8_t *)&local_d0[80] = v21->f0x6b8_8;
            *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v21)) + 1704);
            *(uint32_u *)&local_d0[96] = v21->f0x6c8_32;
            *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
            *(uint64_u *)&local_d0[104] = v21->f0x6d0_64;
            *(uint32_u *)&local_d0[120] = v21->f0x6e0_32;
            *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
            *(uint32_u *)&local_d0[128] = v21->f0x6e8_32;
            *(uint32_u *)&local_d0[136] = v21->f0x6f0_32;
            *(uint32_u *)&local_738[1068] = a1->f0x43c_32;
            v38 = (uint64_t)local_738;
            v39 = (uint64_t)local_d0;
            v40 = (uint64_t)&g_14655b9b0;
        } else if ((void *)&a1->f0x440_32 == a2) {
            v20 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
            v21 = (struct s_1423a7a20_32 *)v20->vt->vf9(v20);
            *(uint32_u *)&local_738[8] = v21->f0x8_32;
            *(ptr_u *)local_738 = (void *)&g_14655b9a0;
            *(uint32_u *)&local_738[24] = v21->f0x18_32;
            *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
            *(uint32_u *)&local_738[40] = v21->f0x28_32;
            *(ptr_u *)&local_738[32] = (void *)&g_146555288;
            v73 = *(v256_u *)(((char *)((void *)v21)) + 61);
            *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)v21)) + 48);
            *(v256_u *)&local_738[61] = v73;
            *(uint32_u *)&local_738[104] = v21->f0x68_32;
            *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
            *(uint32_u *)&local_738[120] = v21->f0x78_32;
            *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
            *(uint32_u *)&local_738[136] = v21->f0x88_32;
            *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
            v74 = *(v256_u *)(((char *)((void *)v21)) + 144);
            v75 = *(v256_u *)(((char *)((void *)v21)) + 188);
            *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)v21)) + 176);
            *(v256_u *)&local_738[144] = v74;
            *(v256_u *)&local_738[188] = v75;
            *(uint32_u *)&local_738[232] = v21->f0xe8_32;
            *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
            *(uint64_u *)&local_738[253] = v21->f0xfd_64;
            *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)v21)) + 240);
            *(uint32_u *)&local_738[272] = v21->f0x110_32;
            *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
            *(uint64_u *)&local_738[280] = v21->f0x118_64;
            *(uint8_t *)&local_738[288] = v21->f0x120_8;
            *(uint32_u *)&local_738[304] = v21->f0x130_32;
            *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
            *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)v21)) + 312);
            *(uint64_u *)&local_738[328] = v21->f0x148_64;
            *(uint32_u *)&local_738[344] = v21->f0x158_32;
            *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
            *(uint32_u *)&local_738[360] = v21->f0x168_32;
            *(ptr_u *)&local_738[352] = (void *)&g_146556098;
            *(uint64_u *)&local_738[368] = v21->f0x170_64;
            *(uint32_u *)&local_738[384] = v21->f0x180_32;
            *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
            v76 = *(v256_u *)(((char *)((void *)v21)) + 404);
            *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)v21)) + 392);
            *(v256_u *)&local_738[404] = v76;
            *(uint32_u *)&local_738[448] = v21->f0x1c0_32;
            *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
            v77 = *(v256_u *)(((char *)((void *)v21)) + 456);
            *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)v21)) + 468);
            *(v256_u *)&local_738[456] = v77;
            *(uint32_u *)&local_738[512] = v21->f0x200_32;
            *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
            *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)v21)) + 520);
            *(uint64_u *)&local_738[536] = v21->f0x218_64;
            *(uint32_u *)&local_738[552] = v21->f0x228_32;
            *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
            *(uint32_u *)&local_738[560] = v21->f0x230_32;
            *(uint32_u *)&local_738[576] = v21->f0x240_32;
            *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
            v78 = v21->f0x24f_64;
            *(uint64_u *)&local_738[584] = v21->f0x248_64;
            *(uint64_u *)&local_738[591] = v78;
            *(uint32_u *)&local_738[608] = v21->f0x260_32;
            *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
            v79 = *(v256_u *)(((char *)((void *)v21)) + 616);
            v80 = *(v256_u *)(((char *)((void *)v21)) + 648);
            *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)v21)) + 663);
            *(v256_u *)&local_738[648] = v80;
            *(v256_u *)&local_738[616] = v79;
            *(uint32_u *)&local_738[704] = v21->f0x2c0_32;
            *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
            *(uint64_u *)&local_738[712] = v21->f0x2c8_64;
            *(uint32_u *)&local_738[720] = v21->f0x2d0_32;
            v81 = *(v256_u *)(((char *)((void *)v21)) + 744);
            *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)v21)) + 724);
            *(v256_u *)&local_738[744] = v81;
            *(uint32_u *)&local_738[784] = v21->f0x310_32;
            *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
            *(uint8_t *)&local_738[796] = v21->f0x31c_8;
            *(uint32_u *)&local_738[792] = v21->f0x318_32;
            *(uint32_u *)&local_738[808] = v21->f0x328_32;
            *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
            v82 = *(uint128_u *)(((char *)((void *)v21)) + 816);
            *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)v21)) + 828);
            *(uint128_u *)&local_738[816] = v82;
            *(uint32_u *)&local_738[856] = v21->f0x358_32;
            *(uint32_u *)&local_738[928] = v21->f0x3a0_32;
            v83 = *(v256_u *)(((char *)((void *)v21)) + 864);
            *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)v21)) + 896);
            *(v256_u *)&local_738[864] = v83;
            *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
            *(uint32_u *)&local_738[944] = v21->f0x3b0_32;
            *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
            *(uint32_u *)&local_738[960] = v21->f0x3c0_32;
            *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
            *(uint32_u *)&local_738[976] = v21->f0x3d0_32;
            *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
            *(uint16_u *)&local_738[984] = v21->f0x3d8_16;
            *(uint8_t *)&local_738[986] = v21->f0x3da_8;
            *(uint32_u *)&local_738[1000] = v21->f0x3e8_32;
            *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
            v84 = v21->f0x3f0_64;
            *(uint64_u *)&local_738[1014] = v21->f0x3f6_64;
            *(uint64_u *)&local_738[1008] = v84;
            *(uint32_u *)&local_738[1032] = v21->f0x408_32;
            *(uint64_u *)&local_738[1072] = v21->f0x430_64;
            *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)v21)) + 1040);
            *(uint32_u *)&local_738[1088] = v21->f0x440_32;
            *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
            *(uint16_u *)&local_738[1096] = v21->f0x448_16;
            *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
            *(uint32_u *)&local_738[1112] = v21->f0x458_32;
            *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
            *(uint32_u *)&local_738[1128] = v21->f0x468_32;
            *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
            v85 = *(v256_u *)(((char *)((void *)v21)) + 1136);
            v86 = *(v256_u *)(((char *)((void *)v21)) + 1168);
            v87 = *(v256_u *)(((char *)((void *)v21)) + 1216);
            *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)v21)) + 1200);
            *(v256_u *)&local_738[1136] = v85;
            *(v256_u *)&local_738[1168] = v86;
            *(v256_u *)&local_738[1216] = v87;
            *(uint32_u *)&local_738[1256] = v21->f0x4e8_32;
            *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
            memcpy(local_248, ((char *)((void *)v21)) + 1264, 308);
            *(uint32_u *)&local_248[320] = v21->f0x630_32;
            v88 = *(v256_u *)(((char *)((void *)v21)) + 1592);
            *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v21)) + 1608);
            *(v256_u *)&local_248[328] = v88;
            *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
            if ((int8_t)v21->f0x677_8 < 0) {
                *(uint128_u *)local_d0 = *(uint128_u *)&v21->f0x668_64;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v21->f0x668_64)), v21->f0x670_16);
            }
            *(uint32_u *)&local_d0[24] = v21->f0x680_32;
            *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
            *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v21)) + 1672);
            *(uint32_u *)&local_d0[56] = v21->f0x6a0_32;
            *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
            *(uint8_t *)&local_d0[80] = v21->f0x6b8_8;
            *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v21)) + 1704);
            *(uint32_u *)&local_d0[96] = v21->f0x6c8_32;
            *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
            *(uint64_u *)&local_d0[104] = v21->f0x6d0_64;
            *(uint32_u *)&local_d0[120] = v21->f0x6e0_32;
            *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
            *(uint32_u *)&local_d0[128] = v21->f0x6e8_32;
            *(uint32_u *)&local_d0[136] = v21->f0x6f0_32;
            *(uint32_u *)&local_738[1072] = a1->f0x440_32;
            v38 = (uint64_t)local_738;
            v39 = (uint64_t)local_d0;
            v40 = (uint64_t)&g_14655b9b0;
        } else if ((void *)&a1->f0x2f4_32 == a2) {
            v20 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
            v21 = (struct s_1423a7a20_32 *)v20->vt->vf9(v20);
            *(uint32_u *)&local_738[8] = v21->f0x8_32;
            *(ptr_u *)local_738 = (void *)&g_14655b9a0;
            *(uint32_u *)&local_738[24] = v21->f0x18_32;
            *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
            *(uint32_u *)&local_738[40] = v21->f0x28_32;
            *(ptr_u *)&local_738[32] = (void *)&g_146555288;
            v89 = *(v256_u *)(((char *)((void *)v21)) + 61);
            *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)v21)) + 48);
            *(v256_u *)&local_738[61] = v89;
            *(uint32_u *)&local_738[104] = v21->f0x68_32;
            *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
            *(uint32_u *)&local_738[120] = v21->f0x78_32;
            *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
            *(uint32_u *)&local_738[136] = v21->f0x88_32;
            *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
            v90 = *(v256_u *)(((char *)((void *)v21)) + 144);
            v91 = *(v256_u *)(((char *)((void *)v21)) + 188);
            *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)v21)) + 176);
            *(v256_u *)&local_738[144] = v90;
            *(v256_u *)&local_738[188] = v91;
            *(uint32_u *)&local_738[232] = v21->f0xe8_32;
            *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
            *(uint64_u *)&local_738[253] = v21->f0xfd_64;
            *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)v21)) + 240);
            *(uint32_u *)&local_738[272] = v21->f0x110_32;
            *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
            *(uint64_u *)&local_738[280] = v21->f0x118_64;
            *(uint8_t *)&local_738[288] = v21->f0x120_8;
            *(uint32_u *)&local_738[304] = v21->f0x130_32;
            *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
            *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)v21)) + 312);
            *(uint64_u *)&local_738[328] = v21->f0x148_64;
            *(uint32_u *)&local_738[344] = v21->f0x158_32;
            *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
            *(uint32_u *)&local_738[360] = v21->f0x168_32;
            *(ptr_u *)&local_738[352] = (void *)&g_146556098;
            *(uint64_u *)&local_738[368] = v21->f0x170_64;
            *(uint32_u *)&local_738[384] = v21->f0x180_32;
            *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
            v92 = *(v256_u *)(((char *)((void *)v21)) + 404);
            *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)v21)) + 392);
            *(v256_u *)&local_738[404] = v92;
            *(uint32_u *)&local_738[448] = v21->f0x1c0_32;
            *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
            v93 = *(v256_u *)(((char *)((void *)v21)) + 456);
            *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)v21)) + 468);
            *(v256_u *)&local_738[456] = v93;
            *(uint32_u *)&local_738[512] = v21->f0x200_32;
            *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
            *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)v21)) + 520);
            *(uint64_u *)&local_738[536] = v21->f0x218_64;
            *(uint32_u *)&local_738[552] = v21->f0x228_32;
            *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
            *(uint32_u *)&local_738[560] = v21->f0x230_32;
            *(uint32_u *)&local_738[576] = v21->f0x240_32;
            *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
            v94 = v21->f0x24f_64;
            *(uint64_u *)&local_738[584] = v21->f0x248_64;
            *(uint64_u *)&local_738[591] = v94;
            *(uint32_u *)&local_738[608] = v21->f0x260_32;
            *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
            v95 = *(v256_u *)(((char *)((void *)v21)) + 616);
            v96 = *(v256_u *)(((char *)((void *)v21)) + 648);
            *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)v21)) + 663);
            *(v256_u *)&local_738[648] = v96;
            *(v256_u *)&local_738[616] = v95;
            *(uint32_u *)&local_738[704] = v21->f0x2c0_32;
            *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
            *(uint64_u *)&local_738[712] = v21->f0x2c8_64;
            *(uint32_u *)&local_738[720] = v21->f0x2d0_32;
            v97 = *(v256_u *)(((char *)((void *)v21)) + 744);
            *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)v21)) + 724);
            *(v256_u *)&local_738[744] = v97;
            *(uint32_u *)&local_738[784] = v21->f0x310_32;
            *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
            *(uint8_t *)&local_738[796] = v21->f0x31c_8;
            *(uint32_u *)&local_738[792] = v21->f0x318_32;
            *(uint32_u *)&local_738[808] = v21->f0x328_32;
            *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
            v98 = *(uint128_u *)(((char *)((void *)v21)) + 816);
            *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)v21)) + 828);
            *(uint128_u *)&local_738[816] = v98;
            *(uint32_u *)&local_738[856] = v21->f0x358_32;
            *(uint32_u *)&local_738[928] = v21->f0x3a0_32;
            v99 = *(v256_u *)(((char *)((void *)v21)) + 864);
            *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)v21)) + 896);
            *(v256_u *)&local_738[864] = v99;
            *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
            *(uint32_u *)&local_738[944] = v21->f0x3b0_32;
            *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
            *(uint32_u *)&local_738[960] = v21->f0x3c0_32;
            *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
            *(uint32_u *)&local_738[976] = v21->f0x3d0_32;
            *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
            *(uint16_u *)&local_738[984] = v21->f0x3d8_16;
            *(uint8_t *)&local_738[986] = v21->f0x3da_8;
            *(uint32_u *)&local_738[1000] = v21->f0x3e8_32;
            *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
            v100 = v21->f0x3f0_64;
            *(uint64_u *)&local_738[1014] = v21->f0x3f6_64;
            *(uint64_u *)&local_738[1008] = v100;
            *(uint32_u *)&local_738[1032] = v21->f0x408_32;
            *(uint64_u *)&local_738[1072] = v21->f0x430_64;
            *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)v21)) + 1040);
            *(uint32_u *)&local_738[1088] = v21->f0x440_32;
            *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
            *(uint16_u *)&local_738[1096] = v21->f0x448_16;
            *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
            *(uint32_u *)&local_738[1112] = v21->f0x458_32;
            *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
            *(uint32_u *)&local_738[1128] = v21->f0x468_32;
            *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
            v101 = *(v256_u *)(((char *)((void *)v21)) + 1136);
            v102 = *(v256_u *)(((char *)((void *)v21)) + 1168);
            v103 = *(v256_u *)(((char *)((void *)v21)) + 1216);
            *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)v21)) + 1200);
            *(v256_u *)&local_738[1136] = v101;
            *(v256_u *)&local_738[1168] = v102;
            *(v256_u *)&local_738[1216] = v103;
            *(uint32_u *)&local_738[1256] = v21->f0x4e8_32;
            *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
            memcpy(local_248, ((char *)((void *)v21)) + 1264, 308);
            *(uint32_u *)&local_248[320] = v21->f0x630_32;
            v104 = *(v256_u *)(((char *)((void *)v21)) + 1592);
            *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v21)) + 1608);
            *(v256_u *)&local_248[328] = v104;
            *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
            if ((int8_t)v21->f0x677_8 < 0) {
                *(uint128_u *)local_d0 = *(uint128_u *)&v21->f0x668_64;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v21->f0x668_64)), v21->f0x670_16);
            }
            *(uint32_u *)&local_d0[24] = v21->f0x680_32;
            *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
            *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v21)) + 1672);
            *(uint32_u *)&local_d0[56] = v21->f0x6a0_32;
            *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
            *(uint8_t *)&local_d0[80] = v21->f0x6b8_8;
            *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v21)) + 1704);
            *(uint32_u *)&local_d0[96] = v21->f0x6c8_32;
            *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
            *(uint64_u *)&local_d0[104] = v21->f0x6d0_64;
            *(uint32_u *)&local_d0[120] = v21->f0x6e0_32;
            *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
            *(uint32_u *)&local_d0[128] = v21->f0x6e8_32;
            *(uint32_u *)&local_d0[136] = v21->f0x6f0_32;
            *(uint32_u *)&local_738[740] = a1->f0x2f4_32;
            v38 = (uint64_t)local_738;
            v39 = (uint64_t)local_d0;
            v40 = (uint64_t)&g_14655b9b0;
        } else {
            if (__builtin_expect(!!((uint64_t)a1 + 880 == (uint64_t)a2), 0)) {
                sub_14239b880(a1);
                goto L_b59;
            }
            if ((void *)&a1->f0x308_32 == a2) {
                v20 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
                v21 = (struct s_1423a7a20_32 *)v20->vt->vf9(v20);
                *(uint32_u *)&local_738[8] = v21->f0x8_32;
                *(ptr_u *)local_738 = (void *)&g_14655b9a0;
                *(uint32_u *)&local_738[24] = v21->f0x18_32;
                *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
                *(uint32_u *)&local_738[40] = v21->f0x28_32;
                *(ptr_u *)&local_738[32] = (void *)&g_146555288;
                v105 = *(v256_u *)(((char *)((void *)v21)) + 61);
                *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)v21)) + 48);
                *(v256_u *)&local_738[61] = v105;
                *(uint32_u *)&local_738[104] = v21->f0x68_32;
                *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
                *(uint32_u *)&local_738[120] = v21->f0x78_32;
                *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
                *(uint32_u *)&local_738[136] = v21->f0x88_32;
                *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
                v106 = *(v256_u *)(((char *)((void *)v21)) + 144);
                v107 = *(v256_u *)(((char *)((void *)v21)) + 188);
                *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)v21)) + 176);
                *(v256_u *)&local_738[144] = v106;
                *(v256_u *)&local_738[188] = v107;
                *(uint32_u *)&local_738[232] = v21->f0xe8_32;
                *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
                *(uint64_u *)&local_738[253] = v21->f0xfd_64;
                *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)v21)) + 240);
                *(uint32_u *)&local_738[272] = v21->f0x110_32;
                *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
                *(uint64_u *)&local_738[280] = v21->f0x118_64;
                *(uint8_t *)&local_738[288] = v21->f0x120_8;
                *(uint32_u *)&local_738[304] = v21->f0x130_32;
                *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
                *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)v21)) + 312);
                *(uint64_u *)&local_738[328] = v21->f0x148_64;
                *(uint32_u *)&local_738[344] = v21->f0x158_32;
                *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
                *(uint32_u *)&local_738[360] = v21->f0x168_32;
                *(ptr_u *)&local_738[352] = (void *)&g_146556098;
                *(uint64_u *)&local_738[368] = v21->f0x170_64;
                *(uint32_u *)&local_738[384] = v21->f0x180_32;
                *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
                v108 = *(v256_u *)(((char *)((void *)v21)) + 404);
                *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)v21)) + 392);
                *(v256_u *)&local_738[404] = v108;
                *(uint32_u *)&local_738[448] = v21->f0x1c0_32;
                *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
                v109 = *(v256_u *)(((char *)((void *)v21)) + 456);
                *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)v21)) + 468);
                *(v256_u *)&local_738[456] = v109;
                *(uint32_u *)&local_738[512] = v21->f0x200_32;
                *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
                *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)v21)) + 520);
                *(uint64_u *)&local_738[536] = v21->f0x218_64;
                *(uint32_u *)&local_738[552] = v21->f0x228_32;
                *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
                *(uint32_u *)&local_738[560] = v21->f0x230_32;
                *(uint32_u *)&local_738[576] = v21->f0x240_32;
                *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
                v110 = v21->f0x24f_64;
                *(uint64_u *)&local_738[584] = v21->f0x248_64;
                *(uint64_u *)&local_738[591] = v110;
                *(uint32_u *)&local_738[608] = v21->f0x260_32;
                *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
                v111 = *(v256_u *)(((char *)((void *)v21)) + 616);
                v112 = *(v256_u *)(((char *)((void *)v21)) + 648);
                *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)v21)) + 663);
                *(v256_u *)&local_738[648] = v112;
                *(v256_u *)&local_738[616] = v111;
                *(uint32_u *)&local_738[704] = v21->f0x2c0_32;
                *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
                *(uint64_u *)&local_738[712] = v21->f0x2c8_64;
                *(uint32_u *)&local_738[720] = v21->f0x2d0_32;
                v113 = *(v256_u *)(((char *)((void *)v21)) + 744);
                *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)v21)) + 724);
                *(v256_u *)&local_738[744] = v113;
                *(uint32_u *)&local_738[784] = v21->f0x310_32;
                *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
                *(uint8_t *)&local_738[796] = v21->f0x31c_8;
                *(uint32_u *)&local_738[792] = v21->f0x318_32;
                *(uint32_u *)&local_738[808] = v21->f0x328_32;
                *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
                v114 = *(uint128_u *)(((char *)((void *)v21)) + 816);
                *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)v21)) + 828);
                *(uint128_u *)&local_738[816] = v114;
                *(uint32_u *)&local_738[856] = v21->f0x358_32;
                *(uint32_u *)&local_738[928] = v21->f0x3a0_32;
                v115 = *(v256_u *)(((char *)((void *)v21)) + 864);
                *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)v21)) + 896);
                *(v256_u *)&local_738[864] = v115;
                *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
                *(uint32_u *)&local_738[944] = v21->f0x3b0_32;
                *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
                *(uint32_u *)&local_738[960] = v21->f0x3c0_32;
                *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
                *(uint32_u *)&local_738[976] = v21->f0x3d0_32;
                *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
                *(uint16_u *)&local_738[984] = v21->f0x3d8_16;
                *(uint8_t *)&local_738[986] = v21->f0x3da_8;
                *(uint32_u *)&local_738[1000] = v21->f0x3e8_32;
                *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
                v116 = v21->f0x3f0_64;
                *(uint64_u *)&local_738[1014] = v21->f0x3f6_64;
                *(uint64_u *)&local_738[1008] = v116;
                *(uint32_u *)&local_738[1032] = v21->f0x408_32;
                *(uint64_u *)&local_738[1072] = v21->f0x430_64;
                *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)v21)) + 1040);
                *(uint32_u *)&local_738[1088] = v21->f0x440_32;
                *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
                *(uint16_u *)&local_738[1096] = v21->f0x448_16;
                *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
                *(uint32_u *)&local_738[1112] = v21->f0x458_32;
                *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
                *(uint32_u *)&local_738[1128] = v21->f0x468_32;
                *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
                v117 = *(v256_u *)(((char *)((void *)v21)) + 1136);
                v118 = *(v256_u *)(((char *)((void *)v21)) + 1168);
                v119 = *(v256_u *)(((char *)((void *)v21)) + 1216);
                *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)v21)) + 1200);
                *(v256_u *)&local_738[1136] = v117;
                *(v256_u *)&local_738[1168] = v118;
                *(v256_u *)&local_738[1216] = v119;
                *(uint32_u *)&local_738[1256] = v21->f0x4e8_32;
                *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
                memcpy(local_248, ((char *)((void *)v21)) + 1264, 308);
                *(uint32_u *)&local_248[320] = v21->f0x630_32;
                v120 = *(v256_u *)(((char *)((void *)v21)) + 1592);
                *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v21)) + 1608);
                *(v256_u *)&local_248[328] = v120;
                *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
                if ((int8_t)v21->f0x677_8 < 0) {
                    *(uint128_u *)local_d0 = *(uint128_u *)&v21->f0x668_64;
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v21->f0x668_64)), v21->f0x670_16);
                }
                *(uint32_u *)&local_d0[24] = v21->f0x680_32;
                *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
                *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v21)) + 1672);
                *(uint32_u *)&local_d0[56] = v21->f0x6a0_32;
                *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
                *(uint8_t *)&local_d0[80] = v21->f0x6b8_8;
                *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v21)) + 1704);
                *(uint32_u *)&local_d0[96] = v21->f0x6c8_32;
                *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
                *(uint64_u *)&local_d0[104] = v21->f0x6d0_64;
                *(uint32_u *)&local_d0[120] = v21->f0x6e0_32;
                *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
                *(uint32_u *)&local_d0[128] = v21->f0x6e8_32;
                *(uint32_u *)&local_d0[136] = v21->f0x6f0_32;
                *(uint32_u *)&local_738[760] = a1->f0x308_32;
                v38 = (uint64_t)local_738;
                v39 = (uint64_t)local_d0;
                v40 = (uint64_t)&g_14655b9b0;
            } else if ((void *)&a1->f0x374_32 == a2) {
                v20 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
                v21 = (struct s_1423a7a20_32 *)v20->vt->vf9(v20);
                *(uint32_u *)&local_738[8] = v21->f0x8_32;
                *(ptr_u *)local_738 = (void *)&g_14655b9a0;
                *(uint32_u *)&local_738[24] = v21->f0x18_32;
                *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
                *(uint32_u *)&local_738[40] = v21->f0x28_32;
                *(ptr_u *)&local_738[32] = (void *)&g_146555288;
                v121 = *(v256_u *)(((char *)((void *)v21)) + 61);
                *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)v21)) + 48);
                *(v256_u *)&local_738[61] = v121;
                *(uint32_u *)&local_738[104] = v21->f0x68_32;
                *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
                *(uint32_u *)&local_738[120] = v21->f0x78_32;
                *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
                *(uint32_u *)&local_738[136] = v21->f0x88_32;
                *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
                v122 = *(v256_u *)(((char *)((void *)v21)) + 144);
                v123 = *(v256_u *)(((char *)((void *)v21)) + 188);
                *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)v21)) + 176);
                *(v256_u *)&local_738[144] = v122;
                *(v256_u *)&local_738[188] = v123;
                *(uint32_u *)&local_738[232] = v21->f0xe8_32;
                *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
                *(uint64_u *)&local_738[253] = v21->f0xfd_64;
                *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)v21)) + 240);
                *(uint32_u *)&local_738[272] = v21->f0x110_32;
                *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
                *(uint64_u *)&local_738[280] = v21->f0x118_64;
                *(uint8_t *)&local_738[288] = v21->f0x120_8;
                *(uint32_u *)&local_738[304] = v21->f0x130_32;
                *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
                *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)v21)) + 312);
                *(uint64_u *)&local_738[328] = v21->f0x148_64;
                *(uint32_u *)&local_738[344] = v21->f0x158_32;
                *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
                *(uint32_u *)&local_738[360] = v21->f0x168_32;
                *(ptr_u *)&local_738[352] = (void *)&g_146556098;
                *(uint64_u *)&local_738[368] = v21->f0x170_64;
                *(uint32_u *)&local_738[384] = v21->f0x180_32;
                *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
                v124 = *(v256_u *)(((char *)((void *)v21)) + 404);
                *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)v21)) + 392);
                *(v256_u *)&local_738[404] = v124;
                *(uint32_u *)&local_738[448] = v21->f0x1c0_32;
                *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
                v125 = *(v256_u *)(((char *)((void *)v21)) + 456);
                *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)v21)) + 468);
                *(v256_u *)&local_738[456] = v125;
                *(uint32_u *)&local_738[512] = v21->f0x200_32;
                *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
                *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)v21)) + 520);
                *(uint64_u *)&local_738[536] = v21->f0x218_64;
                *(uint32_u *)&local_738[552] = v21->f0x228_32;
                *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
                *(uint32_u *)&local_738[560] = v21->f0x230_32;
                *(uint32_u *)&local_738[576] = v21->f0x240_32;
                *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
                v126 = v21->f0x24f_64;
                *(uint64_u *)&local_738[584] = v21->f0x248_64;
                *(uint64_u *)&local_738[591] = v126;
                *(uint32_u *)&local_738[608] = v21->f0x260_32;
                *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
                v127 = *(v256_u *)(((char *)((void *)v21)) + 616);
                v128 = *(v256_u *)(((char *)((void *)v21)) + 648);
                *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)v21)) + 663);
                *(v256_u *)&local_738[648] = v128;
                *(v256_u *)&local_738[616] = v127;
                *(uint32_u *)&local_738[704] = v21->f0x2c0_32;
                *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
                *(uint64_u *)&local_738[712] = v21->f0x2c8_64;
                *(uint32_u *)&local_738[720] = v21->f0x2d0_32;
                v129 = *(v256_u *)(((char *)((void *)v21)) + 744);
                *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)v21)) + 724);
                *(v256_u *)&local_738[744] = v129;
                *(uint32_u *)&local_738[784] = v21->f0x310_32;
                *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
                *(uint8_t *)&local_738[796] = v21->f0x31c_8;
                *(uint32_u *)&local_738[792] = v21->f0x318_32;
                *(uint32_u *)&local_738[808] = v21->f0x328_32;
                *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
                v130 = *(uint128_u *)(((char *)((void *)v21)) + 816);
                *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)v21)) + 828);
                *(uint128_u *)&local_738[816] = v130;
                *(uint32_u *)&local_738[856] = v21->f0x358_32;
                *(uint32_u *)&local_738[928] = v21->f0x3a0_32;
                v131 = *(v256_u *)(((char *)((void *)v21)) + 864);
                *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)v21)) + 896);
                *(v256_u *)&local_738[864] = v131;
                *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
                *(uint32_u *)&local_738[944] = v21->f0x3b0_32;
                *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
                *(uint32_u *)&local_738[960] = v21->f0x3c0_32;
                *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
                *(uint32_u *)&local_738[976] = v21->f0x3d0_32;
                *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
                *(uint16_u *)&local_738[984] = v21->f0x3d8_16;
                *(uint8_t *)&local_738[986] = v21->f0x3da_8;
                *(uint32_u *)&local_738[1000] = v21->f0x3e8_32;
                *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
                v132 = v21->f0x3f0_64;
                *(uint64_u *)&local_738[1014] = v21->f0x3f6_64;
                *(uint64_u *)&local_738[1008] = v132;
                *(uint32_u *)&local_738[1032] = v21->f0x408_32;
                *(uint64_u *)&local_738[1072] = v21->f0x430_64;
                *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)v21)) + 1040);
                *(uint32_u *)&local_738[1088] = v21->f0x440_32;
                *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
                *(uint16_u *)&local_738[1096] = v21->f0x448_16;
                *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
                *(uint32_u *)&local_738[1112] = v21->f0x458_32;
                *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
                *(uint32_u *)&local_738[1128] = v21->f0x468_32;
                *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
                v133 = *(v256_u *)(((char *)((void *)v21)) + 1136);
                v134 = *(v256_u *)(((char *)((void *)v21)) + 1168);
                v135 = *(v256_u *)(((char *)((void *)v21)) + 1216);
                *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)v21)) + 1200);
                *(v256_u *)&local_738[1136] = v133;
                *(v256_u *)&local_738[1168] = v134;
                *(v256_u *)&local_738[1216] = v135;
                *(uint32_u *)&local_738[1256] = v21->f0x4e8_32;
                *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
                memcpy(local_248, ((char *)((void *)v21)) + 1264, 308);
                *(uint32_u *)&local_248[320] = v21->f0x630_32;
                v136 = *(v256_u *)(((char *)((void *)v21)) + 1592);
                *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v21)) + 1608);
                *(v256_u *)&local_248[328] = v136;
                *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
                if ((int8_t)v21->f0x677_8 < 0) {
                    *(uint128_u *)local_d0 = *(uint128_u *)&v21->f0x668_64;
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v21->f0x668_64)), v21->f0x670_16);
                }
                *(uint32_u *)&local_d0[24] = v21->f0x680_32;
                *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
                *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v21)) + 1672);
                *(uint32_u *)&local_d0[56] = v21->f0x6a0_32;
                *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
                *(uint8_t *)&local_d0[80] = v21->f0x6b8_8;
                *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v21)) + 1704);
                *(uint32_u *)&local_d0[96] = v21->f0x6c8_32;
                *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
                *(uint64_u *)&local_d0[104] = v21->f0x6d0_64;
                *(uint32_u *)&local_d0[120] = v21->f0x6e0_32;
                *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
                *(uint32_u *)&local_d0[128] = v21->f0x6e8_32;
                *(uint32_u *)&local_d0[136] = v21->f0x6f0_32;
                *(uint32_u *)&local_738[868] = a1->f0x374_32;
                v38 = (uint64_t)local_738;
                v39 = (uint64_t)local_d0;
                v40 = (uint64_t)&g_14655b9b0;
            } else {
                v137 = ((char *)((void *)a1)) + 72;
                v138 = ((char *)((void *)a1)) + 64;
                v139 = ((char *)((void *)a1)) + 88;
                v140 = ((void *)&a1->f0x50_32 == a2) | (v139 == a2) | ((v138 == a2) | (v137 == a2));
                if (v140 != 1) {
                    if ((((uint64_t)a1 + 388 == (uint64_t)a2) | ((uint64_t)a1 + 384 == (uint64_t)a2)) == 1) {
                        sub_1423a6ef0(a1, a2);
                        goto L_b59;
                    }
                    if ((void *)&a1->f0x240_32 != a2) {
                        if ((void *)&a1->f0x2c5_8 != a2 || a1->f0x2c5_8 != 1) {
                            if ((void *)&a1->f0x2c6_8 != a2 || a1->f0x2c6_8 != 1) {
                                if ((void *)&a1->f0x2e4_8 != a2 || a1->f0x2e4_8 != 1) goto L_b59;
                            }
                        }
                        a1->f0x1b8e_8 = 1;
                        goto L_b59;
                    }
                    v20 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
                    v21 = (struct s_1423a7a20_32 *)v20->vt->vf9(v20, v140, v137, v138);
                    *(uint32_u *)&local_738[8] = v21->f0x8_32;
                    *(ptr_u *)local_738 = (void *)&g_14655b9a0;
                    *(uint32_u *)&local_738[24] = v21->f0x18_32;
                    *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
                    *(uint32_u *)&local_738[40] = v21->f0x28_32;
                    *(ptr_u *)&local_738[32] = (void *)&g_146555288;
                    v141 = *(v256_u *)(((char *)((void *)v21)) + 61);
                    *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)v21)) + 48);
                    *(v256_u *)&local_738[61] = v141;
                    *(uint32_u *)&local_738[104] = v21->f0x68_32;
                    *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
                    *(uint32_u *)&local_738[120] = v21->f0x78_32;
                    *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
                    *(uint32_u *)&local_738[136] = v21->f0x88_32;
                    *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
                    v142 = *(v256_u *)(((char *)((void *)v21)) + 144);
                    v143 = *(v256_u *)(((char *)((void *)v21)) + 188);
                    *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)v21)) + 176);
                    *(v256_u *)&local_738[144] = v142;
                    *(v256_u *)&local_738[188] = v143;
                    *(uint32_u *)&local_738[232] = v21->f0xe8_32;
                    *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
                    *(uint64_u *)&local_738[253] = v21->f0xfd_64;
                    *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)v21)) + 240);
                    *(uint32_u *)&local_738[272] = v21->f0x110_32;
                    *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
                    *(uint64_u *)&local_738[280] = v21->f0x118_64;
                    *(uint8_t *)&local_738[288] = v21->f0x120_8;
                    *(uint32_u *)&local_738[304] = v21->f0x130_32;
                    *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
                    *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)v21)) + 312);
                    *(uint64_u *)&local_738[328] = v21->f0x148_64;
                    *(uint32_u *)&local_738[344] = v21->f0x158_32;
                    *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
                    *(uint32_u *)&local_738[360] = v21->f0x168_32;
                    *(ptr_u *)&local_738[352] = (void *)&g_146556098;
                    *(uint64_u *)&local_738[368] = v21->f0x170_64;
                    *(uint32_u *)&local_738[384] = v21->f0x180_32;
                    *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
                    v144 = *(v256_u *)(((char *)((void *)v21)) + 404);
                    *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)v21)) + 392);
                    *(v256_u *)&local_738[404] = v144;
                    *(uint32_u *)&local_738[448] = v21->f0x1c0_32;
                    *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
                    v145 = *(v256_u *)(((char *)((void *)v21)) + 456);
                    *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)v21)) + 468);
                    *(v256_u *)&local_738[456] = v145;
                    *(uint32_u *)&local_738[512] = v21->f0x200_32;
                    *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
                    *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)v21)) + 520);
                    *(uint64_u *)&local_738[536] = v21->f0x218_64;
                    *(uint32_u *)&local_738[552] = v21->f0x228_32;
                    *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
                    *(uint32_u *)&local_738[560] = v21->f0x230_32;
                    *(uint32_u *)&local_738[576] = v21->f0x240_32;
                    *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
                    v146 = v21->f0x24f_64;
                    *(uint64_u *)&local_738[584] = v21->f0x248_64;
                    *(uint64_u *)&local_738[591] = v146;
                    *(uint32_u *)&local_738[608] = v21->f0x260_32;
                    *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
                    v147 = *(v256_u *)(((char *)((void *)v21)) + 616);
                    v148 = *(v256_u *)(((char *)((void *)v21)) + 648);
                    *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)v21)) + 663);
                    *(v256_u *)&local_738[648] = v148;
                    *(v256_u *)&local_738[616] = v147;
                    *(uint32_u *)&local_738[704] = v21->f0x2c0_32;
                    *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
                    *(uint64_u *)&local_738[712] = v21->f0x2c8_64;
                    *(uint32_u *)&local_738[720] = v21->f0x2d0_32;
                    v149 = *(v256_u *)(((char *)((void *)v21)) + 744);
                    *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)v21)) + 724);
                    *(v256_u *)&local_738[744] = v149;
                    *(uint32_u *)&local_738[784] = v21->f0x310_32;
                    *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
                    *(uint8_t *)&local_738[796] = v21->f0x31c_8;
                    *(uint32_u *)&local_738[792] = v21->f0x318_32;
                    *(uint32_u *)&local_738[808] = v21->f0x328_32;
                    *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
                    v150 = *(uint128_u *)(((char *)((void *)v21)) + 816);
                    *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)v21)) + 828);
                    *(uint128_u *)&local_738[816] = v150;
                    *(uint32_u *)&local_738[856] = v21->f0x358_32;
                    *(uint32_u *)&local_738[928] = v21->f0x3a0_32;
                    v151 = *(v256_u *)(((char *)((void *)v21)) + 864);
                    *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)v21)) + 896);
                    *(v256_u *)&local_738[864] = v151;
                    *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
                    *(uint32_u *)&local_738[944] = v21->f0x3b0_32;
                    *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
                    *(uint32_u *)&local_738[960] = v21->f0x3c0_32;
                    *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
                    *(uint32_u *)&local_738[976] = v21->f0x3d0_32;
                    *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
                    *(uint16_u *)&local_738[984] = v21->f0x3d8_16;
                    *(uint8_t *)&local_738[986] = v21->f0x3da_8;
                    *(uint32_u *)&local_738[1000] = v21->f0x3e8_32;
                    *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
                    v152 = v21->f0x3f0_64;
                    *(uint64_u *)&local_738[1014] = v21->f0x3f6_64;
                    *(uint64_u *)&local_738[1008] = v152;
                    *(uint32_u *)&local_738[1032] = v21->f0x408_32;
                    *(uint64_u *)&local_738[1072] = v21->f0x430_64;
                    *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)v21)) + 1040);
                    *(uint32_u *)&local_738[1088] = v21->f0x440_32;
                    *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
                    *(uint16_u *)&local_738[1096] = v21->f0x448_16;
                    *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
                    *(uint32_u *)&local_738[1112] = v21->f0x458_32;
                    *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
                    *(uint32_u *)&local_738[1128] = v21->f0x468_32;
                    *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
                    v153 = *(v256_u *)(((char *)((void *)v21)) + 1136);
                    v154 = *(v256_u *)(((char *)((void *)v21)) + 1168);
                    v155 = *(v256_u *)(((char *)((void *)v21)) + 1216);
                    *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)v21)) + 1200);
                    *(v256_u *)&local_738[1136] = v153;
                    *(v256_u *)&local_738[1168] = v154;
                    *(v256_u *)&local_738[1216] = v155;
                    *(uint32_u *)&local_738[1256] = v21->f0x4e8_32;
                    *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
                    memcpy(local_248, ((char *)((void *)v21)) + 1264, 308);
                    *(uint32_u *)&local_248[320] = v21->f0x630_32;
                    v156 = *(v256_u *)(((char *)((void *)v21)) + 1592);
                    *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v21)) + 1608);
                    *(v256_u *)&local_248[328] = v156;
                    *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
                    if ((int8_t)v21->f0x677_8 < 0) {
                        *(uint128_u *)local_d0 = *(uint128_u *)&v21->f0x668_64;
                    } else {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v21->f0x668_64)), v21->f0x670_16);
                    }
                    *(uint32_u *)&local_d0[24] = v21->f0x680_32;
                    *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
                    *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v21)) + 1672);
                    *(uint32_u *)&local_d0[56] = v21->f0x6a0_32;
                    *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
                    *(uint8_t *)&local_d0[80] = v21->f0x6b8_8;
                    *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v21)) + 1704);
                    *(uint32_u *)&local_d0[96] = v21->f0x6c8_32;
                    *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
                    *(uint64_u *)&local_d0[104] = v21->f0x6d0_64;
                    *(uint32_u *)&local_d0[120] = v21->f0x6e0_32;
                    *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
                    *(uint32_u *)&local_d0[128] = v21->f0x6e8_32;
                    *(uint32_u *)&local_d0[136] = v21->f0x6f0_32;
                    *(uint32_u *)&local_738[560] = a1->f0x240_32;
                    v38 = (uint64_t)local_738;
                    v39 = (uint64_t)local_d0;
                    v40 = (uint64_t)&g_14655b9b0;
                } else {
                    v20 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
                    local_750 = (uint64_t)v139;
                    local_748 = (uint64_t)v138;
                    local_740 = (uint64_t)v137;
                    v21 = (struct s_1423a7a20_32 *)v20->vt->vf9(v20, v140, v137, v138);
                    *(uint32_u *)&local_738[8] = v21->f0x8_32;
                    *(ptr_u *)local_738 = (void *)&g_14655b9a0;
                    *(uint32_u *)&local_738[24] = v21->f0x18_32;
                    *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
                    *(uint32_u *)&local_738[40] = v21->f0x28_32;
                    *(ptr_u *)&local_738[32] = (void *)&g_146555288;
                    v157 = *(v256_u *)(((char *)((void *)v21)) + 61);
                    *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)v21)) + 48);
                    *(v256_u *)&local_738[61] = v157;
                    *(uint32_u *)&local_738[104] = v21->f0x68_32;
                    *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
                    *(uint32_u *)&local_738[120] = v21->f0x78_32;
                    *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
                    *(uint32_u *)&local_738[136] = v21->f0x88_32;
                    *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
                    v158 = *(v256_u *)(((char *)((void *)v21)) + 144);
                    v159 = *(v256_u *)(((char *)((void *)v21)) + 188);
                    *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)v21)) + 176);
                    *(v256_u *)&local_738[144] = v158;
                    *(v256_u *)&local_738[188] = v159;
                    *(uint32_u *)&local_738[232] = v21->f0xe8_32;
                    *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
                    *(uint64_u *)&local_738[253] = v21->f0xfd_64;
                    *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)v21)) + 240);
                    *(uint32_u *)&local_738[272] = v21->f0x110_32;
                    *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
                    *(uint64_u *)&local_738[280] = v21->f0x118_64;
                    *(uint8_t *)&local_738[288] = v21->f0x120_8;
                    *(uint32_u *)&local_738[304] = v21->f0x130_32;
                    *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
                    *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)v21)) + 312);
                    *(uint64_u *)&local_738[328] = v21->f0x148_64;
                    *(uint32_u *)&local_738[344] = v21->f0x158_32;
                    *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
                    *(uint32_u *)&local_738[360] = v21->f0x168_32;
                    *(ptr_u *)&local_738[352] = (void *)&g_146556098;
                    *(uint64_u *)&local_738[368] = v21->f0x170_64;
                    *(uint32_u *)&local_738[384] = v21->f0x180_32;
                    *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
                    v160 = *(v256_u *)(((char *)((void *)v21)) + 404);
                    *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)v21)) + 392);
                    *(v256_u *)&local_738[404] = v160;
                    *(uint32_u *)&local_738[448] = v21->f0x1c0_32;
                    *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
                    v161 = *(v256_u *)(((char *)((void *)v21)) + 456);
                    *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)v21)) + 468);
                    *(v256_u *)&local_738[456] = v161;
                    *(uint32_u *)&local_738[512] = v21->f0x200_32;
                    *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
                    *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)v21)) + 520);
                    *(uint64_u *)&local_738[536] = v21->f0x218_64;
                    *(uint32_u *)&local_738[552] = v21->f0x228_32;
                    *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
                    *(uint32_u *)&local_738[560] = v21->f0x230_32;
                    *(uint32_u *)&local_738[576] = v21->f0x240_32;
                    *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
                    v162 = v21->f0x24f_64;
                    *(uint64_u *)&local_738[584] = v21->f0x248_64;
                    *(uint64_u *)&local_738[591] = v162;
                    *(uint32_u *)&local_738[608] = v21->f0x260_32;
                    *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
                    v163 = *(v256_u *)(((char *)((void *)v21)) + 616);
                    v164 = *(v256_u *)(((char *)((void *)v21)) + 648);
                    *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)v21)) + 663);
                    *(v256_u *)&local_738[648] = v164;
                    *(v256_u *)&local_738[616] = v163;
                    *(uint32_u *)&local_738[704] = v21->f0x2c0_32;
                    *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
                    *(uint64_u *)&local_738[712] = v21->f0x2c8_64;
                    *(uint32_u *)&local_738[720] = v21->f0x2d0_32;
                    v165 = *(v256_u *)(((char *)((void *)v21)) + 744);
                    *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)v21)) + 724);
                    *(v256_u *)&local_738[744] = v165;
                    *(uint32_u *)&local_738[784] = v21->f0x310_32;
                    *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
                    *(uint8_t *)&local_738[796] = v21->f0x31c_8;
                    *(uint32_u *)&local_738[792] = v21->f0x318_32;
                    *(uint32_u *)&local_738[808] = v21->f0x328_32;
                    *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
                    v166 = *(uint128_u *)(((char *)((void *)v21)) + 816);
                    *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)v21)) + 828);
                    *(uint128_u *)&local_738[816] = v166;
                    *(uint32_u *)&local_738[856] = v21->f0x358_32;
                    *(uint32_u *)&local_738[928] = v21->f0x3a0_32;
                    v167 = *(v256_u *)(((char *)((void *)v21)) + 864);
                    *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)v21)) + 896);
                    *(v256_u *)&local_738[864] = v167;
                    *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
                    *(uint32_u *)&local_738[944] = v21->f0x3b0_32;
                    *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
                    *(uint32_u *)&local_738[960] = v21->f0x3c0_32;
                    *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
                    *(uint32_u *)&local_738[976] = v21->f0x3d0_32;
                    *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
                    *(uint16_u *)&local_738[984] = v21->f0x3d8_16;
                    *(uint8_t *)&local_738[986] = v21->f0x3da_8;
                    *(uint32_u *)&local_738[1000] = v21->f0x3e8_32;
                    *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
                    v168 = v21->f0x3f0_64;
                    *(uint64_u *)&local_738[1014] = v21->f0x3f6_64;
                    *(uint64_u *)&local_738[1008] = v168;
                    *(uint32_u *)&local_738[1032] = v21->f0x408_32;
                    *(uint64_u *)&local_738[1072] = v21->f0x430_64;
                    *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)v21)) + 1040);
                    *(uint32_u *)&local_738[1088] = v21->f0x440_32;
                    *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
                    *(uint16_u *)&local_738[1096] = v21->f0x448_16;
                    *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
                    *(uint32_u *)&local_738[1112] = v21->f0x458_32;
                    *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
                    *(uint32_u *)&local_738[1128] = v21->f0x468_32;
                    *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
                    v169 = *(v256_u *)(((char *)((void *)v21)) + 1136);
                    v170 = *(v256_u *)(((char *)((void *)v21)) + 1168);
                    v171 = *(v256_u *)(((char *)((void *)v21)) + 1216);
                    *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)v21)) + 1200);
                    *(v256_u *)&local_738[1136] = v169;
                    *(v256_u *)&local_738[1168] = v170;
                    *(v256_u *)&local_738[1216] = v171;
                    *(uint32_u *)&local_738[1256] = v21->f0x4e8_32;
                    *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
                    memcpy(local_248, ((char *)((void *)v21)) + 1264, 308);
                    *(uint32_u *)&local_248[320] = v21->f0x630_32;
                    v172 = *(v256_u *)(((char *)((void *)v21)) + 1592);
                    *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v21)) + 1608);
                    *(v256_u *)&local_248[328] = v172;
                    *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
                    if ((int8_t)v21->f0x677_8 < 0) {
                        *(uint128_u *)local_d0 = *(uint128_u *)&v21->f0x668_64;
                    } else {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(v21->f0x668_64)), v21->f0x670_16);
                    }
                    *(uint32_u *)&local_d0[24] = v21->f0x680_32;
                    *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
                    *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)v21)) + 1672);
                    *(uint32_u *)&local_d0[56] = v21->f0x6a0_32;
                    *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
                    *(uint8_t *)&local_d0[80] = v21->f0x6b8_8;
                    *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)v21)) + 1704);
                    *(uint32_u *)&local_d0[96] = v21->f0x6c8_32;
                    *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
                    *(uint64_u *)&local_d0[104] = v21->f0x6d0_64;
                    *(uint32_u *)&local_d0[120] = v21->f0x6e0_32;
                    *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
                    *(uint32_u *)&local_d0[128] = v21->f0x6e8_32;
                    *(uint32_u *)&local_d0[136] = v21->f0x6f0_32;
                    *(uint32_u *)&local_738[48] = *(uint32_u *)local_748;
                    *(uint32_u *)&local_738[56] = *(uint32_u *)local_740;
                    *(uint32_u *)&local_738[72] = *(uint32_u *)local_750;
                    *(uint32_u *)&local_738[64] = a1->f0x50_32;
                    v38 = (uint64_t)local_738;
                    v39 = (uint64_t)local_d0;
                    v40 = (uint64_t)&g_14655b9b0;
                }
            }
        }
        ((struct class_146195790 *)(v20))->sub_1423a5b40(((struct s_1423a5b40_1 *)(v38)), ((struct s_1423a5b40_1 *)(v21)));
        ((struct class_146195790 *)(v20))->sub_1423a6680();
        *(ptr_u *)v38 = (void *)&g_14655b9a0;
        *(uint64_u *)(v38 + 1104) = v40;
        sub_1403c9020(((struct s_140008d40_0 *)(v39)));
    }
    v1 = (struct s_142246fd0_0 *)local_758;
L_b59:
    v173 = sub_142246fd0(v1, a2);
    if ((uint8_t)sub_142247700(v1, a2) != 0 || (uint8_t)v173 != 0) {
        sub_1423a5d10(((struct s_1423a5d10_0 *)(a1)));
    } else {
        sub_1423acc70(a1);
    }
    sub_14239ac70(a1);
    sub_14239dce0(((struct s_14239dce0_0 *)(a1)));
    return;
}

void sub_1423acc70(struct s_1423acc70_0 *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1423accc0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14239ad40(((struct s_1423036c0_0 *)(((char *)((void *)a1)) + 4104)), a1->f0x1b70_32, ((uint64_t)(local_20)));
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142392aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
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

void sub_142392aa0(struct s_142392aa0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct class_146195790 *v1;
    uint8_t v2, v23;
    struct s_142392aa0_32 *v3;
    v256_t v4, v5, v6, v7, v8, v10, v11, v12, v14, v16, v17, v18, v19;
    uint64_t v9, v15;
    uint128_t v13;
    uint32_t v20, v22, v24, v25;
    void *v21;
    uint8_t local_768[1308];
    uint8_t local_248[376];
    uint8_t local_d0[140];

    v1 = *(ptr_u *)&g_14aad3ce0;
    v2 = a5;
    v3 = (struct s_142392aa0_32 *)v1->vt->vf9(v1);
    *(uint32_u *)&local_768[56] = v3->f0x8_32;
    *(ptr_u *)&local_768[48] = (void *)&g_14655b9a0;
    *(uint32_u *)&local_768[72] = v3->f0x18_32;
    *(ptr_u *)&local_768[64] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_768[88] = v3->f0x28_32;
    *(ptr_u *)&local_768[80] = (void *)&g_146555288;
    v4 = *(v256_u *)((void *)v3 + 48);
    *(v256_u *)&local_768[109] = *(v256_u *)((void *)v3 + 61);
    *(v256_u *)&local_768[96] = v4;
    *(uint32_u *)&local_768[152] = v3->f0x68_32;
    *(ptr_u *)&local_768[144] = (void *)&g_14655aa60;
    *(uint32_u *)&local_768[168] = v3->f0x78_32;
    *(ptr_u *)&local_768[160] = (void *)&g_14655b970;
    *(uint32_u *)&local_768[184] = v3->f0x88_32;
    *(ptr_u *)&local_768[176] = (void *)&g_1465557b8;
    v5 = *(v256_u *)((void *)v3 + 144);
    v6 = *(v256_u *)((void *)v3 + 176);
    *(v256_u *)&local_768[236] = *(v256_u *)((void *)v3 + 188);
    *(v256_u *)&local_768[224] = v6;
    *(v256_u *)&local_768[192] = v5;
    *(uint32_u *)&local_768[280] = v3->f0xe8_32;
    *(ptr_u *)&local_768[272] = (void *)&g_1465557c8;
    *(uint64_u *)&local_768[301] = v3->f0xfd_64;
    *(uint128_u *)&local_768[288] = *(uint128_u *)((void *)v3 + 240);
    *(uint32_u *)&local_768[320] = v3->f0x110_32;
    *(ptr_u *)&local_768[312] = (void *)&g_1465557d8;
    *(uint64_u *)&local_768[328] = v3->f0x118_64;
    *(uint8_t *)&local_768[336] = v3->f0x120_8;
    *(uint32_u *)&local_768[352] = v3->f0x130_32;
    *(ptr_u *)&local_768[344] = (void *)&g_1465557e8;
    *(uint128_u *)&local_768[360] = *(uint128_u *)((void *)v3 + 312);
    *(uint64_u *)&local_768[376] = v3->f0x148_64;
    *(uint32_u *)&local_768[392] = v3->f0x158_32;
    *(ptr_u *)&local_768[384] = (void *)&g_14655b990;
    *(uint32_u *)&local_768[408] = v3->f0x168_32;
    *(ptr_u *)&local_768[400] = (void *)&g_146556098;
    *(uint64_u *)&local_768[416] = v3->f0x170_64;
    *(uint32_u *)&local_768[432] = v3->f0x180_32;
    *(ptr_u *)&local_768[424] = (void *)&g_1465560b8;
    v7 = *(v256_u *)((void *)v3 + 404);
    *(v256_u *)&local_768[440] = *(v256_u *)((void *)v3 + 392);
    *(v256_u *)&local_768[452] = v7;
    *(uint32_u *)&local_768[496] = v3->f0x1c0_32;
    *(ptr_u *)&local_768[488] = (void *)&g_1465560a8;
    v8 = *(v256_u *)((void *)v3 + 456);
    *(v256_u *)&local_768[516] = *(v256_u *)((void *)v3 + 468);
    *(v256_u *)&local_768[504] = v8;
    *(uint32_u *)&local_768[560] = v3->f0x200_32;
    *(ptr_u *)&local_768[552] = (void *)&g_1465560c8;
    *(uint128_u *)&local_768[568] = *(uint128_u *)((void *)v3 + 520);
    *(uint64_u *)&local_768[584] = v3->f0x218_64;
    *(uint32_u *)&local_768[600] = v3->f0x228_32;
    *(ptr_u *)&local_768[592] = (void *)&g_1465560d8;
    *(uint32_u *)&local_768[608] = v3->f0x230_32;
    *(uint32_u *)&local_768[624] = v3->f0x240_32;
    *(ptr_u *)&local_768[616] = (void *)&g_1465560e8;
    v9 = v3->f0x24f_64;
    *(uint64_u *)&local_768[632] = v3->f0x248_64;
    *(uint64_u *)&local_768[639] = v9;
    *(uint32_u *)&local_768[656] = v3->f0x260_32;
    *(ptr_u *)&local_768[648] = (void *)&g_1465560f8;
    v10 = *(v256_u *)((void *)v3 + 616);
    v11 = *(v256_u *)((void *)v3 + 648);
    *(v256_u *)&local_768[711] = *(v256_u *)((void *)v3 + 663);
    *(v256_u *)&local_768[696] = v11;
    *(v256_u *)&local_768[664] = v10;
    *(uint32_u *)&local_768[752] = v3->f0x2c0_32;
    *(ptr_u *)&local_768[744] = (void *)&g_146556bf8;
    *(uint64_u *)&local_768[760] = v3->f0x2c8_64;
    *(uint32_u *)&local_768[768] = v3->f0x2d0_32;
    v12 = *(v256_u *)((void *)v3 + 744);
    *(v256_u *)&local_768[772] = *(v256_u *)((void *)v3 + 724);
    *(v256_u *)&local_768[792] = v12;
    *(uint32_u *)&local_768[832] = v3->f0x310_32;
    *(ptr_u *)&local_768[824] = (void *)&g_146556bb8;
    *(uint8_t *)&local_768[844] = v3->f0x31c_8;
    *(uint32_u *)&local_768[840] = v3->f0x318_32;
    *(uint32_u *)&local_768[856] = v3->f0x328_32;
    *(ptr_u *)&local_768[848] = (void *)&g_146556ba8;
    v13 = *(uint128_u *)((void *)v3 + 816);
    *(uint128_u *)&local_768[876] = *(uint128_u *)((void *)v3 + 828);
    *(uint128_u *)&local_768[864] = v13;
    *(uint32_u *)&local_768[904] = v3->f0x358_32;
    *(uint32_u *)&local_768[976] = v3->f0x3a0_32;
    v14 = *(v256_u *)((void *)v3 + 864);
    *(v256_u *)&local_768[944] = *(v256_u *)((void *)v3 + 896);
    *(v256_u *)&local_768[912] = v14;
    *(ptr_u *)&local_768[896] = (void *)&g_14655aba8;
    *(uint32_u *)&local_768[992] = v3->f0x3b0_32;
    *(ptr_u *)&local_768[984] = (void *)&g_14655abb8;
    *(uint32_u *)&local_768[1008] = v3->f0x3c0_32;
    *(ptr_u *)&local_768[1000] = (void *)&g_14655abc8;
    *(uint32_u *)&local_768[1024] = v3->f0x3d0_32;
    *(ptr_u *)&local_768[1016] = (void *)&g_146556bd8;
    *(uint16_u *)&local_768[1032] = v3->f0x3d8_16;
    *(uint8_t *)&local_768[1034] = v3->f0x3da_8;
    *(uint32_u *)&local_768[1048] = v3->f0x3e8_32;
    *(ptr_u *)&local_768[1040] = (void *)&g_146556be8;
    v15 = v3->f0x3f0_64;
    *(uint64_u *)&local_768[1062] = v3->f0x3f6_64;
    *(uint64_u *)&local_768[1056] = v15;
    *(uint32_u *)&local_768[1080] = v3->f0x408_32;
    *(uint64_u *)&local_768[1120] = v3->f0x430_64;
    *(v256_u *)&local_768[1088] = *(v256_u *)((void *)v3 + 1040);
    *(uint32_u *)&local_768[1136] = v3->f0x440_32;
    *(ptr_u *)&local_768[1128] = (void *)&g_1465576f8;
    *(uint16_u *)&local_768[1144] = v3->f0x448_16;
    *(ptr_u *)&local_768[1072] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_768[1160] = v3->f0x458_32;
    *(ptr_u *)&local_768[1152] = (void *)&g_14655b9b0;
    *(uint32_u *)&local_768[1176] = v3->f0x468_32;
    *(ptr_u *)&local_768[1168] = (void *)&g_1465585b8;
    v16 = *(v256_u *)((void *)v3 + 1136);
    v17 = *(v256_u *)((void *)v3 + 1168);
    v18 = *(v256_u *)((void *)v3 + 1216);
    *(v256_u *)&local_768[1248] = *(v256_u *)((void *)v3 + 1200);
    *(v256_u *)&local_768[1184] = v16;
    *(v256_u *)&local_768[1216] = v17;
    *(v256_u *)&local_768[1264] = v18;
    *(uint32_u *)&local_768[1304] = v3->f0x4e8_32;
    *(ptr_u *)&local_768[1296] = (void *)&g_1465585c8;
    memcpy(local_248, (void *)v3 + 1264, 308);
    *(uint32_u *)&local_248[320] = v3->f0x630_32;
    v19 = *(v256_u *)((void *)v3 + 1592);
    *(v256_u *)&local_248[344] = *(v256_u *)((void *)v3 + 1608);
    *(v256_u *)&local_248[328] = v19;
    *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
    if ((int8_t)v3->f0x677_8 < 0) {
        *(uint128_u *)local_d0 = *(uint128_u *)&v3->f0x668_64;
    } else {
        sub_1401bd1f0(local_d0, v3->f0x668_64, v3->f0x670_16);
    }
    *(uint32_u *)&local_d0[24] = v3->f0x680_32;
    *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_d0[32] = *(uint128_u *)((void *)v3 + 1672);
    *(uint32_u *)&local_d0[56] = v3->f0x6a0_32;
    *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
    *(uint8_t *)&local_d0[80] = v3->f0x6b8_8;
    *(uint128_u *)&local_d0[64] = *(uint128_u *)((void *)v3 + 1704);
    *(uint32_u *)&local_d0[96] = v3->f0x6c8_32;
    *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_d0[104] = v3->f0x6d0_64;
    *(uint32_u *)&local_d0[120] = v3->f0x6e0_32;
    *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
    *(uint32_u *)&local_d0[128] = v3->f0x6e8_32;
    v20 = v3->f0x6f0_32;
    *(v256_u *)&local_768[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_768[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_768 = 0x53cc7fb9;
    *(uint32_u *)&local_768[8] = 0x195eed9;
    v21 = *(ptr_u *)&g_149e24da0;
    *(uint32_u *)&local_d0[136] = v20;
    *(uint32_u *)&local_768[40] = *(uint32_u *)&g_14a943788 - a1->f0x90_32;
    v22 = a1->f0x14_32;
    v23 = v2 ^ 1;
    if (((v22 == a2) & v23) == 0) {
        *(uint32_u *)&local_768[20] = v22;
        if (v2 != 0) {
            VCALL(v21, 10)(v21);
        }
        VCALL(v21, 6)(v21, local_768);
    }
    v24 = a1->f0x34_32;
    if (((v24 == a3) & v23) == 0) {
        *(uint32_u *)&local_768[20] = v24;
        if (v2 != 0) {
            VCALL(v21, 10)(v21);
        }
        VCALL(v21, 6)(v21, local_768);
    }
    v25 = a1->f0x54_32;
    if (((v25 != a4) & v23) == 0) {
        *(uint32_u *)&local_768[20] = v25;
        if (v2 != 0) {
            VCALL(v21, 10)(v21);
        }
        VCALL(v21, 6)(v21, local_768);
    }
    a1->f0x90_32 = *(uint32_u *)&g_14a943788;
    *(ptr_u *)&local_768[48] = (void *)&g_14655b9a0;
    *(ptr_u *)&local_768[1152] = (void *)&g_14655b9b0;
    sub_1403c9020(local_d0);
    return;
}

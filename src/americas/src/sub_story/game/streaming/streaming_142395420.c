#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142395420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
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
#include "americas/src/sub_story/game/streaming/streaming_142394e60.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

float sub_142395420(struct s_142395420_0 *a1)
{
    float v1, v2;
    uint32_t v3, v4;

    v1 = a1->f0x10_f32;
    v2 = a1->f0x24_f32;
    if (v2 == v1) {
        return v1;
    }
    v3 = a1->f0x0_32;
    if (v3 == 2) {
        a1->f0x2c_32 = f32_to_i32_trunc(v1);
    } else {
        if (v3 != 1) {
            if (v3 != 0) {
                v4 = a1->f0x10_32;
                a1->f0x24_32 = v4;
                return as_f32(v4);
            }
            a1->f0x4_32 = f32_to_i32_trunc(v1);
            sub_142394f40(a1);
            v4 = a1->f0x10_32;
            a1->f0x24_32 = v4;
            return as_f32(v4);
        }
        a1->f0x28_32 = f32_to_i32_trunc(v1 + 1.0f);
    }
    sub_142395490(a1);
    v4 = a1->f0x10_32;
    a1->f0x24_32 = v4;
    return as_f32(v4);
}

void sub_142395490(struct s_142395490_0 *a1)
{
    struct class_146195790 *v1;
    struct class_146194cc0 *v2;
    struct s_142395490_32 *v3;
    v256_t v4, v5, v6, v7, v8, v10, v11, v12, v14, v16, v17, v18, v19;
    uint64_t v9, v15, v21, v24, v25, v26;
    uint128_t v13;
    uint32_t v20, v22, v23;
    uint8_t local_728[1260];
    uint8_t local_238[376];
    uint8_t local_c0[140];

    v1 = *(ptr_u *)&g_14aad3ce0;
    v2 = (struct class_146194cc0 *)v1->f0x8_64;
    v3 = (struct s_142395490_32 *)v2->vt->vf9(v2);
    *(uint32_u *)&local_728[8] = v3->f0x8_32;
    *(ptr_u *)local_728 = (void *)&g_14655b9a0;
    *(uint32_u *)&local_728[24] = v3->f0x18_32;
    *(ptr_u *)&local_728[16] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_728[40] = v3->f0x28_32;
    *(ptr_u *)&local_728[32] = (void *)&g_146555288;
    v4 = *(v256_u *)((void *)v3 + 48);
    *(v256_u *)&local_728[61] = *(v256_u *)((void *)v3 + 61);
    *(v256_u *)&local_728[48] = v4;
    *(uint32_u *)&local_728[104] = v3->f0x68_32;
    *(ptr_u *)&local_728[96] = (void *)&g_14655aa60;
    *(uint32_u *)&local_728[120] = v3->f0x78_32;
    *(ptr_u *)&local_728[112] = (void *)&g_14655b970;
    *(uint32_u *)&local_728[136] = v3->f0x88_32;
    *(ptr_u *)&local_728[128] = (void *)&g_1465557b8;
    v5 = *(v256_u *)((void *)v3 + 144);
    v6 = *(v256_u *)((void *)v3 + 176);
    *(v256_u *)&local_728[188] = *(v256_u *)((void *)v3 + 188);
    *(v256_u *)&local_728[176] = v6;
    *(v256_u *)&local_728[144] = v5;
    *(uint32_u *)&local_728[232] = v3->f0xe8_32;
    *(ptr_u *)&local_728[224] = (void *)&g_1465557c8;
    *(uint64_u *)&local_728[253] = v3->f0xfd_64;
    *(uint128_u *)&local_728[240] = *(uint128_u *)((void *)v3 + 240);
    *(uint32_u *)&local_728[272] = v3->f0x110_32;
    *(ptr_u *)&local_728[264] = (void *)&g_1465557d8;
    *(uint64_u *)&local_728[280] = v3->f0x118_64;
    *(uint8_t *)&local_728[288] = v3->f0x120_8;
    *(uint32_u *)&local_728[304] = v3->f0x130_32;
    *(ptr_u *)&local_728[296] = (void *)&g_1465557e8;
    *(uint128_u *)&local_728[312] = *(uint128_u *)((void *)v3 + 312);
    *(uint64_u *)&local_728[328] = v3->f0x148_64;
    *(uint32_u *)&local_728[344] = v3->f0x158_32;
    *(ptr_u *)&local_728[336] = (void *)&g_14655b990;
    *(uint32_u *)&local_728[360] = v3->f0x168_32;
    *(ptr_u *)&local_728[352] = (void *)&g_146556098;
    *(uint64_u *)&local_728[368] = v3->f0x170_64;
    *(uint32_u *)&local_728[384] = v3->f0x180_32;
    *(ptr_u *)&local_728[376] = (void *)&g_1465560b8;
    v7 = *(v256_u *)((void *)v3 + 404);
    *(v256_u *)&local_728[392] = *(v256_u *)((void *)v3 + 392);
    *(v256_u *)&local_728[404] = v7;
    *(uint32_u *)&local_728[448] = v3->f0x1c0_32;
    *(ptr_u *)&local_728[440] = (void *)&g_1465560a8;
    v8 = *(v256_u *)((void *)v3 + 456);
    *(v256_u *)&local_728[468] = *(v256_u *)((void *)v3 + 468);
    *(v256_u *)&local_728[456] = v8;
    *(uint32_u *)&local_728[512] = v3->f0x200_32;
    *(ptr_u *)&local_728[504] = (void *)&g_1465560c8;
    *(uint128_u *)&local_728[520] = *(uint128_u *)((void *)v3 + 520);
    *(uint64_u *)&local_728[536] = v3->f0x218_64;
    *(uint32_u *)&local_728[552] = v3->f0x228_32;
    *(ptr_u *)&local_728[544] = (void *)&g_1465560d8;
    *(uint32_u *)&local_728[560] = v3->f0x230_32;
    *(uint32_u *)&local_728[576] = v3->f0x240_32;
    *(ptr_u *)&local_728[568] = (void *)&g_1465560e8;
    v9 = v3->f0x24f_64;
    *(uint64_u *)&local_728[584] = v3->f0x248_64;
    *(uint64_u *)&local_728[591] = v9;
    *(uint32_u *)&local_728[608] = v3->f0x260_32;
    *(ptr_u *)&local_728[600] = (void *)&g_1465560f8;
    v10 = *(v256_u *)((void *)v3 + 616);
    v11 = *(v256_u *)((void *)v3 + 648);
    *(v256_u *)&local_728[663] = *(v256_u *)((void *)v3 + 663);
    *(v256_u *)&local_728[648] = v11;
    *(v256_u *)&local_728[616] = v10;
    *(uint32_u *)&local_728[704] = v3->f0x2c0_32;
    *(ptr_u *)&local_728[696] = (void *)&g_146556bf8;
    *(uint64_u *)&local_728[712] = v3->f0x2c8_64;
    *(uint32_u *)&local_728[720] = v3->f0x2d0_32;
    v12 = *(v256_u *)((void *)v3 + 744);
    *(v256_u *)&local_728[724] = *(v256_u *)((void *)v3 + 724);
    *(v256_u *)&local_728[744] = v12;
    *(uint32_u *)&local_728[784] = v3->f0x310_32;
    *(ptr_u *)&local_728[776] = (void *)&g_146556bb8;
    *(uint8_t *)&local_728[796] = v3->f0x31c_8;
    *(uint32_u *)&local_728[792] = v3->f0x318_32;
    *(uint32_u *)&local_728[808] = v3->f0x328_32;
    *(ptr_u *)&local_728[800] = (void *)&g_146556ba8;
    v13 = *(uint128_u *)((void *)v3 + 816);
    *(uint128_u *)&local_728[828] = *(uint128_u *)((void *)v3 + 828);
    *(uint128_u *)&local_728[816] = v13;
    *(uint32_u *)&local_728[856] = v3->f0x358_32;
    *(uint32_u *)&local_728[928] = v3->f0x3a0_32;
    v14 = *(v256_u *)((void *)v3 + 864);
    *(v256_u *)&local_728[896] = *(v256_u *)((void *)v3 + 896);
    *(v256_u *)&local_728[864] = v14;
    *(ptr_u *)&local_728[848] = (void *)&g_14655aba8;
    *(uint32_u *)&local_728[944] = v3->f0x3b0_32;
    *(ptr_u *)&local_728[936] = (void *)&g_14655abb8;
    *(uint32_u *)&local_728[960] = v3->f0x3c0_32;
    *(ptr_u *)&local_728[952] = (void *)&g_14655abc8;
    *(uint32_u *)&local_728[976] = v3->f0x3d0_32;
    *(ptr_u *)&local_728[968] = (void *)&g_146556bd8;
    *(uint16_u *)&local_728[984] = v3->f0x3d8_16;
    *(uint8_t *)&local_728[986] = v3->f0x3da_8;
    *(uint32_u *)&local_728[1000] = v3->f0x3e8_32;
    *(ptr_u *)&local_728[992] = (void *)&g_146556be8;
    v15 = v3->f0x3f0_64;
    *(uint64_u *)&local_728[1014] = v3->f0x3f6_64;
    *(uint64_u *)&local_728[1008] = v15;
    *(uint32_u *)&local_728[1032] = v3->f0x408_32;
    *(uint64_u *)&local_728[1072] = v3->f0x430_64;
    *(v256_u *)&local_728[1040] = *(v256_u *)((void *)v3 + 1040);
    *(uint32_u *)&local_728[1088] = v3->f0x440_32;
    *(ptr_u *)&local_728[1080] = (void *)&g_1465576f8;
    *(uint16_u *)&local_728[1096] = v3->f0x448_16;
    *(ptr_u *)&local_728[1024] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_728[1112] = v3->f0x458_32;
    *(ptr_u *)&local_728[1104] = (void *)&g_14655b9b0;
    *(uint32_u *)&local_728[1128] = v3->f0x468_32;
    *(ptr_u *)&local_728[1120] = (void *)&g_1465585b8;
    v16 = *(v256_u *)((void *)v3 + 1136);
    v17 = *(v256_u *)((void *)v3 + 1168);
    v18 = *(v256_u *)((void *)v3 + 1216);
    *(v256_u *)&local_728[1200] = *(v256_u *)((void *)v3 + 1200);
    *(v256_u *)&local_728[1136] = v16;
    *(v256_u *)&local_728[1168] = v17;
    *(v256_u *)&local_728[1216] = v18;
    *(uint32_u *)&local_728[1256] = v3->f0x4e8_32;
    *(ptr_u *)&local_728[1248] = (void *)&g_1465585c8;
    memcpy(local_238, (void *)v3 + 1264, 308);
    *(uint32_u *)&local_238[320] = v3->f0x630_32;
    v19 = *(v256_u *)((void *)v3 + 1592);
    *(v256_u *)&local_238[344] = *(v256_u *)((void *)v3 + 1608);
    *(v256_u *)&local_238[328] = v19;
    *(ptr_u *)&local_238[312] = (void *)&g_14655b9d0;
    if ((int8_t)v3->f0x677_8 < 0) {
        *(uint128_u *)local_c0 = *(uint128_u *)&v3->f0x668_64;
    } else {
        sub_1401bd1f0(local_c0, v3->f0x668_64, v3->f0x670_16);
    }
    *(uint32_u *)&local_c0[24] = v3->f0x680_32;
    *(ptr_u *)&local_c0[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_c0[32] = *(uint128_u *)((void *)v3 + 1672);
    *(uint32_u *)&local_c0[56] = v3->f0x6a0_32;
    *(ptr_u *)&local_c0[48] = (void *)&g_146555278;
    *(uint8_t *)&local_c0[80] = v3->f0x6b8_8;
    *(uint128_u *)&local_c0[64] = *(uint128_u *)((void *)v3 + 1704);
    *(uint32_u *)&local_c0[96] = v3->f0x6c8_32;
    *(ptr_u *)&local_c0[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_c0[104] = v3->f0x6d0_64;
    *(uint32_u *)&local_c0[120] = v3->f0x6e0_32;
    *(ptr_u *)&local_c0[112] = (void *)&g_146558608;
    *(uint32_u *)&local_c0[128] = v3->f0x6e8_32;
    *(uint32_u *)&local_c0[136] = v3->f0x6f0_32;
    v20 = a1->f0x0_32;
    if (v20 == 2) {
        v21 = ((int8_t (*)(FD_ANYARGS))sub_14375d6b0)(232);
        v22 = a1->f0x2c_32;
        if (v22 <= 3) {
            switch ((uint64_t)v22) {
            case 0:
                *(uint32_u *)&local_728[864] = 0;
                *(uint32_u *)&local_728[760] = (uint32_t)(uint8_t)v21 + 1;
                break;
            case 1:
                *(uint32_u *)&local_728[864] = (uint32_t)(uint8_t)v21 + 1;
                *(uint32_u *)&local_728[760] = 1;
                break;
            case 2:
                *(uint32_u *)&local_728[864] = (uint32_t)(uint8_t)v21 + 1;
                *(uint32_u *)&local_728[760] = 2;
                break;
            case 3:
                *(uint32_u *)&local_728[864] = (uint32_t)(uint8_t)v21 + 1;
                *(uint32_u *)&local_728[760] = 3;
                break;
            default:
                __unreachable();
            }
        }
    } else if (v20 == 1) {
        *(uint32_u *)&local_728[740] = a1->f0x28_32;
    } else if (v20 == 0) {
        v23 = a1->f0x4_32;
        if (v23 == 2) {
            v24 = 0x200000000;
            *(uint64_u *)&local_728[816] = v24;
        } else if (v23 == 1) {
            v25 = 0x100000001;
            *(uint64_u *)&local_728[816] = v25;
        } else if (v23 == 0) {
            v26 = 0x200000001;
            *(uint64_u *)&local_728[816] = v26;
        }
    }
    v1->vt->vf8(v1, local_728);
    *(ptr_u *)local_728 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_728[1104] = (void *)&g_14655b9b0;
    sub_1403c9020(local_c0);
    return;
}

int8_t sub_142395d10(struct s_142395d10_0 *a1)
{
    uint32_t v1;
    struct s_141517f60_0 *v2;
    uint8_t local_24[4];

    sub_142395490(a1);
    v1 = a1->f0x0_32;
    if (v1 != 2) {
        a1->f0x0_32 = v1 + 1;
        sub_142394f40(a1);
        v2 = *(ptr_u *)&g_149e24da8;
        if (v2 != NULL) {
            sub_1414f55e0(local_24);
            sub_141517f60(v2, a1, local_24, 0);
        }
    }
    return v1 != 2;
}

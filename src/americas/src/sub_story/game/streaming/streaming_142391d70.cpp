#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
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
#include "americas/src/sub_story/game/scene/scene_141c477f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c47850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423928e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142392960.h"
#include "americas/src/sub_story/game/streaming/streaming_142392a00.h"
#include "americas/src/sub_story/game/streaming/streaming_142392aa0.h"
#include "americas/src/sub_story/game/network/network_142985dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"

void sub_142391d70(struct s_142391d70_0 *a1, struct s_141517f60_0 *a2, struct s_141c47850_0 *a3, struct class_1465585b8 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v8, *v12, *v16;
    struct s_142391d70_32 *v2;
    uint32_t v3, v7, v11, v14, v15;
    uint64_t v5, v9, v13;
    struct s_142391d70_33 *v6;
    struct s_142391d70_34 *v10;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (void *)a5;
    v2 = (struct s_142391d70_32 *)sub_141c477f0(a3, a4, v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2->f0x8_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4ac0);
            if (v5 == 0) {
                v3 = 0;
            } else {
                v3 = *(uint32_u *)v5;
            }
        }
    }
    v6 = (struct s_142391d70_33 *)sub_141c477f0(a3, a4, v1);
    local_58 = v3;
    if (v6 == NULL) {
        v7 = 0xffffffff;
    } else {
        v8 = *(ptr_u *)v6->f0x8_64;
        if (v8 == NULL) {
            v7 = 0xffffffff;
        } else {
            v9 = VCALL(v8, 1)(v8, *(uint32_u *)&g_1498d4ac4);
            if (v9 == 0) {
                v7 = 0xffffffff;
            } else {
                v7 = *(uint32_u *)v9;
            }
        }
    }
    v10 = (struct s_142391d70_34 *)sub_141c477f0(a3, a4, v1);
    if (v10 == NULL) {
        v11 = 1;
    } else {
        v12 = *(ptr_u *)v10->f0x8_64;
        if (v12 == NULL) {
            v11 = 1;
        } else {
            v13 = VCALL(v12, 1)(v12, *(uint32_u *)&g_1498d4ad0);
            if (v13 == 0) {
                v11 = 1;
            } else {
                v11 = *(uint32_u *)v13;
            }
        }
    }
    sub_14231ed30(&local_54, a3, a4, v1);
    v14 = *(uint32_u *)v1;
    v15 = local_58;
    local_5c = local_54;
    v16 = (void *)a6;
    a1->f0x14_32 = v14;
    a1->f0x4_32 = v14;
    a1->f0x0_32 = v14;
    a1->f0x18_32 = *(uint32_u *)v16;
    a1->f0x8_32 = v15;
    a1->f0xc_32 = v7;
    a1->f0x10_32 = v11;
    ((void (*)(FD_ANYARGS))sub_1414f55e0)(local_44, (uint8_t)v14);
    sub_141517f60(a2, ((char *)((void *)a1)) + 4, local_44, 2);
    sub_1414f55e0(local_48);
    sub_141517f60(a2, ((char *)((void *)a1)) + 8, local_48, 2);
    sub_1414f55e0(local_4c);
    sub_141517f60(a2, ((char *)((void *)a1)) + 12, local_4c, 2);
    sub_1414f55e0(local_50);
    sub_141517f60(a2, ((char *)((void *)a1)) + 16, local_50, 2);
    a1->f0x1c_32 = local_5c;
    return;
}

void sub_142391f30(struct s_142391f30_0 *a1)
{
    struct class_146195790 *v1;
    struct s_142391f30_32 *v2;
    v256_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v16, v17, v18, v19, v23, v24, v25, v26;
    uint64_t v8, v14;
    uint128_t v12;
    uint32_t v15, v20, v22;
    struct s_142391f30_33 *v21;
    struct s_140118360_2 *v27;
    struct s_141517f60_0 *v28;
    uint8_t local_7e8[128];
    uint8_t local_768[48];
    uint8_t local_738[1116];
    uint8_t local_2d8[140];
    uint8_t local_248[376];
    uint8_t local_d0[140];

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = (struct s_142391f30_32 *)v1->vt->vf9(v1);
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
    v15 = v2->f0x468_32;
    *(uint32_u *)&local_2d8[8] = v15;
    *(ptr_u *)local_2d8 = (void *)&g_1465585b8;
    v16 = *(v256_u *)(((char *)((void *)v2)) + 1136);
    v17 = *(v256_u *)(((char *)((void *)v2)) + 1168);
    v18 = *(v256_u *)(((char *)((void *)v2)) + 1216);
    *(v256_u *)&local_2d8[80] = *(v256_u *)(((char *)((void *)v2)) + 1200);
    *(v256_u *)&local_2d8[16] = v16;
    *(v256_u *)&local_2d8[48] = v17;
    *(v256_u *)&local_2d8[96] = v18;
    *(uint32_u *)&local_2d8[136] = v2->f0x4e8_32;
    *(ptr_u *)&local_2d8[128] = (void *)&g_1465585c8;
    memcpy(local_248, ((char *)((void *)v2)) + 1264, 308);
    *(uint32_u *)&local_248[320] = v2->f0x630_32;
    v19 = *(v256_u *)(((char *)((void *)v2)) + 1592);
    *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)v2)) + 1608);
    *(v256_u *)&local_248[328] = v19;
    *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
    if ((int8_t)v2->f0x677_8 < 0) {
        *(uint128_u *)local_d0 = *(uint128_u *)&v2->f0x668_64;
        v20 = v15;
        v21 = (struct s_142391f30_33 *)&g_1465585b8;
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
    *(uint32_u *)&local_7e8[8] = v20;
    *(ptr_u *)local_7e8 = (void *)&g_1465585b8;
    *(uint32_u *)&local_d0[136] = v22;
    v23 = *(v256_u *)&local_2d8[16];
    v24 = *(v256_u *)&local_2d8[48];
    v25 = *(v256_u *)&local_2d8[80];
    v26 = *(v256_u *)&local_2d8[96];
    *(v256_u *)&local_7e8[80] = v25;
    *(v256_u *)&local_7e8[16] = v23;
    *(v256_u *)&local_7e8[48] = v24;
    *(v256_u *)&local_7e8[96] = v26;
    v27 = (struct s_140118360_2 *)((fn_t)v21->f0x8_64)(local_2d8, &g_146554fe8, trunc128_256(v25), trunc128_256(v26));
    ((struct class_146307100 *)((struct class_146307100 *)local_768))->ctor();
    sub_144fc5a80(((struct class_146307100 *)(local_768)), local_7e8, v27);
    if (*(uint8_t *)&local_2d8[32] == 0) {
        *(uint32_u *)&local_2d8[36] = *(uint32_u *)&local_2d8[24];
        v1->vt->vf8(v1, local_738);
    }
    v28 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    sub_142391d70(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 16)), v28, v27, ((struct class_1465585b8 *)(local_2d8)), ((uint64_t)(&local_2d8[36])), ((uint64_t)(&local_2d8[24])));
    sub_142391d70(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 48)), v28, v27, ((struct class_1465585b8 *)(local_2d8)), ((uint64_t)(&local_2d8[20])), ((uint64_t)(&local_7e8[20])));
    sub_142391d70(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 80)), v28, v27, ((struct class_1465585b8 *)(local_2d8)), ((uint64_t)(&local_2d8[40])), ((uint64_t)(&local_7e8[40])));
    sub_142392830(((struct s_14019a7d0_32 *)(a1)));
    sub_1423928a0(((struct s_14016e410_2 *)(a1)));
    sub_1423928e0(a1);
    sub_142392960(a1);
    sub_142392a00(a1);
    a1->f0x90_32 = *(uint32_u *)&g_14a943788;
    sub_142392aa0(a1, a1->f0x14_32, a1->f0x34_32, a1->f0x54_32, 1);
    *(ptr_u *)local_738 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_d0)));
    return;
}

void sub_142392830(struct s_142392830_0 *a1)
{
    struct s_142392830_32 *v1;
    struct s_141517f60_0 *v2;
    uint8_t local_1c[4];

    sub_144ec8b40();
    v1 = (struct s_142392830_32 *)sub_144ec8b50();
    a1->f0x72_8 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434) ^ 1;
    v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    sub_1414f55e0(local_1c);
    sub_141517f60(v2, ((char *)((void *)a1)) + 114, local_1c, 2);
    return;
}

void sub_1423928a0(struct s_1423928a0_0 *a1)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    a1->f0x70_8 = 1;
    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    sub_1414f55e0(local_1c);
    sub_141517f60(v1, ((char *)((void *)a1)) + 112, local_1c, 2);
    return;
}

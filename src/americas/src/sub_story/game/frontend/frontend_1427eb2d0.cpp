#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eb2d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/script/script_140810d30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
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
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/system/system_141b50880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142395de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e95c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eafa0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a950.h"

int8_t class_1462ec930::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427ebd30)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ece30__vf1(((uint64_t)((struct class_1462ece30 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ec930__vf2(uint64_t a1, void *a2)
{
    sub_1427ebd30(a2);
    return a2;
}

int8_t class_1462ec930__vf18(void)
{
    uint64_t v1;

    v1 = sub_140810e00();
    if ((uint8_t)v1 != 0) {
        sub_144ec8b40();
        sub_141b50880(sub_140539010(), 6, 0.0);
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 ^ 1;
}

uint64_t class_1462ec930__vf19(void)
{
    sub_144ec8b40();
    return sub_141b50840(sub_140539010(), 6);
}

int32_t class_1462ec930__vf25(void)
{
    uint32_t v1, v2;
    uint32_t local_14;

    sub_1427ebce0(&local_14);
    v1 = local_14;
    v2 = ((uint64_t)&local_14 & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        if ((uint8_t)sub_140689230(v1)   != 0) {
            sub_1427eb590(v1);
            v2 = 0;
        }
    }
    return v2;
}

uint64_t class_1462ec930::vf26()
{
    struct class_1462ec930 *self = this;
    struct s_1427eb3d0_32 *v1;
    void *v2;
    struct s_1427eb3d0_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_1427eb3d0_32 *)self->f0x188_64;
    sub_1414f55e0(&local_38);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)self)) + 88, *(uint64_u *)&g_14691bdb8, 0);
        v3 = (struct s_1427eb3d0_33 *)self->f0x190_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&self->f0x188_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return sub_142395ec0(((char *)((void *)self)) + 88);
}

uint64_t class_1462ec930::vf27()
{
    struct class_1462ec930 *self = this;
    struct s_1427eb480_32 *v1;
    uint64_t v2, v3;
    struct s_1457cdc30_0 *v4;
    struct s_1427eb480_33 *v5;
    uint32_t v6;
    uint128_t local_38;

    v1 = (struct s_1427eb480_32 *)self->f0x188_64;
    sub_1414f55e0(&local_38);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, &local_38);
    v3 = (uint8_t)v2 != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v3 + 1208) == 0 || *(uint64_u *)(v3 + 1216) == 0) {
        return v2;
    }
    v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v4 != NULL) {
        v5 = (struct s_1427eb480_33 *)self->f0x190_64;
        local_38 = *(uint128_u *)&self->f0x188_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        }
        v2 = sub_1422f3700(v4, ((struct s_1422f3700_1 *)(&local_38)));
    }
    return v2;
}

uint64_t class_1462ec930::vf28(struct s_1427eb510_1 *a2)
{
    uint64_t v1;
    struct s_1427eb510_32 *v2;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_142390ca0(local_1c);
    v1 = VCALL(a2, 0)(a2, local_1c);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_1427eb510_32 *)a2->f0x18_64;
        v1 = sub_140299090(v2);
        if ((uint8_t)v1 != 0) {
            sub_14237a0b0(local_20);
            v1 = VCALL(v2, 0)(v2, local_20);
            if ((uint8_t)v1 != 0) {
                v1 = sub_1427eb590(v2->f0x8_32);
                sub_140864100(((struct class_1462f1ef0 *)(this)), 0xa556c907);
            }
        }
    }
    return v1;
}

uint64_t sub_1427eb590(uint32_t a1)
{
    struct class_146194cc0 *v1;
    struct s_1427eb590_32 *v2;
    v256_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v18;
    uint64_t v8, v14, v21;
    uint128_t v12;
    struct class_146195790 *v19;
    struct class_146194cc0 *v20;
    uint8_t local_728[1260];
    uint8_t local_238[376];
    uint8_t local_c0[140];

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = (struct s_1427eb590_32 *)v1->vt->vf9(v1);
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
    *(uint64_u *)&local_728[368] = v2->f0x170_64;
    *(uint32_u *)&local_728[384] = v2->f0x180_32;
    *(ptr_u *)&local_728[376] = (void *)&g_1465560b8;
    v6 = *(v256_u *)(((char *)((void *)v2)) + 404);
    *(v256_u *)&local_728[392] = *(v256_u *)(((char *)((void *)v2)) + 392);
    *(v256_u *)&local_728[404] = v6;
    *(uint32_u *)&local_728[448] = v2->f0x1c0_32;
    *(ptr_u *)&local_728[440] = (void *)&g_1465560a8;
    v7 = *(v256_u *)(((char *)((void *)v2)) + 456);
    *(v256_u *)&local_728[468] = *(v256_u *)(((char *)((void *)v2)) + 468);
    *(v256_u *)&local_728[456] = v7;
    *(uint32_u *)&local_728[512] = v2->f0x200_32;
    *(ptr_u *)&local_728[504] = (void *)&g_1465560c8;
    *(uint128_u *)&local_728[520] = *(uint128_u *)(((char *)((void *)v2)) + 520);
    *(uint64_u *)&local_728[536] = v2->f0x218_64;
    *(uint32_u *)&local_728[552] = v2->f0x228_32;
    *(ptr_u *)&local_728[544] = (void *)&g_1465560d8;
    *(uint32_u *)&local_728[560] = v2->f0x230_32;
    *(uint32_u *)&local_728[576] = v2->f0x240_32;
    *(ptr_u *)&local_728[568] = (void *)&g_1465560e8;
    v8 = v2->f0x24f_64;
    *(uint64_u *)&local_728[584] = v2->f0x248_64;
    *(uint64_u *)&local_728[591] = v8;
    *(uint32_u *)&local_728[608] = v2->f0x260_32;
    *(ptr_u *)&local_728[600] = (void *)&g_1465560f8;
    v9 = *(v256_u *)(((char *)((void *)v2)) + 616);
    v10 = *(v256_u *)(((char *)((void *)v2)) + 648);
    *(v256_u *)&local_728[663] = *(v256_u *)(((char *)((void *)v2)) + 663);
    *(v256_u *)&local_728[648] = v10;
    *(v256_u *)&local_728[616] = v9;
    *(uint32_u *)&local_728[704] = v2->f0x2c0_32;
    *(ptr_u *)&local_728[696] = (void *)&g_146556bf8;
    *(uint64_u *)&local_728[712] = v2->f0x2c8_64;
    *(uint32_u *)&local_728[720] = v2->f0x2d0_32;
    v11 = *(v256_u *)(((char *)((void *)v2)) + 744);
    *(v256_u *)&local_728[724] = *(v256_u *)(((char *)((void *)v2)) + 724);
    *(v256_u *)&local_728[744] = v11;
    *(uint32_u *)&local_728[784] = v2->f0x310_32;
    *(ptr_u *)&local_728[776] = (void *)&g_146556bb8;
    *(uint8_t *)&local_728[796] = v2->f0x31c_8;
    *(uint32_u *)&local_728[792] = v2->f0x318_32;
    *(uint32_u *)&local_728[808] = v2->f0x328_32;
    *(ptr_u *)&local_728[800] = (void *)&g_146556ba8;
    v12 = *(uint128_u *)(((char *)((void *)v2)) + 816);
    *(uint128_u *)&local_728[828] = *(uint128_u *)(((char *)((void *)v2)) + 828);
    *(uint128_u *)&local_728[816] = v12;
    *(uint32_u *)&local_728[856] = v2->f0x358_32;
    *(uint32_u *)&local_728[928] = v2->f0x3a0_32;
    v13 = *(v256_u *)(((char *)((void *)v2)) + 864);
    *(v256_u *)&local_728[896] = *(v256_u *)(((char *)((void *)v2)) + 896);
    *(v256_u *)&local_728[864] = v13;
    *(ptr_u *)&local_728[848] = (void *)&g_14655aba8;
    *(uint32_u *)&local_728[944] = v2->f0x3b0_32;
    *(ptr_u *)&local_728[936] = (void *)&g_14655abb8;
    *(uint32_u *)&local_728[960] = v2->f0x3c0_32;
    *(ptr_u *)&local_728[952] = (void *)&g_14655abc8;
    *(uint32_u *)&local_728[976] = v2->f0x3d0_32;
    *(ptr_u *)&local_728[968] = (void *)&g_146556bd8;
    *(uint16_u *)&local_728[984] = v2->f0x3d8_16;
    *(uint8_t *)&local_728[986] = v2->f0x3da_8;
    *(uint32_u *)&local_728[1000] = v2->f0x3e8_32;
    *(ptr_u *)&local_728[992] = (void *)&g_146556be8;
    v14 = v2->f0x3f0_64;
    *(uint64_u *)&local_728[1014] = v2->f0x3f6_64;
    *(uint64_u *)&local_728[1008] = v14;
    *(uint32_u *)&local_728[1032] = v2->f0x408_32;
    *(uint64_u *)&local_728[1072] = v2->f0x430_64;
    *(v256_u *)&local_728[1040] = *(v256_u *)(((char *)((void *)v2)) + 1040);
    *(uint32_u *)&local_728[1088] = v2->f0x440_32;
    *(ptr_u *)&local_728[1080] = (void *)&g_1465576f8;
    *(uint16_u *)&local_728[1096] = v2->f0x448_16;
    *(ptr_u *)&local_728[1024] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_728[1112] = v2->f0x458_32;
    *(ptr_u *)&local_728[1104] = (void *)&g_14655b9b0;
    *(uint32_u *)&local_728[1128] = v2->f0x468_32;
    *(ptr_u *)&local_728[1120] = (void *)&g_1465585b8;
    v15 = *(v256_u *)(((char *)((void *)v2)) + 1136);
    v16 = *(v256_u *)(((char *)((void *)v2)) + 1168);
    v17 = *(v256_u *)(((char *)((void *)v2)) + 1216);
    *(v256_u *)&local_728[1200] = *(v256_u *)(((char *)((void *)v2)) + 1200);
    *(v256_u *)&local_728[1136] = v15;
    *(v256_u *)&local_728[1168] = v16;
    *(v256_u *)&local_728[1216] = v17;
    *(uint32_u *)&local_728[1256] = v2->f0x4e8_32;
    *(ptr_u *)&local_728[1248] = (void *)&g_1465585c8;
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
    v19 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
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
    *(uint32_u *)&local_728[1060] = a1;
    *(uint32_u *)&local_c0[136] = v2->f0x6f0_32;
    v20 = (struct class_146194cc0 *)v19->f0x8_64;
    v20->vt->vf8(v20, local_728);
    *(ptr_u *)local_728 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_728[1104] = (void *)&g_14655b9b0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_c0,   &v21);
    return v21;
}

void sub_1427ebce0(void *a1)
{
    uint32_t v1, v2;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_1408490d0(&local_14);
    sub_142217510(&local_18);
    sub_142217520(&local_1c);
    v1 = local_14;
    *(uint32_u *)a1 = v1;
    if (v1 == 0) {
        v2 = local_18;
        *(uint32_u *)a1 = v2;
        if (v2 == 0) {
            *(uint32_u *)a1 = local_1c;
        }
    }
    return;
}

void sub_1427ebd30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916f80;
    return;
}

struct class_14659e650 *sub_1427ebd40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146916f50));
}

void sub_1427ebd50(uint64_t a1, struct class_1462ec860 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1462ec860 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_1462ec860__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427ebdc0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ec860__vf2(uint64_t a1, void *a2)
{
    sub_1427ebdc0(a2);
    return a2;
}

void sub_1427ebdc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916f60;
    return;
}

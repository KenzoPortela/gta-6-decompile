#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd6e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/frontend/frontend_1404f3690.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbdd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d8cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d95b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d95e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d9610.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d9640.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb73a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb7670.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb7b40.h"

void sub_141dbd6e0(void)
{
    uint128_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v9, v12;
    struct s_141dbd6e0_32 *v8;
    struct s_140136120_0 *v10;
    struct s_141dbd6e0_33 *v11;
    struct s_1409cd730_0 *v13;
    uint128_t local_38;

    sub_141b37510(484, *(uint64_u *)&g_148f02dd8, 3);
    sub_1425d95b0(&local_38);
    sub_1403c9020(&g_147650c50);
    v1 = local_38;
    local_38 = 0;
    *(uint128_u *)&g_147650c50 = v1;
    sub_1403c9020(&local_38);
    sub_1425d95e0(&local_38);
    sub_1403c9020(&g_147650c60);
    v2 = local_38;
    local_38 = 0;
    *(uint128_u *)&g_147650c60 = v2;
    sub_1403c9020(&local_38);
    sub_1425d9610(&local_38);
    sub_1403c9020(&g_147650c70);
    v3 = local_38;
    local_38 = 0;
    *(uint128_u *)&g_147650c70 = v3;
    sub_1403c9020(&local_38);
    v4 = *(uint64_u *)&g_14a958678;
    v5 = *(uint64_u *)&g_14a958670;
    *(uint64_u *)&g_147650c80 = *(uint64_u *)&g_14a92da38;
    *(uint64_u *)&g_147650c88 = v4;
    v6 = *(uint64_u *)&g_147650c60;
    *(uint64_u *)&g_147650c90 = v5;
    *(uint64_u *)&g_147650c98 = v5;
    *(uint64_u *)&g_147650ca0 = v5;
    sub_1425d9640(*(int8_t *)&g_147650c6f < 0 ? (uint64_t)&g_147650c60 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6));
    v7 = *(uint64_u *)&g_147650c70;
    sub_1425d9a80(*(int8_t *)&g_147650c7f < 0 ? (uint64_t)&g_147650c70 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7));
    v8 = *(ptr_u *)&g_148f02dd8;
    v9 = v8->f0xc_32;
    v10 = (struct s_140136120_0 *)v8->f0x10_64;
    sub_140136120(v10, (void *)v10 + v9 * 224, v9);
    v11 = *(ptr_u *)&g_148f02dd8;
    v12 = v11->f0x1c_32;
    v13 = (struct s_1409cd730_0 *)v11->f0x20_64;
    sub_1456e4e50(v13, (void *)v13 + v12 * 24, v12); return;
}

struct s_141dbd870_0 *sub_141dbd870(struct s_141dbd870_0 *a1)
{
    uint16_t v1, v2, v6, v9;
    uint8_t v3, v7;
    uint64_t v4, v11, v12;
    void *v5, *v13;
    struct s_141dbd870_32 *v8;
    struct s_145bb73a0_0 *v10;
    uint8_t local_99[1];
    uint8_t local_98[16];
    uint8_t local_80[36];
    uint8_t local_58[32];

    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = 127;
    a1->f0x10_64 = 0xffffffff00000000;
    a1->f0x20_32 = 0;
    a1->f0x2c_32 = 1000;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    a1->f0x98_64 = 127;
    a1->f0x90_64 = 0xffffffff00000000;
    a1->f0xa0_32 = 0;
    a1->f0xac_32 = 1000;
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 194) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 232) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 264) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 296) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 328) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 360) = v256(0, 0, 0, 0);
    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint16_u *)&g_149c3d7e6;
    v3 = *(uint8_t *)&g_149c3d7e4;
    v4 = 781;
    do {
        v5 = (void *)a1 + v4;
        *(uint16_u *)(v5 - 5) = v1;
        *(uint16_u *)(v5 - 3) = v2;
        *(uint8_t *)(v5 - 1) = v3;
        *(uint8_t *)v5 = 0;
        v4 = v4 + 6;
    } while (v4 != 1069);
    v6 = *(uint16_u *)&g_1490a2e7a;
    v7 = *(uint8_t *)&g_14a9583d8;
    a1->f0x428_16 = v6;
    a1->f0x42a_16 = v2;
    a1->f0x42c_8 = v7;
    a1->f0x42d_8 = 0;
    a1->f0x42e_16 = v6;
    a1->f0x430_16 = v2;
    a1->f0x432_8 = v7;
    a1->f0x433_8 = 0;
    a1->f0x434_16 = v6;
    a1->f0x436_16 = v2;
    a1->f0x438_8 = v7;
    a1->f0x439_8 = 0;
    a1->f0x43a_16 = v6;
    a1->f0x43c_16 = v2;
    a1->f0x43e_8 = v7;
    a1->f0x43f_8 = 0;
    a1->f0x440_16 = v6;
    a1->f0x442_16 = v2;
    a1->f0x444_8 = v7;
    a1->f0x445_8 = 0;
    a1->f0x446_16 = v6;
    a1->f0x448_16 = v2;
    a1->f0x44a_8 = v7;
    a1->f0x44b_8 = 0;
    *(uint128_u *)((void *)a1 + 1116) = 0;
    *(uint128_u *)((void *)a1 + 1104) = 0;
    *(v256_u *)((void *)a1 + 1376) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1408) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1440) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1472) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1504) = v256(0, 0, 0, 0);
    a1->f0x646_16 = (uint16_t)sub_1408e8930(0x8298c460, 3);
    a1->f0x648_16 = (uint16_t)sub_1408e8930(0x95b27789, 0);
    a1->f0x64a_16 = (uint16_t)sub_1408e8930(0xf37643eb, 0);
    a1->f0x64c_16 = (uint16_t)sub_1408e8930(0x6fa787da, 0);
    a1->f0x64e_16 = (uint16_t)sub_1408e8930(0x50364299, 1);
    v8 = (struct s_141dbd870_32 *)sub_141adcc20("decoration_blend", 0);
    a1->f0x650_64 = (uint64_t)v8;
    v9 = v8->f0xcf8_16;
    a1->f0x658_8 = (uint8_t)sub_144f28cd0(v8->f0xc80_64, v9, 0x730b2194);
    a1->f0x659_8 = (uint8_t)sub_144f28cd0(v8->f0xc80_64, v9, 0xcf8fe484);
    a1->f0x65a_8 = (uint8_t)sub_144f28cd0(v8->f0xc80_64, v9, 0x99a36931);
    a1->f0x65c_8 = (uint8_t)sub_1415f2230("deferreduvspace_draw");
    sub_145bb72d0(local_80);
    a1->f0x678_64 = *(uint64_u *)local_80;
    a1->f0x680_64 = 0;
    a1->f0x694_8 = 0;
    a1->f0xd0_8 = 29;
    a1->f0xd1_32 = 0x1c1c1c1c;
    a1->f0xe1_8 = 20;
    *(uint64_u *)local_80 = 0x1040400;
    *(uint32_u *)&local_80[8] = 0x150101;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    a1->f0x660_32 = (uint32_t)sub_1412b9300(local_80);
    *(uint16_u *)&local_80[1] = 1025;
    a1->f0x664_32 = (uint32_t)sub_1412b9300(local_80);
    *(uint16_u *)&local_80[1] = 260;
    a1->f0x668_32 = (uint32_t)sub_1412b9300(local_80);
    *(uint16_u *)&local_80[1] = 771;
    a1->f0x66c_32 = (uint32_t)sub_1412b9300(local_80);
    *(uint16_u *)&local_80[1] = 769;
    a1->f0x670_32 = (uint32_t)sub_1412b9300(local_80);
    *(uint16_u *)&local_80[1] = 259;
    a1->f0x674_32 = (uint32_t)sub_1412b9300(local_80);
    sub_145bb7b40(a1, __noarg, __noarg, __noarg);
    if (*(int8_t *)&g_147650c5f > -1) {
        sub_1401bd1f0(local_98, *(uint64_u *)&g_147650c50, *(uint16_u *)&g_147650c58);
    } else {
        *(uint128_t *)local_98 = *(uint128_u *)&g_147650c50;
    }
    sub_141dbdd40(local_98, "/compressed_textures");
    v10 = (struct s_145bb73a0_0 *)sub_140643cd0();
    *(ptr_u *)local_58 = local_99;
    *(ptr_u *)&local_58[8] = (void *)sub_1425d8cd0;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    v11 = *(uint64_u *)local_98;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_145bb73a0(v10, *(int8_t *)&local_98[15] < 0 ? (uint64_t)local_98 : (v11 != 0 ? v11 : (uint64_t)&g_14678d1bb), local_58, a1);
    v12 = a1->f0x454_32;
    v13 = (void *)a1->f0x458_64;
    sub_145bb7670(v13, v13 + v12 * 280, v12);
    *(v256_u *)((void *)a1 + 1344) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1328) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1296) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1264) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1232) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1136) = v256(0, 0, 0, 0);
    sub_1403c9020(local_98);
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23580.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/animation/animation_141d5b620.h"
#include "americas/src/sub_story/game/peds/peds_1437ed8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_145b23580(uint64_t a1, void *a2, void *a3)
{
    struct s_145b23580_32 *v1;
    uint128_t v2, v3, v4, v6;
    void *v5;
    struct s_145b23580_33 *v7;
    uint64_t v8, v9;
    uint128_t local_1138;
    uint8_t local_1128[32];
    uint8_t local_1108[1584];
    uint8_t local_ad8[572];
    uint8_t local_898[37];
    uint8_t local_868[2032];

    __chkstk();
    v1 = (struct s_145b23580_32 *)sub_14536abf0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v2 = sub_141d5b620(v1->f0x8_64, v1->f0x16c_32);
    *(uint32_u *)&local_1108[1552] = 0;
    *(uint128_u *)&local_1108[1560] = 0;
    *(ptr_u *)&local_1108[1576] = local_ad8;
    *(uint32_u *)&local_1108[1568] = 6;
    *(uint64_u *)&local_ad8[48] = 128;
    *(uint32_u *)&local_ad8[568] = 0;
    sub_1415c8a40(local_1108);
    *(ptr_u *)local_898 = local_868;
    *(uint128_u *)&local_898[8] = 0;
    *(uint64_u *)&local_898[24] = 0x20ffffffff;
    *(uint32_u *)&local_898[32] = 0;
    *(uint8_t *)&local_898[36] = 0;
    *(v256_u *)&local_868[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_868 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[32] = 0xffffffff00000000;
    *(uint16_u *)&local_868[40] = 0xffff;
    *(v256_u *)&local_868[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[96] = 0xffffffff00000000;
    *(uint16_u *)&local_868[104] = 0xffff;
    *(v256_u *)&local_868[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[160] = 0xffffffff00000000;
    *(uint16_u *)&local_868[168] = 0xffff;
    *(v256_u *)&local_868[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[224] = 0xffffffff00000000;
    *(uint16_u *)&local_868[232] = 0xffff;
    *(v256_u *)&local_868[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[288] = 0xffffffff00000000;
    *(uint16_u *)&local_868[296] = 0xffff;
    *(v256_u *)&local_868[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[352] = 0xffffffff00000000;
    *(uint16_u *)&local_868[360] = 0xffff;
    *(v256_u *)&local_868[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[416] = 0xffffffff00000000;
    *(uint16_u *)&local_868[424] = 0xffff;
    *(v256_u *)&local_868[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[480] = 0xffffffff00000000;
    *(uint16_u *)&local_868[488] = 0xffff;
    *(v256_u *)&local_868[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[544] = 0xffffffff00000000;
    *(uint16_u *)&local_868[552] = 0xffff;
    *(v256_u *)&local_868[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[608] = 0xffffffff00000000;
    *(uint16_u *)&local_868[616] = 0xffff;
    *(v256_u *)&local_868[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[672] = 0xffffffff00000000;
    *(uint16_u *)&local_868[680] = 0xffff;
    *(v256_u *)&local_868[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[736] = 0xffffffff00000000;
    *(uint16_u *)&local_868[744] = 0xffff;
    *(v256_u *)&local_868[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[800] = 0xffffffff00000000;
    *(uint16_u *)&local_868[808] = 0xffff;
    *(v256_u *)&local_868[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[864] = 0xffffffff00000000;
    *(uint16_u *)&local_868[872] = 0xffff;
    *(v256_u *)&local_868[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[928] = 0xffffffff00000000;
    *(uint16_u *)&local_868[936] = 0xffff;
    *(v256_u *)&local_868[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[992] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1000] = 0xffff;
    *(v256_u *)&local_868[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1064] = 0xffff;
    *(v256_u *)&local_868[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1128] = 0xffff;
    *(v256_u *)&local_868[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1192] = 0xffff;
    *(v256_u *)&local_868[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1256] = 0xffff;
    *(v256_u *)&local_868[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1320] = 0xffff;
    *(v256_u *)&local_868[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1384] = 0xffff;
    *(v256_u *)&local_868[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1448] = 0xffff;
    *(v256_u *)&local_868[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1512] = 0xffff;
    *(v256_u *)&local_868[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1576] = 0xffff;
    *(v256_u *)&local_868[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1640] = 0xffff;
    *(v256_u *)&local_868[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1704] = 0xffff;
    *(v256_u *)&local_868[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1768] = 0xffff;
    *(v256_u *)&local_868[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1832] = 0xffff;
    *(v256_u *)&local_868[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1896] = 0xffff;
    *(v256_u *)&local_868[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1960] = 0xffff;
    *(v256_u *)&local_868[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_868[2024] = 0xffff;
    sub_144f65410(local_1108, local_898);
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = (void *)sub_144febb80(local_1108);
    v6 = (uint32_t)v2;
    *(uint128_t *)local_1128 = v4;
    local_1138 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)&local_1128[16] = v3;
    sub_1453159b0(v5, local_1128, &local_1138);
    *(uint64_u *)&local_1108[1136] = 0x80000000;
    *(uint64_u *)&local_1108[1144] = 0x200000;
    *(uint32_u *)&local_ad8[568] = 256;
    v7 = *(ptr_u *)local_1108;
    v7->f0x1f_8 = (v7->f0x1f_8 & 0xfc) | 2;
    v7->f0x8_64 = sub_1452b3730(256);
    v8 = sub_1400d0610(local_1108, 0);
    sub_144e510e0(local_898);
    *(uint64_u *)&local_ad8[48] = 128;
    *(uint32_u *)&local_1108[1572] = 0;
    v9 = *(uint64_u *)&local_1108[1576];
    if ((uint64_t)local_ad8 != v9 && v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_1108[1568] = 6;
    *(uint64_u *)&local_1108[1576] = 0;
    sub_144f67c80(local_1108);
    return v8;
}

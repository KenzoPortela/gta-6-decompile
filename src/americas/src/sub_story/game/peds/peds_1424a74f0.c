#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a74f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/stats/stats_1417adcd0.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/stats/stats_141f7b960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1424a74f0(struct s_1417adcd0_1 *a1, void *a2, struct s_1417adcd0_3 *a3)
{
    uint32_t v1, v9;
    uint64_t v2, v11, v12, v13, v14, v16, v20;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v10, *v18;
    uint16_t v15;
    struct s_1424a74f0_34 *v17, *v19;
    uint8_t local_10d8[40];
    uint8_t local_10b0[8];
    uint8_t local_10a8[2032];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    __chkstk();
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_1405ca410(local_10d8);
    if (*(uint8_t *)(*(uint64_u *)local_10d8 + 30) != 3) {
        memcpy(local_8a8, local_10d8, 1280);
    } else {
        v1 = *(uint32_u *)&local_10d8[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_10d8;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8a8[32] = v1;
            }
            memcpy(local_880, local_10b0, v2);
            *(uint32_u *)&local_8a8[36] = v1;
        }
        v3 = *(v256_u *)&local_10a8[1016];
        v4 = *(v256_u *)&local_10a8[1093];
        v5 = *(v256_u *)&local_10a8[1080];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_10a8[1048];
        v6 = *(v256_u *)&local_10a8[1136];
        *(v256_u *)&local_880[1101] = v4;
        *(v256_u *)&local_880[1088] = v5;
        *(v256_u *)&local_880[1024] = v3;
        v7 = *(v256_u *)&local_10a8[1168];
        *(v256_u *)local_408 = v6;
        v8 = *(v256_u *)&local_10a8[1200];
        *(v256_u *)&local_408[32] = v7;
        *(v256_u *)&local_408[64] = v8;
    }
    *(ptr_u *)local_8a8 = local_408;
    if ((uint8_t)sub_1417adcd0(sub_144febb80(local_8a8), a1, a2, a3) == 0) {
        v9 = 0;
    } else {
        *(uint64_u *)&local_880[1096] = 0x20000c0;
        *(uint64_u *)&local_880[1112] = 0x80000;
        *(uint64_u *)&local_880[1104] = 0xffffffffffffffff;
        sub_1451ae770(local_8a8, 0, 0, 0);
        *(ptr_u *)&local_408[376] = local_10d8;
        *(ptr_u *)local_10d8 = local_10a8;
        *(uint128_u *)&local_10d8[8] = 0;
        *(uint64_u *)&local_10d8[24] = 0x20ffffffff;
        *(uint32_u *)&local_10d8[32] = 0;
        *(uint8_t *)&local_10d8[36] = 0;
        *(v256_u *)&local_10a8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_10a8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[40] = 0xffff;
        *(v256_u *)&local_10a8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[104] = 0xffff;
        *(v256_u *)&local_10a8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[168] = 0xffff;
        *(v256_u *)&local_10a8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[232] = 0xffff;
        *(v256_u *)&local_10a8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[296] = 0xffff;
        *(v256_u *)&local_10a8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[360] = 0xffff;
        *(v256_u *)&local_10a8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[424] = 0xffff;
        *(v256_u *)&local_10a8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[488] = 0xffff;
        *(v256_u *)&local_10a8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[552] = 0xffff;
        *(v256_u *)&local_10a8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[616] = 0xffff;
        *(v256_u *)&local_10a8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[680] = 0xffff;
        *(v256_u *)&local_10a8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[744] = 0xffff;
        *(v256_u *)&local_10a8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[808] = 0xffff;
        *(v256_u *)&local_10a8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[872] = 0xffff;
        *(v256_u *)&local_10a8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[936] = 0xffff;
        *(v256_u *)&local_10a8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1000] = 0xffff;
        *(v256_u *)&local_10a8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1064] = 0xffff;
        *(v256_u *)&local_10a8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1128] = 0xffff;
        *(v256_u *)&local_10a8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1192] = 0xffff;
        *(v256_u *)&local_10a8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1256] = 0xffff;
        *(v256_u *)&local_10a8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1320] = 0xffff;
        *(v256_u *)&local_10a8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1384] = 0xffff;
        *(v256_u *)&local_10a8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1448] = 0xffff;
        *(v256_u *)&local_10a8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1512] = 0xffff;
        *(v256_u *)&local_10a8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1576] = 0xffff;
        *(v256_u *)&local_10a8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1640] = 0xffff;
        *(v256_u *)&local_10a8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1704] = 0xffff;
        *(v256_u *)&local_10a8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1768] = 0xffff;
        *(v256_u *)&local_10a8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1832] = 0xffff;
        *(v256_u *)&local_10a8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1896] = 0xffff;
        *(v256_u *)&local_10a8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[1960] = 0xffff;
        *(v256_u *)&local_10a8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10a8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10a8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_10a8[2024] = 0xffff;
        if (*(uint32_u *)&local_10d8[32] == 3) {
            sub_144e71130(*(uint32_u *)&local_10d8[24]);
            *(uint16_u *)&local_10d8[30] = 0;
            *(uint32_u *)&local_10d8[32] = 0;
            v10 = *(ptr_u *)local_10d8;
            if (v10 == NULL) goto L_b21;
            memset(v10, 0, (uint32_t)*(uint16_u *)&local_10d8[28] << 6);
            if (*(uint16_u *)&local_10d8[28] != 0) {
                v11 = 0;
                v12 = 42;
                do {
                    v11 = v11 + 1;
                    v13 = *(uint64_u *)local_10d8 + v12;
                    *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v13 = 0;
                    *(uint16_u *)(v13 - 2) = 0xffff;
                    v12 = v12 + 64;
                } while (v11 < *(uint16_u *)&local_10d8[28]);
            }
        }
        v14 = *(uint64_u *)local_10d8;
        if (v14 == 0) {
        L_b21:
            sub_144ec6720();
            v15 = *(uint16_u *)&local_10d8[28];
            v16 = (uint32_t)v15 << 6;
            v17 = (struct s_1424a74f0_34 *)sub_144f97130(v16);
            if (v15 != 0 && v17 != NULL) {
                v18 = (void *)v17 + v16;
                v19 = v17;
                do {
                    *(v256_u *)((void *)v19 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v19 = v256(0, 0, 0, 0);
                    v19->f0x20_64 = 0xffffffff00000000;
                    v19->f0x28_16 = 0xffff;
                    v19 = (void *)v19 + 64;
                } while (v19 != v18);
            }
            *(ptr_u *)local_10d8 = v17;
            sub_144ec6670();
            *(uint8_t *)&local_10d8[36] = 1;
            v14 = *(uint64_u *)local_10d8;
        }
        sub_144f65500(*(uint64_u *)local_8a8, v14, *(uint16_u *)&local_10d8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = local_10d8;
        v9 = (uint32_t)sub_1424a7c50(a1, local_8a8);
        sub_144e510e0(local_10d8);
    }
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v20 = *(uint64_u *)&local_408[392];
    if ((uint64_t)local_278 != v20 && v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(local_8a8);
    return v9;
}

int32_t sub_1424a7c50(struct s_141f7b960_0 *a1, struct s_1424a7c50_1 *a2)
{
    uint32_t v1;
    struct s_141f7b960_2 *v2;

    if ((uint8_t)sub_1400d0610(a2, 0) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_141f7b960_2 *)a2->f0x618_64;
        if (v2 != NULL) {
            return sub_141f7b960(a1, a2->f0x470_64, v2);
        }
        v1 = 1;
    }
    return v1;
}

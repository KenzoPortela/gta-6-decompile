#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420170a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1420170a0(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v9, v11, v22, v23, v27;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v10, v18;
    struct s_1420170a0_36 *v12, *v14;
    void *v13, *v17, *v19, *v20, *v21, *v24, *v26;
    uint128_t v15, v16;
    struct s_1420170a0_35 *v25;
    uint128_t local_1128;
    uint128_t local_1118;
    uint8_t local_1108[40];
    uint8_t local_10e0[8];
    uint8_t local_10d8[2032];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(local_1108);
    if (*(uint8_t *)(*(uint64_u *)local_1108 + 30) != 3) {
        memcpy(local_8d8, local_1108, 1264);
    } else {
        v1 = *(uint32_u *)&local_1108[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_1108;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_10e0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_10d8[1016];
        v4 = *(v256_u *)&local_10d8[1093];
        v5 = *(v256_u *)&local_10d8[1080];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_10d8[1048];
        v6 = *(v256_u *)&local_10d8[1136];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_10d8[1168];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_10d8[1184];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    *(ptr_u *)local_1108 = local_10d8;
    *(uint128_u *)&local_1108[8] = 0;
    *(uint64_u *)&local_1108[24] = 0x20ffffffff;
    *(uint32_u *)&local_1108[32] = 0;
    *(uint8_t *)&local_1108[36] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = local_1108;
    *(v256_u *)&local_10d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[40] = 0xffff;
    *(v256_u *)&local_10d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[104] = 0xffff;
    *(v256_u *)&local_10d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[168] = 0xffff;
    *(v256_u *)&local_10d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[232] = 0xffff;
    *(v256_u *)&local_10d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[296] = 0xffff;
    *(v256_u *)&local_10d8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[360] = 0xffff;
    *(v256_u *)&local_10d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[424] = 0xffff;
    *(v256_u *)&local_10d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[488] = 0xffff;
    *(v256_u *)&local_10d8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[552] = 0xffff;
    *(v256_u *)&local_10d8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[616] = 0xffff;
    *(v256_u *)&local_10d8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[680] = 0xffff;
    *(v256_u *)&local_10d8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[744] = 0xffff;
    *(v256_u *)&local_10d8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[808] = 0xffff;
    *(v256_u *)&local_10d8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[872] = 0xffff;
    *(v256_u *)&local_10d8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[936] = 0xffff;
    *(v256_u *)&local_10d8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1000] = 0xffff;
    *(v256_u *)&local_10d8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1064] = 0xffff;
    *(v256_u *)&local_10d8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1128] = 0xffff;
    *(v256_u *)&local_10d8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1192] = 0xffff;
    *(v256_u *)&local_10d8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1256] = 0xffff;
    *(v256_u *)&local_10d8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1320] = 0xffff;
    *(v256_u *)&local_10d8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1384] = 0xffff;
    *(v256_u *)&local_10d8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1448] = 0xffff;
    *(v256_u *)&local_10d8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1512] = 0xffff;
    *(v256_u *)&local_10d8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1576] = 0xffff;
    *(v256_u *)&local_10d8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1640] = 0xffff;
    *(v256_u *)&local_10d8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1704] = 0xffff;
    *(v256_u *)&local_10d8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1768] = 0xffff;
    *(v256_u *)&local_10d8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1832] = 0xffff;
    *(v256_u *)&local_10d8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1896] = 0xffff;
    *(v256_u *)&local_10d8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1960] = 0xffff;
    *(v256_u *)&local_10d8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[2024] = 0xffff;
    if (*(uint32_u *)&local_1108[32] == 3) {
        ((void (*)(FD_ANYARGS))sub_144e710b0)(local_1108, 255);
    }
    v9 = *(uint64_u *)local_1108;
    if (v9 == 0) {
        sub_144ec6720();
        v10 = *(uint16_u *)&local_1108[28];
        v11 = (uint32_t)v10 << 6;
        v12 = (struct s_1420170a0_36 *)sub_144f97130(v11);
        if (v10 != 0 && v12 != NULL) {
            v13 = (void *)v12 + v11;
            v14 = v12;
            do {
                *(v256_u *)((void *)v14 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v14 = v256(0, 0, 0, 0);
                v14->f0x20_64 = 0xffffffff00000000;
                v14->f0x28_16 = 0xffff;
                v14 = (void *)v14 + 64;
            } while (v14 != v13);
        }
        *(ptr_u *)local_1108 = v12;
        sub_144ec6670();
        *(uint8_t *)&local_1108[36] = 1;
        v9 = *(uint64_u *)local_1108;
    }
    sub_144f65500(*(uint64_u *)local_8d8, v9, *(uint16_u *)&local_1108[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_1108;
    v15 = *(uint128_t *)a3;
    v16 = v_fmuladd32x4(u128(0xbe99999abe99999a, 0xbe99999abe99999a), *(uint128_u *)a4, v15);
    v17 = (void *)sub_144febb80(local_8d8);
    local_1128 = v16;
    local_1118 = v15;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v17, &local_1118, &local_1128, 0);
    *(uint64_u *)&local_8b0[1096] = 0x2000001400;
    if ((uint8_t)sub_1400d0610(local_8d8, 0) != 0) {
        v18 = *(uint16_u *)&local_1108[30];
        if (v18 != 0) {
            v19 = *(ptr_u *)local_1108;
            v20 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v21 = v19 + 32;
            v22 = 0;
            do {
                v23 = *(uint64_u *)v21;
                v24 = v20 + ((uint32_t)(uint16_t)v23 << 4);
                if (*(uint16_u *)(v24 + 8) != (uint16_t)(v23 >> 16)) goto continue_14201771e;
                v25 = *(ptr_u *)v24;
                if (v25 != NULL && v25->f0x155_8 == 13 && (uint32_t)v23 != 0) {
                    *(uint64_u *)a1 = v23;
                    v26 = v19 + (v22 << 6);
                    *(uint32_u *)a2 = *(uint32_u *)(v26 + 28);
                    *(uint32_u *)(a2 + 4) = *(uint32_u *)(v26 + 12);
                    *(uint128_t *)a3 = *(uint128_t *)v26;
                    *(uint128_t *)a4 = *(uint128_t *)(v26 + 16);
                    goto L_b19;
                }
            continue_14201771e:
                v22 = v22 + 1;
                v21 = v21 + 64;
            } while (v18 != v22);
        }
    }
L_b19:
    sub_144e510e0(local_1108);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v27 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da9340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/peds/peds_1439ab430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141da9340(struct s_141da9340_0 *a1, struct s_141da9340_1 *a2)
{
    uint32_t v1, v35, v40, v62;
    uint64_t v2, v9, v11, v17, v18, v22, v34, v37, v39, v41, v59, v61, v63, v65, v66;
    v256_t v3, v4, v5, v6, v7, v8, v27;
    uint16_t v10, v36, v60;
    struct s_141da9340_37 *v12, *v14;
    void *v13, *v26, *v30, *v33;
    struct s_141da9340_34 *v15;
    uint8_t v16;
    uint128_t v19, v20, v21, v23, v24, v25, v28, v29, v31, v32, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56;
    struct s_141da9340_38 *v38;
    struct s_141da9340_39 *v42;
    float v57;
    struct s_141da9340_35 *v58;
    struct s_141da9340_36 *v64;
    uint32_t local_163c;
    uint128_t local_1638;
    uint64_t local_1620;
    uint128_t local_1618;
    uint128_t local_1608;
    uint128_t local_15f8;
    uint128_t local_15e8;
    uint8_t local_15d8[64];
    uint128_t local_1598;
    uint128_t local_1588;
    uint128_t local_1578;
    uint8_t local_1568[40];
    uint8_t local_1540[8];
    uint8_t local_1538[2032];
    uint8_t local_d38[40];
    uint8_t local_d10[1133];
    uint8_t local_898[400];
    uint8_t local_708[572];
    uint8_t local_4c8[1024];

    __chkstk();
    a2->f0x170_64 = 0;
    if (a2->f0x50_64 == 0) {
        return;
    }
    if ((a2->f0xda_8 & 4) != 0) {
        return;
    }
    memset(local_4c8, 0, 1024);
    sub_141da9f80(a1, a2, &local_1620, local_4c8, ((uint64_t)(&local_163c)));
    *(uint32_u *)&local_898[368] = 0;
    *(uint128_u *)&local_898[376] = 0;
    *(ptr_u *)&local_898[392] = local_708;
    *(uint32_u *)&local_898[384] = 6;
    *(uint64_u *)&local_708[48] = 128;
    *(uint32_u *)&local_708[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1568)));
    if (*(uint8_t *)(*(uint64_u *)local_1568 + 30) != 3) {
        memcpy(local_d38, local_1568, 1264);
    } else {
        v1 = *(uint32_u *)&local_1568[36];
        *(v256_u *)local_d38 = *(v256_u *)local_1568;
        *(uint64_u *)&local_d38[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_d38[32] = v1;
            }
            memcpy(local_d10, local_1540, v2);
            *(uint32_u *)&local_d38[36] = v1;
        }
        v3 = *(v256_u *)&local_1538[1016];
        v4 = *(v256_u *)&local_1538[1093];
        v5 = *(v256_u *)&local_1538[1080];
        *(v256_u *)&local_d10[1056] = *(v256_u *)&local_1538[1048];
        v6 = *(v256_u *)&local_1538[1136];
        *(v256_u *)&local_d10[1101] = v4;
        *(v256_u *)&local_d10[1088] = v5;
        *(v256_u *)&local_d10[1024] = v3;
        v7 = *(v256_u *)&local_1538[1168];
        *(v256_u *)local_898 = v6;
        v8 = *(v256_u *)&local_1538[1184];
        *(v256_u *)&local_898[32] = v7;
        *(v256_u *)&local_898[48] = v8;
    }
    *(ptr_u *)local_1568 = local_1538;
    *(uint128_u *)&local_1568[8] = 0;
    *(uint64_u *)&local_1568[24] = 0x20ffffffff;
    *(uint32_u *)&local_1568[32] = 0;
    *(uint8_t *)&local_1568[36] = 0;
    *(ptr_u *)local_d38 = local_898;
    *(ptr_u *)&local_898[376] = local_1568;
    *(v256_u *)&local_1538[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1538 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[40] = 0xffff;
    *(v256_u *)&local_1538[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[104] = 0xffff;
    *(v256_u *)&local_1538[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[168] = 0xffff;
    *(v256_u *)&local_1538[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[232] = 0xffff;
    *(v256_u *)&local_1538[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[296] = 0xffff;
    *(v256_u *)&local_1538[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[360] = 0xffff;
    *(v256_u *)&local_1538[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[424] = 0xffff;
    *(v256_u *)&local_1538[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[488] = 0xffff;
    *(v256_u *)&local_1538[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[552] = 0xffff;
    *(v256_u *)&local_1538[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[616] = 0xffff;
    *(v256_u *)&local_1538[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[680] = 0xffff;
    *(v256_u *)&local_1538[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[744] = 0xffff;
    *(v256_u *)&local_1538[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[808] = 0xffff;
    *(v256_u *)&local_1538[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[872] = 0xffff;
    *(v256_u *)&local_1538[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[936] = 0xffff;
    *(v256_u *)&local_1538[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1000] = 0xffff;
    *(v256_u *)&local_1538[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1064] = 0xffff;
    *(v256_u *)&local_1538[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1128] = 0xffff;
    *(v256_u *)&local_1538[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1192] = 0xffff;
    *(v256_u *)&local_1538[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1256] = 0xffff;
    *(v256_u *)&local_1538[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1320] = 0xffff;
    *(v256_u *)&local_1538[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1384] = 0xffff;
    *(v256_u *)&local_1538[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1448] = 0xffff;
    *(v256_u *)&local_1538[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1512] = 0xffff;
    *(v256_u *)&local_1538[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1576] = 0xffff;
    *(v256_u *)&local_1538[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1640] = 0xffff;
    *(v256_u *)&local_1538[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1704] = 0xffff;
    *(v256_u *)&local_1538[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1768] = 0xffff;
    *(v256_u *)&local_1538[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1832] = 0xffff;
    *(v256_u *)&local_1538[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1896] = 0xffff;
    *(v256_u *)&local_1538[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1960] = 0xffff;
    *(v256_u *)&local_1538[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[2024] = 0xffff;
    if (*(uint32_u *)&local_1568[32] == 3) {
        ((void (*)(FD_ANYARGS))sub_144e710b0)(local_1568, 255);
    }
    v9 = *(uint64_u *)local_1568;
    if (v9 == 0) {
        sub_144ec6720();
        v10 = *(uint16_u *)&local_1568[28];
        v11 = (uint32_t)v10 << 6;
        v12 = (struct s_141da9340_37 *)sub_144f97130(v11);
        if (v10 != 0 && v12 != NULL) {
            v13 = ((char *)((void *)v12)) + v11;
            v14 = v12;
            do {
                *(v256_u *)(((char *)((void *)v14)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v14 = v256(0, 0, 0, 0);
                v14->f0x20_64 = 0xffffffff00000000;
                v14->f0x28_16 = 0xffff;
                v14 = ((struct s_1400dd220_37 *)(((char *)((void *)v14)) + 64));
            } while (v14 != v13);
        }
        *(ptr_u *)local_1568 = v12;
        sub_144ec6670();
        *(uint8_t *)&local_1568[36] = 1;
        v9 = *(uint64_u *)local_1568;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_d38)), ((void *)(v9)), *(uint16_u *)&local_1568[28], 0);
    *(ptr_u *)(*(uint64_u *)local_d38 + 16) = local_1568;
    v15 = (struct s_141da9340_34 *)sub_1419c5f10(((struct s_1400016d0_33 *)(a2->f0x50_64)));
    if (v15 == NULL) {
        sub_1453aaf60(1);
        local_1638 = *(uint128_t *)(((char *)((void *)a2)) + 272);
        v16 = 0;
    } else {
        v17 = sub_144da28f0(v15->f0x9c_32);
        v16 = 1;
        v18 = ((uint64_t)(sub_1453aaf60(1)));
        if ((uint8_t)v17 != 0) {
            v19 = *(uint128_t *)(v18 + 48);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
            v22 = ((uint64_t)(sub_1453aaf60(1)));
            local_1578 = *(uint128_t *)(((char *)((void *)v15)) + 112);
            sub_144dc3790(&local_1578, local_15d8);
            v23 = *(uint128_t *)(v22 + 16);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v_fsub32x4(*(uint128_t *)local_15d8, v21)), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            local_1638 = v_fmuladd32x4(v23, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v21);
        } else {
            local_1638 = *(uint128_t *)(((char *)((void *)a2)) + 272);
            v16 = 0;
        }
    }
    if ((a2->f0xdb_8 & 0x40) != 0) {
        v26 = (void *)a1->f0x340_64;
        if (v26 != NULL) {
            v27 = *(v256_u *)(((char *)(v26)) + 64);
            *(v256_u *)&local_15d8[16] = *(v256_u *)(((char *)(v26)) + 80);
            *(v256_u *)local_15d8 = v27;
            v28 = *(uint128_t *)(((char *)(v26)) + 112);
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_15d8[48] = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
            sub_145050780(a1, local_15d8, &local_1638);
        }
    }
    v30 = ((char *)((void *)a2)) + 336;
    v31 = *(uint128_t *)v30;
    v32 = local_1638;
    v33 = (void *)sub_144febb80(local_d38);
    local_1598 = v31;
    local_1588 = v32;
    sub_1451ae4b0(v33, &local_1588, &local_1598);
    v34 = local_1620;
    v35 = local_163c;
    *(uint64_u *)&local_d10[1104] = 0x10000;
    *(uint64_u *)&local_d10[1096] = v34;
    *(uint64_u *)&local_d10[1112] = 0x80d0a00;
    sub_1451ae770(((struct s_140095710_0 *)(local_d38)), local_4c8, v35, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_d38)), 0) != 0) {
        v36 = *(uint16_u *)&local_1568[30];
        if (v36 == 0) {
            v37 = 0;
        } else if (v16 != 0) {
            v37 = 0;
            v38 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            for (;;) {
                v39 = *(uint64_u *)local_1568 + ((uint64_t)(uint32_t)v37 << 6) + 32;
                v40 = *(uint32_u *)v39;
                v41 = v38->f0x28_64 + ((uint32_t)(uint16_t)v40 << 4);
                if (*(uint16_u *)(v41 + 8) == (uint16_t)(v40 >> 16) && *(uint64_u *)v41 != 0) {
                    v42 = (struct s_141da9340_39 *)sub_140aaaec0(v40);
                    if (v42 == NULL || v42->f0x30_8 != 3) break;
                    v43 = *(uint128_t *)(((char *)((void *)v42)) + 112);
                    v38 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    local_15f8 = v43;
                    sub_144dc3790(&local_15f8, local_15d8);
                    v44 = *(uint128_t *)local_15d8;
                    local_1608 = v43;
                    v45 = v_shuffle32x4(v_fsub32x4(v44, v32), 0, 0, 1, 6, 3);
                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rsqrtps(v48);
                    sub_144dc3790(&local_1608, local_15d8);
                    local_1618 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                    sub_144dc3790(&local_1618, &local_15e8);
                    v50 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_15d8, local_15e8), 0, 0, 1, 6, 3);
                    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = rsqrtps(v53);
                    v55 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v48), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v53), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50), 0x3f800000)), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                    v37 = (uint32_t)v37 + (0.0f > v57);
                    if (0.0f > v57) goto continue_b47;
                    if ((uint32_t)sub_1451ee010(*(uint64_u *)v39) != 0) break;
                }
                v37 = (uint32_t)v37 + 1;
            continue_b47:
                if ((uint32_t)v37 >= *(uint16_u *)&local_1568[30]) break;
            }
        } else {
            v58 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v59 = 32;
            v37 = 0;
            v60 = v36;
            for (;;) {
                v61 = *(uint64_u *)local_1568 + v59;
                v62 = *(uint32_u *)v61;
                v63 = v58->f0x28_64 + ((uint32_t)(uint16_t)v62 << 4);
                if (*(uint16_u *)(v63 + 8) != (uint16_t)(v62 >> 16)) goto continue_b52;
                if (*(uint64_u *)v63 == 0) goto continue_b52;
                v64 = (struct s_141da9340_36 *)sub_140aaaec0(v62);
                if (v64 == NULL || v64->f0x30_8 != 3) break;
                if ((uint32_t)sub_1451ee010(*(uint64_u *)v61) != 0) break;
                v60 = *(uint16_u *)&local_1568[30];
                v58 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            continue_b52:
                v37 = v37 + 1;
                if (v37 >= v60) break;
                v59 = v59 + 64;
            }
        }
        if ((uint32_t)v37 < *(uint16_u *)&local_1568[30]) {
            v65 = *(uint64_u *)local_1568 + ((uint64_t)(uint32_t)v37 << 6);
            *(uint128_t *)v30 = *(uint128_t *)v65;
            a2->f0x170_64 = sub_14540d1f0(*(uint32_u *)(v65 + 32));
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1568)));
    *(uint64_u *)&local_708[48] = 128;
    *(uint32_u *)&local_898[388] = 0;
    v66 = *(uint64_u *)&local_898[392];
    if ((uint64_t)local_708 != v66 && v66 != 0) {
        sub_144d9c130(v66);
    }
    *(uint32_u *)&local_898[384] = 6;
    *(uint64_u *)&local_898[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_d38)));
    return;
}

void sub_141da9f80(struct s_141da9f80_0 *a1, struct s_141da9f80_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_141da9f80_32 *v2;
    struct s_141da9f80_33 *v3, *v6;
    struct s_141da9f80_34 *v4;
    uint16_t v5;
    uint64_t v7, v9, v12;
    uint32_t v8;
    struct s_140066b50_0 *v10;
    struct s_1439ab430_0 *v11;
    int32_t v13;
    uint64_t local_48;

    v1 = (void *)a5;
    *(uint64_u *)a3 = 0x4200e1934c2;
    *(uint32_u *)v1 = 0;
    v2 = (struct s_141da9f80_32 *)a2->f0x50_64;
    v3 = (struct s_141da9f80_33 *)sub_1419c5f10(v2);
    if (v3 == NULL) {
        if (v2 != NULL) {
            VCALL(v2, 86)(v2, a4, v1, 128, 0x4200e1934c2, 0xffffffffffffffff, v2);
        }
    } else {
        v4 = (struct s_141da9f80_34 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0x10_32;
            v6 = (struct s_141da9f80_33 *)v4->f0x8e8_64;
            if (((v6 == NULL) | !((v5 >> 11) & 1)) == 0) {
                local_48 = (uint64_t)v6;
            } else {
                v7 = v4->f0x898_64;
                if (((v7 != 0) & ((uint8_t)v5 >> 5)) != 1) {
                    local_48 = (uint64_t)v3;
                    v6 = v3;
                } else if ((a2->f0xd8_8 & 4) != 0) {
                    local_48 = (uint64_t)v3;
                    v6 = v3;
                } else {
                    local_48 = v7;
                    v6 = v3;
                }
            }
        } else {
            local_48 = (uint64_t)v3;
            v6 = v3;
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->vf86(a4, v1, 128, 0x4200e1934c2, 0xffffffffffffffff, local_48);
        v8 = v3->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v8) == 0) {
            return;
        }
        if ((uint8_t)sub_1450e1330(((void *)(a1->f0x28_64)), 23) == 0) {
            return;
        }
        v9 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(v8, 23);
        if (v9 == 0) {
            return;
        }
        v10 = (struct s_140066b50_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v9, 23);
        if ((uint8_t)sub_140066b50(v10, 0x85f13c30) == 0) {
            if ((uint8_t)sub_140066b50(v10, 0x529da3c6) == 0) {
                return;
            }
        }
        v11 = (struct s_1439ab430_0 *)sub_1450bd950(v3->f0x9c_32);
        if (v11 != NULL) {
            v12 = ((uint64_t)(sub_1439ab430(v11)));
            if (v12 != 0) {
                v13 = *(uint32_u *)v1;
                *(uint64_u *)(((char *)(a4)) + ((int64_t)v13 << 3)) = v12;
                *(uint32_u *)v1 = v13 + 1;
            }
        }
    }
    return;
}

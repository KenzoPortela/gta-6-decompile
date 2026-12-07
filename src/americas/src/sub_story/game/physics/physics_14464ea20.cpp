#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14464ea20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/task/ai_140ac2080.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/stats/stats_1418b0330.h"
#include "americas/src/sub_story/game/stats/stats_1418b0370.h"
#include "americas/src/sub_story/game/audio/audio_14197f9d0.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f10.h"
#include "americas/src/sub_story/game/scene/scene_1437a3090.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa0330.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"

void sub_14464ea20(struct class_1466605f0 *a1, struct s_14464ea20_1 *a2)
{
    uint32_t v1, v6, v18, v21, v33, v94, v100, v104;
    struct s_14464ea20_34 *v2;
    struct s_14464ea20_35 *v3;
    struct s_14464ea20_36 *v4;
    struct s_14464ea20_37 *v5;
    uint64_t v7, v11, v23, v24, v25, v26, v28, v35, v49, v51, v75, v95, v97, v98, v101, v110;
    v256_t v8, v9, v10, v12, v13, v14, v15, v16;
    struct s_14464ea20_39 *v17;
    uint128_t v19, v41, v42, v43, v44, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90;
    struct s_14017dc60_0 *v20;
    void *v22, *v30, *v34, *v36;
    uint16_t v27, v39, v40, v47, v48, v96, v99;
    struct s_14464ea20_56 *v29, *v31;
    struct s_14464ea20_40 *v32;
    struct s_14464ea20_41 *v37;
    struct s_14464ea20_43 *v38;
    struct s_14464ea20_44 *v45;
    struct s_14464ea20_46 *v46;
    struct s_14464ea20_47 *v52;
    struct s_14464ea20_49 *v91, *v93;
    struct s_14464ea20_50 *v92;
    struct s_14464ea20_51 *v102;
    struct s_14464ea20_52 *v103;
    struct s_14464ea20_53 *v105;
    struct s_14464ea20_54 *v106;
    struct s_1437a3090_0 *v107;
    struct s_1450cb0e0_0 *v108;
    struct s_1450cb0e0_0 *v109;
    uint8_t local_1cc8[8];
    uint32_t local_1cc0;
    uint8_t local_1cbc[20];
    uint8_t local_1ca8[136];
    uint128_t local_1c18;
    uint8_t local_1c08[40];
    uint8_t local_1be0[1133];
    uint8_t local_1768[176];
    uint8_t local_16b8[224];
    uint8_t local_15d8[572];
    uint8_t local_1398[40];
    uint8_t local_1370[1320];
    uint8_t local_e48[183];
    uint8_t local_d18[624];
    uint8_t local_aa8[37];
    uint8_t local_a78[2032];
    uint8_t local_278[400];

    __chkstk();
    if ((uint8_t)sub_144ebbeb0(a2) == 0) {
        return;
    }
    v1 = *(uint32_u *)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 16);
    if ((uint8_t)sub_144def740(v1, 4) != 0) {
        return;
    }
    v2 = (struct s_14464ea20_34 *)a1->f0x128_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x78_8 & 8) == 0) {
        return;
    }
    v3 = (struct s_14464ea20_35 *)a1->f0x5f0_64;
    if (!(v3->f0x50_f32 >= v3->f0x70_f32) || (a1->f0xa99_8 & 0x40) != 0 || (v3->f0x38_8 & 8) == 0) {
        return;
    }
    if (sub_1413a8320(a1->f0x220_32, a1->f0x270_8) == 0) {
        return;
    }
    v4 = (struct s_14464ea20_36 *)sub_1418b0330(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14464ea20_37 *)v4->f0x28_64;
    if (v5 == NULL) {
        return;
    }
    *(ptr_u *)local_aa8 = local_a78;
    *(uint128_u *)&local_aa8[8] = 0;
    *(uint64_u *)&local_aa8[24] = 0x20ffffffff;
    *(uint32_u *)&local_aa8[32] = 0;
    *(uint8_t *)&local_aa8[36] = 0;
    *(v256_u *)&local_a78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_a78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[32] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[40] = 0xffff;
    *(v256_u *)&local_a78[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[96] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[104] = 0xffff;
    *(v256_u *)&local_a78[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[160] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[168] = 0xffff;
    *(v256_u *)&local_a78[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[224] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[232] = 0xffff;
    *(v256_u *)&local_a78[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[288] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[296] = 0xffff;
    *(v256_u *)&local_a78[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[352] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[360] = 0xffff;
    *(v256_u *)&local_a78[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[416] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[424] = 0xffff;
    *(v256_u *)&local_a78[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[480] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[488] = 0xffff;
    *(v256_u *)&local_a78[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[544] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[552] = 0xffff;
    *(v256_u *)&local_a78[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[608] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[616] = 0xffff;
    *(v256_u *)&local_a78[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[672] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[680] = 0xffff;
    *(v256_u *)&local_a78[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[736] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[744] = 0xffff;
    *(v256_u *)&local_a78[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[800] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[808] = 0xffff;
    *(v256_u *)&local_a78[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[864] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[872] = 0xffff;
    *(v256_u *)&local_a78[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[928] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[936] = 0xffff;
    *(v256_u *)&local_a78[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[992] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1000] = 0xffff;
    *(v256_u *)&local_a78[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1064] = 0xffff;
    *(v256_u *)&local_a78[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1128] = 0xffff;
    *(v256_u *)&local_a78[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1192] = 0xffff;
    *(v256_u *)&local_a78[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1256] = 0xffff;
    *(v256_u *)&local_a78[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1320] = 0xffff;
    *(v256_u *)&local_a78[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1384] = 0xffff;
    *(v256_u *)&local_a78[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1448] = 0xffff;
    *(v256_u *)&local_a78[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1512] = 0xffff;
    *(v256_u *)&local_a78[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1576] = 0xffff;
    *(v256_u *)&local_a78[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1640] = 0xffff;
    *(v256_u *)&local_a78[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1704] = 0xffff;
    *(v256_u *)&local_a78[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1768] = 0xffff;
    *(v256_u *)&local_a78[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1832] = 0xffff;
    *(v256_u *)&local_a78[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1896] = 0xffff;
    *(v256_u *)&local_a78[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1960] = 0xffff;
    *(v256_u *)&local_a78[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[2024] = 0xffff;
    *(uint32_u *)&local_16b8[192] = 0;
    *(uint128_u *)&local_16b8[200] = 0;
    *(ptr_u *)&local_16b8[216] = local_15d8;
    *(uint32_u *)&local_16b8[208] = 6;
    *(uint64_u *)&local_15d8[48] = 128;
    *(uint32_u *)&local_15d8[568] = 0;
    ((struct s_14544efc0_0 * (*)(FD_ANYARGS))sub_14544efc0)(local_1398, 255);
    if (*(uint8_t *)(*(uint64_u *)local_1398 + 30) != 3) {
        memcpy(local_1c08, local_1398, 1552);
    } else {
        v6 = *(uint32_u *)&local_1398[36];
        *(v256_u *)local_1c08 = *(v256_u *)local_1398;
        *(uint64_u *)&local_1c08[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_1c08[32] = v6;
            }
            memcpy(local_1be0, local_1370, v7);
            *(uint32_u *)&local_1c08[36] = v6;
        }
        v8 = *(v256_u *)&local_1370[1024];
        v9 = *(v256_u *)&local_1370[1101];
        v10 = *(v256_u *)&local_1370[1088];
        v11 = *(uint64_u *)&local_1370[1176];
        *(v256_u *)&local_1be0[1056] = *(v256_u *)&local_1370[1056];
        v12 = *(v256_u *)&local_1370[1144];
        *(v256_u *)&local_1be0[1101] = v9;
        *(v256_u *)&local_1be0[1088] = v10;
        *(v256_u *)&local_1be0[1024] = v8;
        v13 = *(v256_u *)&local_1370[1192];
        *(uint64_u *)&local_1768[32] = v11;
        *(v256_u *)local_1768 = v12;
        v14 = *(v256_u *)&local_1370[1224];
        *(v256_u *)&local_1768[48] = v13;
        v15 = *(v256_u *)&local_1370[1256];
        *(v256_u *)&local_1768[80] = v14;
        v16 = *(v256_u *)&local_1370[1288];
        *(v256_u *)&local_1768[112] = v15;
        *(v256_u *)&local_1768[144] = v16;
        memcpy(local_16b8, local_e48, 144);
        v17 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_e48[144]));
        *(ptr_u *)&local_16b8[144] = v17;
        if (v17 != NULL) {
            v18 = atomic_add32((uint64_t)&v17->f0x3c_32, 1);
        }
        v19 = *(uint128_u *)&local_e48[152];
        *(uint128_u *)&local_16b8[167] = *(uint128_u *)&local_e48[167];
        *(uint128_u *)&local_16b8[152] = v19;
    }
    v20 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_e48[144]));
    *(ptr_u *)local_1c08 = local_1768;
    if (v20 != NULL) {
        sub_14017dc60(v20, 1);
    }
    v21 = *(uint32_u *)&local_aa8[32];
    *(ptr_u *)&local_16b8[200] = local_aa8;
    if (v21 == 3) {
        sub_144e71130(*(uint32_u *)&local_aa8[24]);
        *(uint16_u *)&local_aa8[30] = 0;
        *(uint32_u *)&local_aa8[32] = 0;
        v22 = *(ptr_u *)local_aa8;
        if (v22 == NULL) goto L_b86;
        memset(v22, 0, (uint32_t)*(uint16_u *)&local_aa8[28] << 6);
        if (*(uint16_u *)&local_aa8[28] != 0) {
            v23 = 0;
            v24 = 42;
            do {
                v23 = v23 + 1;
                v25 = *(uint64_u *)local_aa8 + v24;
                *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                *(uint8_t *)v25 = 0;
                *(uint16_u *)(v25 - 2) = 0xffff;
                v24 = v24 + 64;
            } while (v23 < *(uint16_u *)&local_aa8[28]);
        }
    }
    v26 = *(uint64_u *)local_aa8;
    if (v26 == 0) {
    L_b86:
        sub_144ec6720();
        v27 = *(uint16_u *)&local_aa8[28];
        v28 = (uint32_t)v27 << 6;
        v29 = (struct s_14464ea20_56 *)sub_144f97130(v28);
        if (v27 != 0 && v29 != NULL) {
            v30 = ((char *)((void *)v29)) + v28;
            v31 = v29;
            do {
                *(v256_u *)(((char *)((void *)v31)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v31 = v256(0, 0, 0, 0);
                v31->f0x20_64 = 0xffffffff00000000;
                v31->f0x28_16 = 0xffff;
                v31 = ((struct s_14464ea20_56 *)(((char *)((void *)v31)) + 64));
            } while (v31 != v30);
        }
        *(ptr_u *)local_aa8 = v29;
        sub_144ec6670();
        *(uint8_t *)&local_aa8[36] = 1;
        v26 = *(uint64_u *)local_aa8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1c08)), ((void *)(v26)), *(uint16_u *)&local_aa8[28], 0);
    v32 = ((struct s_140f770d0_45 *)(*(ptr_u *)local_1c08));
    v32->f0x10_64 = (uint64_t)local_aa8;
    *(uint64_u *)&local_1be0[1096] = 0x2000001400;
    *(uint32_u *)&local_15d8[568] = 256;
    v32->f0x1f_8 = (v32->f0x1f_8 & 0xfc) | 2;
    v32->f0x8_64 = sub_1452b3730(256);
    *(uint64_u *)&local_1be0[1104] = 0x200000;
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf35(((struct s_1402c5990_0 *)(local_1cc8)), v5->f0x30_32, 0, 0);
    v33 = *(uint32_u *)local_1cc8;
    if (v33 != 0) {
        v34 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v35 = (uint32_t)(uint16_t)v33 << 4;
        v36 = ((char *)(v34)) + v35;
        if (*(uint16_u *)(((char *)(v36)) + 8) == (uint16_t)(v33 >> 16)) {
            v37 = ((struct s_14464ea20_41 *)(*(ptr_u *)v36));
            if (v37 != NULL) {
                v38 = ((struct s_14464ea20_43 *)(*(ptr_u *)(v37->f0x8_64 + 32)));
                if (v38 != NULL) {
                    if (v38->f0x10_8 == 6) {
                        v39 = *(uint16_u *)&local_1cc8[4];
                        if (v39 != 0xfffe) {
                            v40 = (uint16_t)sub_1403dc2f0(v37, v39);
                            if (v40 == 0xffff || v40 >= v38->f0x9a_16 || *(uint64_u *)(v38->f0x70_64 + ((uint64_t)v40 << 3)) == 0) goto L_b74;
                            v34 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            if (*(uint16_u *)(((char *)(v34)) + v35 + 8) != (uint16_t)(v33 >> 16)) {
                                v41 = 0;
                                v42 = 0x3f800000;
                                v43 = 0x3f80000000000000;
                                v44 = u128(0x3f800000, 0x0);
                                *(uint128_t *)&local_1cbc[4] = v41;
                                goto L_b41;
                            }
                        }
                    }
                    v45 = ((struct s_14464ea20_44 *)(*(ptr_u *)(((char *)(v34)) + v35)));
                    *(uint128_t *)&local_1cbc[4] = 0;
                    if (v45 == NULL) {
                        v42 = 0x3f800000;
                        v43 = 0x3f80000000000000;
                        v44 = u128(0x3f800000, 0x0);
                    } else {
                        v46 = ((struct s_14464ea20_46 *)(*(ptr_u *)(v45->f0x8_64 + 32)));
                        if (v46 == NULL || v46->f0x10_8 != 6) {
                            v42 = 0x3f800000;
                            v43 = 0x3f80000000000000;
                            v44 = u128(0x3f800000, 0x0);
                        } else {
                            v47 = *(uint16_u *)&local_1cc8[4];
                            if (v47 == 0xfffe) {
                                v42 = 0x3f800000;
                                v43 = 0x3f80000000000000;
                                v44 = u128(0x3f800000, 0x0);
                            } else {
                                v48 = (uint16_t)sub_1403dc2f0(v45, v47);
                                if (v48 == 0xffff || v48 >= v46->f0x9a_16) {
                                    v42 = 0x3f800000;
                                    v43 = 0x3f80000000000000;
                                    v44 = u128(0x3f800000, 0x0);
                                } else {
                                    v49 = v46->f0x78_64 + ((uint32_t)v48 << 6);
                                    v50 = *(uint128_t *)(v49 + 48);
                                    v42 = *(uint128_t *)v49;
                                    v43 = *(uint128_t *)(v49 + 16);
                                    v44 = *(uint128_t *)(v49 + 32);
                                    *(uint128_t *)&local_1cbc[4] = v50;
                                }
                            }
                        }
                    }
                L_b41:
                    v51 = *(uint64_u *)local_1cc8;
                    sub_1437bd610(((struct s_1437bd610_0 *)(v5)), &local_1c18, v51);
                    v52 = ((struct s_14464ea20_47 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v51 << 4))));
                    v53 = *(uint128_t *)(((char *)((void *)v52)) + 128);
                    v54 = *(uint128_t *)(((char *)((void *)v52)) + 80);
                    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v53);
                    v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v58 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57);
                    v59 = v_fround_rtz32x4(v_fmul32x4(v56, v58));
                    v60 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = rsqrtps(v62);
                    v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
                    v65 = rcpps(v64);
                    v66 = v_fadd32x4(*(uint128_t *)&local_1cbc[4], local_1c18);
                    v67 = v_select32x4(v_fcmp_oeq32x4(v64 ^ u128(0x8000000080000000, 0x8000000080000000), v64), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65));
                    v68 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v52)) + 96), 4, 5, 6, 3);
                    v69 = v_fmul32x4(v67, v42);
                    v70 = v_fmul32x4(v67, v43);
                    v71 = v_fmul32x4(v67, v44);
                    v72 = (uint32_t)v69;
                    v73 = (uint32_t)v70;
                    v74 = (uint32_t)v71;
                    v75 = v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
                    v76 = ((uint128_t)v75 << 64) | v75;
                    v77 = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v76, 0, 1, 2, 4);
                    v78 = (uint32_t)v66;
                    v79 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v52)) + 112), 4, 5, 6, 3);
                    v80 = v_fmuladd32x4(v79, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmuladd32x4(v54, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v77)));
                    v81 = v_fmuladd32x4(v79, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v54)));
                    v82 = v_shuffle32x4(v80, v76, 0, 1, 2, 4);
                    v83 = v_fround_rtz32x4(v_fmul32x4(v82, v58));
                    v84 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
                    v85 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v77), 0, 1, 2, 7);
                    v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v87 = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85);
                    v88 = v_fadd32x4(v64, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v89 = v_shuffle32x4(v_fmuladd32x4(v79, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v54))), v88, 0, 1, 2, 4);
                    v90 = v_shuffle32x4(v_fmuladd32x4(v79, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v54))), v88, 0, 1, 2, 6);
                    v91 = (struct s_14464ea20_49 *)((void * (*)(FD_ANYARGS))sub_145aa08d0)(v5, *(uint64_u *)(v52->f0x8_64 + 32));
                    v92 = (struct s_14464ea20_50 *)sub_144febb80(local_1c08);
                    v93 = (struct s_14464ea20_49 *)v92->f0x140_64;
                    if (v93 != v91) {
                        if (v91 != NULL) {
                            v94 = atomic_add32((uint64_t)&v91->f0x3c_32, 1);
                            v93 = (struct s_14464ea20_49 *)v92->f0x140_64;
                        }
                        if (v93 != NULL) {
                            sub_14017dc60(((struct s_14002eb40_35 *)(v93)), 1);
                        }
                        v92->f0x140_64 = (uint64_t)v91;
                    }
                    *(uint128_t *)(((char *)((void *)v92)) + 112) = v81;
                    *(uint128_t *)(((char *)((void *)v92)) + 128) = v89;
                    *(uint128_t *)(((char *)((void *)v92)) + 144) = v90;
                    *(uint128_t *)(((char *)((void *)v92)) + 160) = v87;
                    *(uint128_t *)(((char *)((void *)v92)) + 48) = v81;
                    *(uint128_t *)(((char *)((void *)v92)) + 64) = v89;
                    *(uint128_t *)(((char *)((void *)v92)) + 80) = v90;
                    *(uint128_t *)(((char *)((void *)v92)) + 96) = v87;
                    v92->f0x15c_32 = 0;
                    v95 = sub_1400d0610(((struct s_140095710_0 *)(local_1c08)), 0);
                    v96 = *(uint16_u *)&local_aa8[30];
                    if (((v96 != 0) & (uint8_t)v95) != 1) {
                        sub_14017dc60(((struct s_14002eb40_35 *)(v91)), 1);
                    } else {
                        *(uint64_u *)&local_1cbc[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                        v97 = 32;
                        v98 = 0;
                        v99 = v96;
                        do {
                            v100 = *(uint32_u *)(*(uint64_u *)local_aa8 + v97);
                            v101 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v100 << 4);
                            if (*(uint16_u *)(v101 + 8) != (uint16_t)(v100 >> 16)) goto continue_b70;
                            v102 = ((struct s_14464ea20_51 *)(*(ptr_u *)v101));
                            if (v102 == NULL) goto continue_b70;
                            v103 = (struct s_14464ea20_52 *)v102->f0x48_64;
                            if (((v103 == NULL) | ((v102->f0x154_8 & 1) == 0)) != 0 || v103->f0x30_8 != 3) goto continue_b70;
                            v104 = v103->f0x9c_32;
                            if ((uint8_t)sub_144f47580(v104, 0, 0) == 0) goto continue_b70;
                            v105 = (struct s_14464ea20_53 *)sub_144da10f0(v104);
                            if (v105 == NULL) goto continue_b70;
                            v106 = (struct s_14464ea20_54 *)sub_141aadbe0(((struct class_146628a10 *)(v105->f0x650_64)));
                            if (v106 == NULL || (v106->f0xd0_32 & 0x1fc0000) != 0x180000) goto continue_b70;
                            if ((uint8_t)sub_1413c4920(v106, 0, 1, 1) != 0) goto continue_b70;
                            *(uint128_t *)local_1ca8 = 0;
                            *(uint64_u *)&local_1ca8[16] = 0;
                            *(uint64_u *)&local_1ca8[24] = 0x3f80000000000000;
                            *(uint128_t *)&local_1ca8[32] = 0;
                            *(uint64_u *)&local_1ca8[48] = 0x3f8000003f800000;
                            *(uint64_u *)&local_1ca8[56] = 0x3f8000003f800000;
                            *(uint128_t *)&local_1ca8[64] = 0;
                            *(uint32_u *)&local_1ca8[80] = 0x1ffff;
                            *(uint64_u *)&local_1ca8[84] = 0;
                            *(uint16_u *)&local_1ca8[92] = 255;
                            *(uint8_t *)&local_1ca8[94] = 0;
                            *(uint64_u *)&local_1ca8[96] = 0x1ffff00000000;
                            *(uint64_u *)&local_1ca8[104] = 0x1ffff;
                            *(uint32_u *)&local_1ca8[112] = 0;
                            *(uint64_u *)&local_1ca8[120] = 0x1ffff00000000;
                            *(uint64_u *)&local_1ca8[128] = 0;
                            sub_140a0ac80(((struct s_140a0ac80_0 *)(local_1ca8)));
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_1cbc[4] == 0) {
                                local_1cc0 = 0;
                            }
                            sub_1406d2e80(((struct s_1406d2e80_0 *)(local_1398)), v103, a2, &local_1cc0);
                            sub_1406d5560(local_278, local_1398);
                            sub_1437a2f10(local_1cbc, v103->f0x9c_32);
                            v107 = (struct s_1437a3090_0 *)sub_140ac2080(*(uint32_u *)local_1cbc);
                            if (v107 == NULL) {
                                sub_141db0e90(((struct s_1406d2d80_0 *)(local_278)), ((struct s_1437a3260_2 *)(local_1ca8)), 0xec60363e);
                            } else {
                                sub_1437a3090(v107, ((struct s_1406d2d80_0 *)(local_278)), ((struct s_1437a3260_2 *)(local_1ca8)), ((void *)(&g_146660a28)));
                            }
                            if (*(uint64_u *)local_1ca8 != 0) {
                                sub_145c32e00(((struct s_1437afee0_1 *)(v106)), a2, ((struct s_143442c10_32 *)(local_1ca8)), ((struct s_1400028d0_0 *)(local_d18)), 1, 0);
                            }
                            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_1398)));
                            v108 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1ca8[8]));
                            if (v108 != NULL) {
                                sub_1450cb0e0(v108, &local_1ca8[8]);
                            }
                            *(uint64_u *)&local_1ca8[8] = 0;
                            v109 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1ca8));
                            if (v109 != NULL) {
                                sub_1450cb0e0(v109, local_1ca8);
                            }
                            v99 = *(uint16_u *)&local_aa8[30];
                        continue_b70:
                            v98 = v98 + 1;
                            v97 = v97 + 64;
                        } while (v98 < v99);
                        sub_14017dc60(((struct s_14002eb40_35 *)(v91)), 1);
                    }
                }
            }
        }
    }
L_b74:
    *(uint64_u *)&local_15d8[48] = 128;
    *(uint32_u *)&local_16b8[212] = 0;
    v110 = *(uint64_u *)&local_16b8[216];
    if ((uint64_t)local_15d8 != v110 && v110 != 0) {
        sub_144d9c130(v110);
    }
    *(uint32_u *)&local_16b8[208] = 6;
    *(uint64_u *)&local_16b8[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1c08)));
    sub_144e510e0(((struct class_1463708a0 *)(local_aa8)));
    return;
}

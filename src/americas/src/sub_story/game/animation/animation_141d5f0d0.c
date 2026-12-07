#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5f0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/animation/animation_1408bb230.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/animation/animation_141d5b620.h"
#include "americas/src/sub_story/game/animation/animation_142566100.h"
#include "americas/src/sub_story/game/animation/animation_1425668c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae91d0.h"
#include "americas/src/sub_story/game/animation/animation_145b55c50.h"
#include "americas/src/sub_story/game/animation/animation_145da0080.h"

void sub_141d5f0d0(void *a1, void *a2, void *a3, struct s_141d5f0d0_3 *a4)
{
    uint16_t v1, v24, v36, v110;
    void *v2, *v3, *v19, *v27, *v52, *v55, *v60, *v66, *v80, *v111, *v115;
    uint64_t v4, v5, v7, v12, v20, v21, v22, v23, v25, v37, v39, v40, v46, v54, v56, v57, v62, v63, v64,
        v67, v68, v69, v70, v71, v72, v73, v74, v79, v82, v104, v107, v109, v112, v113, v114, v117;
    struct s_141d5f0d0_32 *v6;
    uint32_t v8, v11, v34, v38, v45, v47, v48, v49, v51, v61, v75, v78, v81, v84, v94, v101, v102, v105;
    struct s_141d5f0d0_33 *v9;
    uint128_t v10, v29, v30, v32, v83, v85, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98, v103;
    v256_t v13, v14, v15, v16, v17, v18;
    struct s_141d5f0d0_51 *v26, *v28;
    struct s_141d5f0d0_36 *v31;
    struct s_141d5f0d0_37 *v33;
    struct s_141d5f0d0_38 *v35;
    struct s_141d5f0d0_39 *v41;
    struct s_140d1c240_0 *v42;
    bool v43;
    struct s_141d5f0d0_40 *v44;
    struct s_141d5f0d0_41 *v50;
    int32_t v53;
    struct s_141d5f0d0_50 *v58, *v59;
    struct s_141d5f0d0_48 *v65;
    uint8_t v76, v116;
    struct s_141d5f0d0_42 *v77;
    struct s_141d5f0d0_45 *v86;
    struct s_144e40a00_0 *v87;
    struct s_145b55c50_2 *v99;
    struct s_141d5f0d0_46 *v100;
    struct s_141d5f0d0_47 *v106;
    struct s_141d5f0d0_49 *v108;
    uint32_t local_1260;
    uint32_t local_125c;
    uint32_t local_1258;
    uint32_t local_1254;
    uint64_t local_1250;
    uint64_t local_1248;
    uint64_t local_1240;
    uint64_t local_1238;
    uint64_t local_1230;
    uint8_t local_1228[64];
    uint8_t local_11e8[48];
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint128_t local_1198;
    uint128_t local_1188;
    uint128_t local_1178;
    uint8_t local_1168[40];
    uint8_t local_1140[8];
    uint8_t local_1138[2032];
    uint8_t local_938[40];
    uint8_t local_910[1133];
    uint8_t local_498[400];
    uint8_t local_308[572];

    __chkstk();
    v1 = a4->f0xa_16;
    v2 = (void *)a4->f0x0_64;
    *(ptr_u *)&local_1228[56] = a1;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 112;
        for (;;) {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 112;
            v5 = v4 - 112;
            if (v4 == 112) break;
            v4 = v5;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v6 = *(ptr_u *)&local_1228[56];
    a4->f0x0_64 = 0;
    a4->f0x8_32 = 0;
    v7 = v6->f0x8_64 & 0xfffffffffffffff0;
    v8 = *(uint32_u *)(v7 + 156);
    *(uint64_u *)&local_1228[48] = v7;
    v9 = (struct s_141d5f0d0_33 *)sub_14536abf0(v8);
    v10 = sub_141d5b620(v9->f0x8_64, v9->f0x16c_32);
    *(uint32_u *)&local_498[368] = 0;
    *(uint128_u *)&local_498[376] = 0;
    *(ptr_u *)&local_498[392] = local_308;
    *(uint32_u *)&local_498[384] = 6;
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_308[568] = 0;
    sub_144f63ee0(local_1168);
    if (*(uint8_t *)(*(uint64_u *)local_1168 + 30) != 3) {
        memcpy(local_938, local_1168, 1296);
    } else {
        v11 = *(uint32_u *)&local_1168[36];
        *(v256_u *)local_938 = *(v256_u *)local_1168;
        *(uint64_u *)&local_938[32] = 256;
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 2;
            if (v11 >= 257) {
                *(uint32_u *)&local_938[32] = v11;
            }
            memcpy(local_910, local_1140, v12);
            *(uint32_u *)&local_938[36] = v11;
        }
        v13 = *(v256_u *)&local_1138[1048];
        v14 = *(v256_u *)&local_1138[1080];
        v15 = *(v256_u *)&local_1138[1016];
        *(v256_u *)&local_910[1101] = *(v256_u *)&local_1138[1093];
        *(v256_u *)&local_910[1088] = v14;
        *(v256_u *)&local_910[1056] = v13;
        v16 = *(v256_u *)&local_1138[1136];
        v17 = *(v256_u *)&local_1138[1168];
        *(v256_u *)&local_910[1024] = v15;
        *(v256_u *)local_498 = v16;
        *(v256_u *)&local_498[32] = v17;
        v18 = *(v256_u *)&local_1138[1216];
        *(v256_u *)&local_498[64] = *(v256_u *)&local_1138[1200];
        *(v256_u *)&local_498[80] = v18;
    }
    *(ptr_u *)local_1168 = local_1138;
    *(uint128_u *)&local_1168[8] = 0;
    *(uint64_u *)&local_1168[24] = 0x20ffffffff;
    *(uint32_u *)&local_1168[32] = 0;
    *(uint8_t *)&local_1168[36] = 0;
    *(ptr_u *)local_938 = local_498;
    *(ptr_u *)&local_498[376] = local_1168;
    *(v256_u *)&local_1138[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1138 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[40] = 0xffff;
    *(v256_u *)&local_1138[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[104] = 0xffff;
    *(v256_u *)&local_1138[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[168] = 0xffff;
    *(v256_u *)&local_1138[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[232] = 0xffff;
    *(v256_u *)&local_1138[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[296] = 0xffff;
    *(v256_u *)&local_1138[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[360] = 0xffff;
    *(v256_u *)&local_1138[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[424] = 0xffff;
    *(v256_u *)&local_1138[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[488] = 0xffff;
    *(v256_u *)&local_1138[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[552] = 0xffff;
    *(v256_u *)&local_1138[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[616] = 0xffff;
    *(v256_u *)&local_1138[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[680] = 0xffff;
    *(v256_u *)&local_1138[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[744] = 0xffff;
    *(v256_u *)&local_1138[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[808] = 0xffff;
    *(v256_u *)&local_1138[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[872] = 0xffff;
    *(v256_u *)&local_1138[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[936] = 0xffff;
    *(v256_u *)&local_1138[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1000] = 0xffff;
    *(v256_u *)&local_1138[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1064] = 0xffff;
    *(v256_u *)&local_1138[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1128] = 0xffff;
    *(v256_u *)&local_1138[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1192] = 0xffff;
    *(v256_u *)&local_1138[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1256] = 0xffff;
    *(v256_u *)&local_1138[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1320] = 0xffff;
    *(v256_u *)&local_1138[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1384] = 0xffff;
    *(v256_u *)&local_1138[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1448] = 0xffff;
    *(v256_u *)&local_1138[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1512] = 0xffff;
    *(v256_u *)&local_1138[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1576] = 0xffff;
    *(v256_u *)&local_1138[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1640] = 0xffff;
    *(v256_u *)&local_1138[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1704] = 0xffff;
    *(v256_u *)&local_1138[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1768] = 0xffff;
    *(v256_u *)&local_1138[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1832] = 0xffff;
    *(v256_u *)&local_1138[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1896] = 0xffff;
    *(v256_u *)&local_1138[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1960] = 0xffff;
    *(v256_u *)&local_1138[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[2024] = 0xffff;
    if (*(uint32_u *)&local_1168[32] == 3) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1168[24], 255);
        *(uint16_u *)&local_1168[30] = 0;
        *(uint32_u *)&local_1168[32] = 0;
        v19 = *(ptr_u *)local_1168;
        if (v19 == NULL) goto L_b89;
        memset(v19, 0, (uint32_t)*(uint16_u *)&local_1168[28] << 6);
        if (*(uint16_u *)&local_1168[28] != 0) {
            v20 = 0;
            v21 = 42;
            do {
                v20 = v20 + 1;
                v22 = *(uint64_u *)local_1168 + v21;
                *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                *(uint8_t *)v22 = 0;
                *(uint16_u *)(v22 - 2) = 0xffff;
                v21 = v21 + 64;
            } while (v20 < *(uint16_u *)&local_1168[28]);
        }
    }
    v23 = *(uint64_u *)local_1168;
    if (v23 == 0) {
    L_b89:
        sub_144ec6720();
        v24 = *(uint16_u *)&local_1168[28];
        v25 = (uint32_t)v24 << 6;
        v26 = (struct s_141d5f0d0_51 *)sub_144f97130(v25);
        if (v24 != 0 && v26 != NULL) {
            v27 = (void *)v26 + v25;
            v28 = v26;
            do {
                *(v256_u *)((void *)v28 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v28 = v256(0, 0, 0, 0);
                v28->f0x20_64 = 0xffffffff00000000;
                v28->f0x28_16 = 0xffff;
                v28 = (void *)v28 + 64;
            } while (v28 != v27);
        }
        *(ptr_u *)local_1168 = v26;
        sub_144ec6670();
        *(uint8_t *)&local_1168[36] = 1;
        v23 = *(uint64_u *)local_1168;
    }
    sub_144f65500(*(uint64_u *)local_938, v23, *(uint16_u *)&local_1168[28], 0);
    *(ptr_u *)(*(uint64_u *)local_938 + 16) = local_1168;
    v29 = *(uint128_t *)a3;
    v30 = *(uint128_t *)a2;
    v31 = (struct s_141d5f0d0_36 *)sub_144febb80(local_938);
    v32 = (uint32_t)v10;
    *(uint128_t *)local_1228 = v30;
    *(uint128_t *)local_11e8 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    *(uint128_t *)&local_1228[16] = v29;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v31, local_1228, local_11e8, 0);
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_938, *(uint64_u *)&local_1228[48], 0, 0);
    *(uint64_u *)&local_910[1096] = 0x420061834c2;
    *(uint64_u *)&local_910[1112] = 0x80000;
    *(uint64_u *)&local_910[1104] = 0x200000;
    *(uint8_t *)&local_910[1129] = 0;
    v31->f0x1f_8 = v31->f0x1f_8 & 0xdf;
    *(uint32_u *)&local_308[568] = 512;
    v33 = *(ptr_u *)local_938;
    v33->f0x1f_8 = (v33->f0x1f_8 & 0xfc) + 1;
    v33->f0x8_64 = sub_1452b3730(512);
    *(uint8_t *)&local_910[1125] = v6->f0x281_8;
    if ((uint8_t)sub_1400d0610(local_938, 0) != 0) {
        v34 = v9->f0x16c_32;
        *(ptr_u *)&local_11e8[24] = a4;
        v35 = (struct s_141d5f0d0_38 *)sub_140b7d930(v34);
        v36 = *(uint16_u *)&local_1168[30];
        *(uint8_t *)&local_1228[23] = 0;
        *(uint32_u *)&local_1228[16] = 0;
        *(uint128_t *)local_1228 = 0;
        if (v36 != 0) {
            local_1250 = 0;
            local_125c = 0;
            *(uint64_u *)&local_1228[32] = 0;
            local_1254 = 0;
            local_1248 = 0;
            local_1260 = 0;
            local_1240 = 0;
            local_1230 = v36;
            v37 = 0;
            v38 = 0;
            v39 = v36;
            do {
                v40 = v37 << 6;
                v41 = (struct s_141d5f0d0_39 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_1168 + v40 + 32));
                v42 = (struct s_140d1c240_0 *)sub_14041e240(v9->f0x2c_32);
                v43 = v41 == NULL;
                if (v43) {
                    if (v35 == NULL) goto continue_b40;
                } else {
                    if (v38 != 0) {
                        v44 = *(ptr_u *)(local_1240 + ((uint64_t)((uint32_t)(uint64_t)v41 % v38) << 3));
                        for (; v44 != NULL; v44 = v44->f0x10_64) {
                            if ((uint64_t)v41 == v44->f0x0_64) goto L_b33;
                        }
                    }
                    if (v41->f0x30_8 == 3) {
                        if ((uint32_t)sub_1451ee010(*(uint64_u *)(*(uint64_u *)local_1168 + v40 + 32)) == 0) {
                            v45 = local_1260;
                            if (v45 == 0) {
                                v46 = sub_145810bd0(local_1228);
                                v47 = *(uint32_u *)&local_1228[8];
                                v48 = *(uint32_u *)&local_1228[16];
                                *(uint64_u *)&local_1228[32] = (v46 & 0xffffffffffffff00) | *(uint8_t *)&local_1228[23];
                                local_125c = v47;
                                v49 = v47;
                            } else {
                                v50 = *(ptr_u *)(local_1248 + ((uint64_t)((uint32_t)(uint64_t)v41 % v45) << 3));
                                for (; v50 != NULL; v50 = v50->f0x10_64) {
                                    if ((uint64_t)v41 == v50->f0x0_64) {
                                        local_1240 = local_1248;
                                        v38 = v45;
                                        goto L_b33;
                                    }
                                }
                                v48 = local_1254;
                                v49 = v45;
                            }
                            v51 = v48 + 1;
                            local_1260 = v49;
                            *(uint32_u *)&local_1228[16] = v51;
                            local_1254 = v51;
                            if (v51 != v49 || *(uint8_t *)&local_1228[32] == 0) {
                                v52 = *(ptr_u *)local_1228;
                            } else {
                                v53 = (uint32_t)sub_1400f6200(local_1260);
                                local_125c = v53;
                                v54 = (uint64_t)(uint32_t)v53 << 3;
                                v52 = (void *)sub_144f97130(v53 < 0 ? 0xffffffffffffffff : v54);
                                memset(v52, 0, v54);
                                v55 = *(ptr_u *)local_1228;
                                if (local_1260 != 0) {
                                    v56 = local_1260;
                                    v57 = 0;
                                    do {
                                        v58 = *(ptr_u *)(v55 + (v57 << 3));
                                        while (v58 != NULL) {
                                            v59 = (struct s_141d5f0d0_50 *)v58->f0x10_64;
                                            v60 = v52 + ((uint64_t)(v58->f0x0_32 % local_125c) << 3);
                                            v58->f0x10_64 = *(uint64_u *)v60;
                                            *(ptr_u *)v60 = v58;
                                            v58 = v59;
                                        }
                                        v57 = v57 + 1;
                                    } while (v57 != v56);
                                }
                                *(uint32_u *)&local_1228[8] = local_125c;
                                if (v55 != NULL) {
                                    sub_144d9c130(v55);
                                }
                                v61 = local_125c;
                                *(ptr_u *)local_1228 = v52;
                                local_1260 = v61;
                            }
                            v62 = (uint32_t)(uint64_t)v41 % local_1260;
                            local_1250 = (uint64_t)v52;
                            v63 = v62 << 3;
                            v64 = *(uint64_u *)(v52 + v63);
                            v65 = (struct s_141d5f0d0_48 *)sub_144f97130(24);
                            if (v65 != NULL) {
                                v65->f0x0_64 = (uint64_t)v41;
                                v65->f0x10_64 = v64;
                            }
                            v66 = (void *)local_1250;
                            v38 = local_1260;
                            *(ptr_u *)(v66 + v63) = v65;
                            v39 = local_1230;
                            v65->f0x8_8 = 1;
                            local_1248 = (uint64_t)v66;
                            local_1240 = (uint64_t)v66;
                        }
                    }
                L_b33:
                    if (v35 == NULL || (void *)v41 == v42) goto continue_b40;
                    if (v42 != NULL) {
                        if ((uint8_t)sub_140d1c240(v42, v35->f0x28_64, v41) == 0) goto continue_b40;
                    }
                }
                v67 = *(uint64_u *)local_1168 + v40;
                v68 = ((uint64_t)*(uint32_u *)(v67 + 12) << 32) | *(uint32_u *)(v67 + 28);
                v69 = *(uint64_u *)(v67 + 32);
                local_1178 = *(uint128_t *)v67;
                v70 = sub_1425668c0(v41, v42, v9->f0x18_64, v10, &local_1178, v69, v68, v35);
                v71 = *(uint64_u *)local_1168 + v40;
                v72 = ((uint64_t)*(uint32_u *)(v71 + 12) << 32) | *(uint32_u *)(v71 + 28);
                v73 = *(uint64_u *)(v71 + 32);
                local_1188 = *(uint128_t *)v71;
                v74 = sub_142566100(v41, v42, v9->f0x18_64, v10, &local_1188, v73, v72, v35);
                if ((uint8_t)v70 != 0 || (uint8_t)v74 != 0) {
                    if (v43) {
                        v75 = 0x1ffff;
                    } else {
                        v76 = v41->f0x30_8;
                        v77 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v76 << 3));
                        v78 = (uint32_t)(((uint64_t)v41 - v77->f0x0_64) / v77->f0x8_32) & 0x1ffff;
                        v75 = (((uint32_t)v76 & 0x1f) << 17) | v78 | ((*(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2)) << 5) & 0xffc00000);
                    }
                    v79 = *(uint64_u *)local_1168 + v40;
                    v80 = (void *)(v79 + 32);
                    v81 = *(uint32_u *)v80;
                    v82 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v81 << 4);
                    if (*(uint16_u *)(v82 + 8) != (uint16_t)(v81 >> 16)) {
                        *(uint64_u *)&local_1228[40] = 0;
                    } else {
                        *(uint64_u *)&local_1228[40] = *(uint64_u *)v82;
                    }
                    v83 = *(uint128_t *)v79;
                    v84 = *(uint32_u *)(v79 + 44);
                    *(uint64_u *)&local_11e8[40] = *(uint64_u *)v80;
                    local_1238 = *(uint32_u *)(v79 + 28);
                    sub_1408bb230(local_11e8, *(uint64_u *)((*(uint64_u *)(*(uint64_u *)&local_1228[56] + 8) & 0xfffffffffffffff0) + 56));
                    v85 = *(uint128_t *)(*(uint64_u *)local_1168 + v40 + 16);
                    v86 = *(ptr_u *)&local_1228[48];
                    *(uint64_u *)&local_11e8[32] = *(uint64_u *)local_11e8;
                    v87 = (struct s_144e40a00_0 *)sub_144dd11e0(v86->f0x9c_32);
                    v88 = *(uint128_t *)((void *)v86 + 80);
                    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = rsqrtps(v91);
                    sub_144e40a00(v87, &local_1198);
                    v93 = local_1198;
                    local_11b8 = v85;
                    v94 = v75 & 0x1ffff;
                    v95 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v98 = rsqrtps(v97);
                    local_11a8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v97), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v93), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v88));
                    if (v94 == 0x1ffff) {
                        v99 = NULL;
                    } else {
                        v100 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3));
                        if (v100 != NULL) {
                            v101 = v100->f0x30_32;
                            v102 = *(uint32_u *)(v100->f0x28_64 + ((uint64_t)v94 << 2));
                            v99 = (struct s_145b55c50_2 *)((((v75 >> 22) ^ ((v102 >> 17) & 0x3ff)) | ((v102 & v101) ^ v101)) != 0 ? 0 : v94 * v100->f0x8_32 + v100->f0x0_64);
                        } else {
                            v99 = NULL;
                        }
                    }
                    sub_145b55c50(v9->f0x18_64, local_11e8, v99, &local_11b8, &local_11a8, (uint32_t)v10);
                    v103 = v_fadd32x4(v83, *(uint128_u *)local_11e8);
                    if (v43) {
                        v104 = local_1238;
                        local_1258 = 0;
                    } else {
                        v105 = local_125c;
                        if (v105 == 0) {
                            v104 = local_1238;
                            local_1258 = 0;
                            local_1260 = 0;
                            v38 = 0;
                        } else {
                            v106 = *(ptr_u *)(local_1250 + ((uint64_t)((uint32_t)(uint64_t)v41 % v105) << 3));
                            v104 = local_1238;
                            if (v106 == NULL) {
                                local_1258 = 0;
                            } else {
                                while ((uint64_t)v41 != v106->f0x0_64) {
                                    v106 = (struct s_141d5f0d0_47 *)v106->f0x10_64;
                                    if (v106 == NULL) {
                                        local_1258 = 0;
                                        goto L_141d5fe7b;
                                    }
                                }
                                local_1258 = ((uint64_t)v106 & 0xffffffffffffff00) | 1;
                            }
                        L_141d5fe7b:
                            v107 = local_1250;
                            local_1260 = v105;
                            local_1248 = v107;
                            local_1240 = v107;
                            v38 = v105;
                        }
                    }
                    v108 = *(ptr_u *)&local_11e8[24];
                    v109 = ((uint64_t)(uint32_t)(v83 >> 96) << 32) | v104;
                    sub_145da0080(v108, (uint32_t)v108->f0xa_16 + 1, v108->f0x8_16);
                    v110 = v108->f0x8_16;
                    v111 = (void *)v108->f0x0_64;
                    v112 = *(uint64_u *)&local_1228[40];
                    v113 = *(uint64_u *)&local_11e8[32];
                    v108->f0x8_16 = v110 + 1;
                    v114 = *(uint64_u *)&local_11e8[40];
                    v115 = v111 + (uint64_t)v110 * 112;
                    *(uint32_u *)(v115 + 16) = v75;
                    *(uint64_u *)(v115 + 24) = v112;
                    *(uint64_u *)(v115 + 32) = v113;
                    *(uint64_u *)(v115 + 40) = v114;
                    v116 = local_1258;
                    *(uint128_t *)(v115 + 48) = v83;
                    *(uint128_t *)(v115 + 64) = v103;
                    *(uint128_t *)(v115 + 80) = v85;
                    *(uint64_u *)(v115 + 96) = v109;
                    *(uint8_t *)(v115 + 104) = v70;
                    *(uint8_t *)(v115 + 105) = v116;
                    *(uint32_u *)(v115 + 108) = v84;
                }
                v39 = local_1230;
            continue_b40:
                v37 = v37 + 1;
            } while (v37 != v39);
        }
        sub_145ae9430(local_1228);
    }
    sub_144e510e0(local_1168);
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_498[388] = 0;
    v117 = *(uint64_u *)&local_498[392];
    if ((uint64_t)local_308 != v117 && v117 != 0) {
        sub_144d9c130(v117);
    }
    *(uint32_u *)&local_498[384] = 6;
    *(uint64_u *)&local_498[392] = 0;
    sub_144f67c80(local_938);
    return;
}

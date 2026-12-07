#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442f90c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1442f9090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1458a8d30.h"

void class_1465d5140::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442f90c0_32 *v1;
    uint32_t v2, v8, v14, v23, v75, v124, v128, v135, v139;
    struct s_1442f90c0_33 *v3;
    struct s_1442f90c0_34 *v4;
    struct s_1442f90c0_35 *v5;
    uint64_t v6, v15, v25, v26, v27, v28, v30, v77, v78, v79, v120, v122, v131, v133, v140;
    struct s_140140130_0 *v7;
    uint128_t v9, v10, v11, v12, v13, v22, v34, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v126, v127, v137, v138;
    v256_t v16, v17, v18, v19, v20, v21;
    void *v24, *v32, *v35, *v37, *v73, *v74, *v76, *v119, *v121, *v123, *v125, *v130, *v132, *v134, *v136;
    uint16_t v29, v118, v129;
    struct s_1442f90c0_40 *v31, *v33;
    uint8_t local_17ec[68];
    uint128_t local_17a8;
    uint128_t local_1798;
    uint128_t local_1788;
    uint128_t local_1778;
    uint128_t local_1768;
    uint128_t local_1758;
    uint128_t local_1748;
    uint128_t local_1738;
    uint128_t local_1728;
    uint128_t local_1718;
    uint128_t local_1708;
    uint8_t local_16f8[16];
    uint128_t local_16e8;
    uint8_t local_16a8[37];
    uint8_t local_1678[2032];
    uint8_t local_e78[40];
    uint8_t local_e50[1272];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return;
    }
    v1 = (struct s_1442f90c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442f90c0_33 *)sub_144e58940(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 != 2) {
        return;
    }
    v4 = (struct s_1442f90c0_34 *)sub_144dd7540(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1442f90c0_35 *)sub_145048680(v3->f0x9c_32);
    if (v5 == NULL) {
        v4->f0x557_8 = v4->f0x557_8 & 0xfc;
        return;
    }
    if ((v5->f0x10_8 & 1) != 0) {
        v4->f0x557_8 = v4->f0x557_8 & 0xfc;
        return;
    }
    v6 = sub_144e6ea40(v2);
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v6)));
    if (v3->f0xfa_8 != 8) {
        return;
    }
    *(uint32_u *)local_17ec = 0;
    sub_140140130(v7, 0x3f187c57b, local_17ec);
    v8 = *(uint32_u *)local_17ec;
    if (v8 != 0) {
        if ((uint32_t)sub_144dc06c0(v8) < 51) {
            return;
        }
    }
    *(uint32_u *)local_958 = *(uint32_u *)&g_14abbef40;
    sub_1404b8950(v7, 0x3f187c57b, local_958, 50);
    v9 = *(uint128_t *)&v3->f0x40_32;
    *(ptr_u *)local_16a8 = local_1678;
    *(uint128_u *)&local_16a8[8] = 0;
    *(uint64_u *)&local_16a8[24] = 0x20ffffffff;
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint32_u *)&local_16a8[32] = 0;
    *(uint8_t *)&local_16a8[36] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(v256_u *)&local_1678[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1678 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[40] = 0xffff;
    *(v256_u *)&local_1678[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[104] = 0xffff;
    *(v256_u *)&local_1678[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[168] = 0xffff;
    *(v256_u *)&local_1678[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[232] = 0xffff;
    *(v256_u *)&local_1678[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[296] = 0xffff;
    *(v256_u *)&local_1678[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[360] = 0xffff;
    *(v256_u *)&local_1678[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[424] = 0xffff;
    *(v256_u *)&local_1678[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[488] = 0xffff;
    *(v256_u *)&local_1678[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[552] = 0xffff;
    *(v256_u *)&local_1678[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[616] = 0xffff;
    *(v256_u *)&local_1678[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[680] = 0xffff;
    *(v256_u *)&local_1678[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[744] = 0xffff;
    *(v256_u *)&local_1678[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[808] = 0xffff;
    *(v256_u *)&local_1678[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[872] = 0xffff;
    *(v256_u *)&local_1678[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[936] = 0xffff;
    *(v256_u *)&local_1678[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1000] = 0xffff;
    *(v256_u *)&local_1678[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1064] = 0xffff;
    *(v256_u *)&local_1678[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1128] = 0xffff;
    *(v256_u *)&local_1678[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1192] = 0xffff;
    *(v256_u *)&local_1678[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1256] = 0xffff;
    *(v256_u *)&local_1678[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1320] = 0xffff;
    *(v256_u *)&local_1678[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1384] = 0xffff;
    *(v256_u *)&local_1678[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1448] = 0xffff;
    *(v256_u *)&local_1678[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1512] = 0xffff;
    *(v256_u *)&local_1678[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1576] = 0xffff;
    *(v256_u *)&local_1678[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1640] = 0xffff;
    *(v256_u *)&local_1678[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1704] = 0xffff;
    *(v256_u *)&local_1678[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1768] = 0xffff;
    *(v256_u *)&local_1678[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1832] = 0xffff;
    *(v256_u *)&local_1678[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1896] = 0xffff;
    *(v256_u *)&local_1678[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1960] = 0xffff;
    *(v256_u *)&local_1678[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[2024] = 0xffff;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    ((struct s_14010a590_0 * (*)(FD_ANYARGS))sub_14010a590)(local_e78, 255);
    if (*(uint8_t *)(*(uint64_u *)local_e78 + 30) != 3) {
        memcpy(local_958, local_e78, 1312);
    } else {
        v14 = *(uint32_u *)&local_e78[36];
        *(v256_u *)local_958 = *(v256_u *)local_e78;
        *(uint64_u *)&local_958[32] = 256;
        if (v14 != 0) {
            v15 = (uint64_t)v14 << 2;
            if (v14 >= 257) {
                *(uint32_u *)&local_958[32] = v14;
            }
            memcpy(local_930, local_e50, v15);
            *(uint32_u *)&local_958[36] = v14;
        }
        v16 = *(v256_u *)&local_e50[1056];
        v17 = *(v256_u *)&local_e50[1088];
        v18 = *(v256_u *)&local_e50[1024];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_e50[1101];
        *(v256_u *)&local_930[1088] = v17;
        *(v256_u *)&local_930[1056] = v16;
        v19 = *(v256_u *)&local_e50[1144];
        v20 = *(v256_u *)&local_e50[1176];
        *(v256_u *)&local_930[1024] = v18;
        *(v256_u *)local_4b8 = v19;
        *(v256_u *)&local_4b8[32] = v20;
        v21 = *(v256_u *)&local_e50[1240];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e50[1208];
        *(v256_u *)&local_4b8[96] = v21;
    }
    v22 = v_fmul32x4(v_fmul32x4(v9, u128(0x3e8000003e800000, 0x3e8000003e800000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
    *(ptr_u *)local_16f8 = v3;
    *(ptr_u *)&local_16f8[8] = v1;
    *(ptr_u *)local_958 = local_4b8;
    sub_1451ae770(((struct s_140095710_0 *)(local_958)), local_16f8, 2, 224);
    v23 = *(uint32_u *)&local_16a8[32];
    *(ptr_u *)&local_4b8[376] = local_16a8;
    if (v23 == 3) {
        sub_144e71130(*(uint32_u *)&local_16a8[24]);
        *(uint16_u *)&local_16a8[30] = 0;
        *(uint32_u *)&local_16a8[32] = 0;
        v24 = *(ptr_u *)local_16a8;
        if (v24 == NULL) goto L_b53;
        memset(v24, 0, (uint32_t)*(uint16_u *)&local_16a8[28] << 6);
        if (*(uint16_u *)&local_16a8[28] != 0) {
            v25 = 0;
            v26 = 42;
            do {
                v25 = v25 + 1;
                v27 = *(uint64_u *)local_16a8 + v26;
                *(uint64_u *)(v27 - 10) = 0xffffffff00000000;
                *(uint8_t *)v27 = 0;
                *(uint16_u *)(v27 - 2) = 0xffff;
                v26 = v26 + 64;
            } while (v25 < *(uint16_u *)&local_16a8[28]);
        }
    }
    v28 = *(uint64_u *)local_16a8;
    if (v28 == 0) {
    L_b53:
        sub_144ec6720();
        v29 = *(uint16_u *)&local_16a8[28];
        v30 = (uint32_t)v29 << 6;
        v31 = (struct s_1442f90c0_40 *)sub_144f97130(v30);
        if (v29 != 0 && v31 != NULL) {
            v32 = ((char *)((void *)v31)) + v30;
            v33 = v31;
            do {
                *(v256_u *)(((char *)((void *)v33)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v33 = v256(0, 0, 0, 0);
                v33->f0x20_64 = 0xffffffff00000000;
                v33->f0x28_16 = 0xffff;
                v33 = ((struct s_1400dd220_37 *)(((char *)((void *)v33)) + 64));
            } while (v33 != v32);
        }
        *(ptr_u *)local_16a8 = v31;
        sub_144ec6670();
        *(uint8_t *)&local_16a8[36] = 1;
        v28 = *(uint64_u *)local_16a8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(v28)), *(uint16_u *)&local_16a8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_16a8;
    *(uint64_u *)&local_930[1096] = 0x2002a44;
    *(uint64_u *)&local_930[1112] = 0x80000;
    *(uint64_u *)&local_930[1104] = 0x800000;
    v34 = *(uint128_t *)&v3->f0x40_32;
    v35 = ((char *)((void *)v3)) + 80;
    v36 = *(uint128_t *)v35;
    v37 = ((char *)((void *)v3)) + 96;
    v38 = *(uint128_t *)v37;
    v39 = v3->f0x68_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_shuffle32x4(v38, v_shuffle32x4(v34, v36, 0, 5, 2, 3), 4, 5, 2, 3);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
    v43 = v_fadd32x4(v42, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
    v44 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v41, v42), v43, 0, 1, 2, 7));
    v45 = rsqrtps(v44);
    v46 = v_shuffle32x4(v_shuffle32x4(v36, v38, 4, 5, 2, 3), v34, 2, 0, 5, 4);
    v47 = v_shuffle32x4(v_shuffle32x4(v34, v36, 4, 5, 2, 3), v38, 0, 5, 2, 3);
    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
    v49 = v_fadd32x4(v46, v48);
    v50 = v_fsub32x4(v46, v48);
    v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v52 = v_shuffle32x4(v49, v50, 4, 1, 2, 3);
    v53 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
    v54 = (uint32_t)v51;
    v55 = v3->f0x40_32;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = v3->f0x54_32;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = (uint32_t)v_fcmp_olt32x4(0, v43);
    v60 = v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v50, v44, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v56, v40) & v_fcmp_olt32x4(v58, v40), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v49, v50, 1, 0, 6, 6), v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v56, v58), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v53, v53, 1, 2), v44, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 2, 5, 4), v44, 4, 1, 2, 3)))));
    v61 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v62 = v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v63 = v_fmul32x4(v61, v61);
    v64 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62);
    v65 = v_fmuladd32x4(v_fmul32x4(v63, v63), v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v66 = rsqrtps(v64);
    v67 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v64);
    v68 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    v72 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v70) & v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
    v73 = ((char *)((void *)v3)) + 112;
    local_1738 = *(uint128_t *)v73;
    sub_144dc3790(&local_1738, &local_16e8);
    local_1708 = v_fsub32x4(local_16e8, v22);
    local_1748 = v_fmul32x4(v_select32x4(v61, v_fmuladd32x4(v_fneg32x4(v65), v67, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v67, v65)), v_fadd32x4(v72, v72));
    sub_1458a8d30(((struct s_1458a8d30_0 *)(local_e78)), &local_1708, &local_1748);
    v74 = (void *)sub_144febb80(local_958);
    local_1768 = u128(0x3e4ccccd3e800000, 0x3f0000003e4ccccd);
    local_1758 = u128(0xbe4ccccdbe800000, 0xbf000000be4ccccd);
    sub_14010a690(v74, local_e78, &local_1758, &local_1768);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) == 0) {
        v75 = *(uint32_u *)&local_16a8[24];
        *(uint128_t *)&local_17ec[52] = v22;
        sub_144e71130(v75);
        *(uint16_u *)&local_16a8[30] = 0;
        *(uint32_u *)&local_16a8[32] = 0;
        v76 = *(ptr_u *)local_16a8;
        if (v76 != NULL) {
            memset(v76, 0, (uint32_t)*(uint16_u *)&local_16a8[28] << 6);
            if (*(uint16_u *)&local_16a8[28] != 0) {
                v77 = 0;
                v78 = 42;
                do {
                    v77 = v77 + 1;
                    v79 = *(uint64_u *)local_16a8 + v78;
                    *(uint64_u *)(v79 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v79 = 0;
                    *(uint16_u *)(v79 - 2) = 0xffff;
                    v78 = v78 + 64;
                } while (v77 < *(uint16_u *)&local_16a8[28]);
            }
        }
        v80 = *(uint128_t *)&v3->f0x40_32;
        v81 = *(uint128_t *)v35;
        v82 = *(uint128_t *)v37;
        v83 = v_shuffle32x4(v82, v_shuffle32x4(v80, v81, 0, 5, 2, 3), 4, 5, 2, 3);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 6), v_shuffle32x4(v83, v83, 1, 2, 4, 5));
        v85 = v_fadd32x4(v84, v_shuffle32x4(v83, v83, 0, 1, 6, 4));
        *(uint128_t *)&local_17ec[36] = v85;
        v86 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v83, v84), v85, 0, 1, 2, 7));
        v87 = rsqrtps(v86);
        v88 = v_shuffle32x4(v_shuffle32x4(v81, v82, 4, 5, 2, 3), v80, 2, 0, 5, 4);
        v89 = v_shuffle32x4(v_shuffle32x4(v80, v81, 4, 5, 2, 3), v82, 0, 5, 2, 3);
        v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 4);
        v91 = v_fadd32x4(v88, v90);
        v92 = v_fsub32x4(v88, v90);
        v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v94 = v_shuffle32x4(v91, v92, 4, 1, 2, 3);
        v95 = (uint32_t)v93;
        v96 = v_shuffle32x4(v91, v92, 0, 5, 2, 3);
        *(uint128_t *)&local_17ec[20] = v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 2, 5, 4), v86, 4, 1, 2, 3));
        v97 = v3->f0x40_32;
        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
        v99 = *(uint128_t *)&local_17ec[20];
        *(uint128_t *)&local_17ec[4] = v_fmul32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v96, v96, 1, 2), v86, 0, 5, 2, 3));
        v100 = v3->f0x54_32;
        v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
        v102 = v3->f0x68_32;
        v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
        v104 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_17ec[36]);
        v105 = v_select32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 3, 3, 7, 7), v_shuffle32x4(v92, v86, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v98, v103) & v_fcmp_olt32x4(v101, v103), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v91, v92, 1, 0, 6, 6), v86, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v98, v101), *(uint128_u *)&local_17ec[4], v99)));
        v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v109 = v108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v110 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v111 = v_fmul32x4(v108, v108);
        v112 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v109);
        v113 = v_fmuladd32x4(v_fmul32x4(v111, v111), v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v114 = rsqrtps(v112);
        v115 = rsqrtps(v110);
        v116 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v112) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v112);
        v117 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v110) & v_fmul32x4(v105, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
        local_1778 = *(uint128_t *)v73;
        sub_144dc3790(&local_1778, &local_1728);
        local_1718 = v_fadd32x4(*(uint128_t *)&local_17ec[52], local_1728);
        local_1788 = v_fmul32x4(v_select32x4(v108, v_fmuladd32x4(v_fneg32x4(v113), v116, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v113, v116)), v_fadd32x4(v117, v117));
        sub_1458a8d30(((struct s_1458a8d30_0 *)(&local_16e8)), &local_1718, &local_1788);
        local_17a8 = u128(0x3e4ccccd3e800000, 0x3f0000003e4ccccd);
        local_1798 = u128(0xbe4ccccdbe800000, 0xbf000000be4ccccd);
        sub_14010a690(v74, &local_16e8, &local_1798, &local_17a8);
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) != 0) {
            v118 = *(uint16_u *)&local_16a8[28];
            if (v118 != 0) {
                v119 = *(ptr_u *)local_16a8;
                v120 = (uint32_t)v118 << 6;
                v121 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v122 = 0;
                do {
                    v123 = ((char *)(v119)) + v122;
                    v124 = *(uint32_u *)(((char *)(v123)) + 32);
                    v125 = ((char *)(v121)) + ((uint32_t)(uint16_t)v124 << 4);
                    if (*(uint16_u *)(((char *)(v125)) + 8) != (uint16_t)(v124 >> 16)) goto continue_b43;
                    if (*(uint64_u *)v125 == 0) goto continue_b43;
                    v126 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)(v123)) + 16)), 0, 0, 1, 2, 7);
                    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                    if (!(0.707f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))))) goto continue_b43;
                    v128 = (v4->f0x554_32 & 0xfcffffff) | 0x2000000;
                    v4->f0x554_32 = v128;
                    goto L_b31;
                continue_b43:
                    v122 = v122 + 64;
                } while (v120 != v122);
            }
        }
    } else {
        v129 = *(uint16_u *)&local_16a8[28];
        if (v129 != 0) {
            v130 = *(ptr_u *)local_16a8;
            v131 = (uint32_t)v129 << 6;
            v132 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v133 = 0;
            do {
                v134 = ((char *)(v130)) + v133;
                v135 = *(uint32_u *)(((char *)(v134)) + 32);
                v136 = ((char *)(v132)) + ((uint32_t)(uint16_t)v135 << 4);
                if (*(uint16_u *)(((char *)(v136)) + 8) != (uint16_t)(v135 >> 16)) goto continue_b27;
                if (*(uint64_u *)v136 == 0) goto continue_b27;
                v137 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)(v134)) + 16)), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                if (!(0.707f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))))) goto continue_b27;
                v139 = (v4->f0x554_32 & 0xfcffffff) | 0x1000000;
                v4->f0x554_32 = v139;
                goto L_b31;
            continue_b27:
                v133 = v133 + 64;
            } while (v131 != v133);
        }
    }
L_b31:
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v140 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v140 && v140 != 0) {
        sub_144d9c130(v140);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    sub_144e510e0(((struct class_1463708a0 *)(local_16a8)));
    return;
}

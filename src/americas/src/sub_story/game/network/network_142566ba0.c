#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142566ba0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142566ba0(void *a1, struct s_142566ba0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t xmm15;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v62, v63, v64, v65, v70, v73, v74, v75, v76, v79, v80, v81, v82, v83, v84,
        v85;
    float v13, v27;
    uint32_t v14, v72;
    uint64_t v15, v54, v55, v57, v61, v68, v69, v86;
    v256_t v16, v17, v18, v19, v20, v21;
    uint16_t v56, v67;
    struct s_142566ba0_34 *v58, *v60;
    void *v59, *v66;
    int32_t v71, v78;
    bool v77;
    uint8_t local_1288[64];
    uint8_t local_1248[80];
    uint8_t local_11f8[96];
    uint128_t local_1198;
    uint8_t local_1188[40];
    uint8_t local_1160[8];
    uint8_t local_1158[2032];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    if (a1 == NULL) {
        local_1198 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_1198, local_958);
        v1 = *(uint128_t *)a4;
        v2 = v_fsub32x4(*(uint128_t *)local_958, *(uint128_u *)a3);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fsub32x4(v1, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v12 = *(uint128_t *)(a1 + 80);
    }
    v13 = as_f32(a5);
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_144f63ee0(local_1188);
    if (*(uint8_t *)(*(uint64_u *)local_1188 + 30) != 3) {
        memcpy(local_958, local_1188, 1296);
    } else {
        v14 = *(uint32_u *)&local_1188[36];
        *(v256_u *)local_958 = *(v256_u *)local_1188;
        *(uint64_u *)&local_958[32] = 256;
        if (v14 != 0) {
            v15 = (uint64_t)v14 << 2;
            if (v14 >= 257) {
                *(uint32_u *)&local_958[32] = v14;
            }
            memcpy(local_930, local_1160, v15);
            *(uint32_u *)&local_958[36] = v14;
        }
        v16 = *(v256_u *)&local_1158[1048];
        v17 = *(v256_u *)&local_1158[1080];
        v18 = *(v256_u *)&local_1158[1016];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_1158[1093];
        *(v256_u *)&local_930[1088] = v17;
        *(v256_u *)&local_930[1056] = v16;
        v19 = *(v256_u *)&local_1158[1136];
        v20 = *(v256_u *)&local_1158[1168];
        *(v256_u *)&local_930[1024] = v18;
        *(v256_u *)local_4b8 = v19;
        *(v256_u *)&local_4b8[32] = v20;
        v21 = *(v256_u *)&local_1158[1216];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_1158[1200];
        *(v256_u *)&local_4b8[80] = v21;
    }
    *(ptr_u *)local_958 = local_4b8;
    *(uint64_u *)&local_930[1096] = 0x400061820c2;
    *(uint64_u *)&local_930[1104] = 0x200000;
    *(uint8_t *)&local_930[1129] = 0;
    *(uint32_u *)&local_4b8[368] = 1;
    sub_1401f2520(local_958, a2->f0x38_64);
    v22 = (uint128_t)as_u32(v13 * -0.8f);
    *(ptr_u *)&local_1288[48] = a4;
    *(uint128_t *)&local_1248[16] = v_shuffle32x4(v22, v22, 0, -1, -1, 4);
    v23 = (uint128_t)as_u32(v13 * 0.8f);
    *(uint128_t *)&local_1248[32] = v_shuffle32x4(v23, v23, 0, -1, -1, 4);
    v24 = (uint128_t)as_u32(v13 * 0.4f);
    *(uint128_t *)&local_1248[48] = v_shuffle32x4(v24, v24, -1, 4, -1, -1);
    v25 = v_shuffle64x2(v12, v12, 1, 2);
    v26 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = f32_max_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v25));
    v28 = v_shuffle32x4(v12, v12, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    *(uint128_t *)&local_1248[64] = v_shuffle32x4(insert128(v26, as_u32(v27), 0, 32), (uint128_t)as_u32(v13 * -0.4f), -1, 4, -1, -1);
    if (!(v27 > 0.5f)) {
        v30 = v_fmul32x4(v12, 0x3f800000);
        v31 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
        v32 = 0x3f800000;
    } else {
        v31 = v_fmul32x4(v29, u128(0x3f800000, 0x0));
        v32 = 0x3f80000000000000;
    }
    v33 = v_fmuladd32x4(v28, v32, v31);
    v34 = *(uint128_t *)a3;
    *(uint64_u *)&local_1288[40] = 0;
    v35 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
    v37 = v_fmuladd32x4(v36, v28, v_fmul32x4(v35, v29));
    v38 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v40 = v_fmuladd32x4(v_fneg32x4(v39), v36, v_fmul32x4(v38, v35));
    v41 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v39));
    v42 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = 0;
    do {
        *(ptr_u *)local_1188 = local_1158;
        *(uint128_u *)&local_1188[8] = 0;
        *(uint64_u *)&local_1188[24] = 0x20ffffffff;
        *(uint32_u *)&local_1188[32] = 0;
        *(uint8_t *)&local_1188[36] = 0;
        *(v256_u *)&local_1158[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1158 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[32] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[40] = 0xffff;
        *(v256_u *)&local_1158[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[96] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[104] = 0xffff;
        *(v256_u *)&local_1158[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[160] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[168] = 0xffff;
        *(v256_u *)&local_1158[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[224] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[232] = 0xffff;
        *(v256_u *)&local_1158[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[288] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[296] = 0xffff;
        *(v256_u *)&local_1158[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[352] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[360] = 0xffff;
        *(v256_u *)&local_1158[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[416] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[424] = 0xffff;
        *(v256_u *)&local_1158[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[480] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[488] = 0xffff;
        *(v256_u *)&local_1158[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[544] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[552] = 0xffff;
        *(v256_u *)&local_1158[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[608] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[616] = 0xffff;
        *(v256_u *)&local_1158[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[672] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[680] = 0xffff;
        *(v256_u *)&local_1158[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[736] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[744] = 0xffff;
        *(v256_u *)&local_1158[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[800] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[808] = 0xffff;
        *(v256_u *)&local_1158[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[864] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[872] = 0xffff;
        *(v256_u *)&local_1158[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[928] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[936] = 0xffff;
        *(v256_u *)&local_1158[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[992] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1000] = 0xffff;
        *(v256_u *)&local_1158[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1064] = 0xffff;
        *(v256_u *)&local_1158[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1128] = 0xffff;
        *(v256_u *)&local_1158[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1192] = 0xffff;
        *(v256_u *)&local_1158[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1256] = 0xffff;
        *(v256_u *)&local_1158[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1320] = 0xffff;
        *(v256_u *)&local_1158[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1384] = 0xffff;
        *(v256_u *)&local_1158[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1448] = 0xffff;
        *(v256_u *)&local_1158[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1512] = 0xffff;
        *(v256_u *)&local_1158[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1576] = 0xffff;
        *(v256_u *)&local_1158[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1640] = 0xffff;
        *(v256_u *)&local_1158[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1704] = 0xffff;
        *(v256_u *)&local_1158[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1768] = 0xffff;
        *(v256_u *)&local_1158[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1832] = 0xffff;
        *(v256_u *)&local_1158[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1896] = 0xffff;
        *(v256_u *)&local_1158[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1960] = 0xffff;
        *(v256_u *)&local_1158[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[2024] = 0xffff;
        *(ptr_u *)&local_4b8[376] = local_1188;
        v55 = *(uint64_u *)local_1188;
        if (v55 == 0) {
            sub_144ec6720();
            v56 = *(uint16_u *)&local_1188[28];
            v57 = (uint32_t)v56 << 6;
            v58 = (struct s_142566ba0_34 *)sub_144f97130(v57);
            if (v56 != 0 && v58 != NULL) {
                v59 = (void *)v58 + v57;
                v60 = v58;
                do {
                    *(v256_u *)((void *)v60 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v60 = v256(0, 0, 0, 0);
                    v60->f0x20_64 = 0xffffffff00000000;
                    v60->f0x28_16 = 0xffff;
                    v60 = (void *)v60 + 64;
                } while (v60 != v59);
            }
            *(ptr_u *)local_1188 = v58;
            sub_144ec6670();
            *(uint8_t *)&local_1188[36] = 1;
            v55 = *(uint64_u *)local_1188;
        }
        sub_144f65500(*(uint64_u *)local_958, v55, *(uint16_u *)&local_1188[28], 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_1188;
        v61 = (uint64_t)local_1288 + (v54 << 4);
        v62 = *(uint32_u *)(v61 + 80);
        v63 = *(uint32_u *)(v61 + 84);
        v64 = *(uint32_u *)(v61 + 88);
        v65 = v_fsub32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v40), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v37), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v41), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v34))), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v12));
        v66 = (void *)sub_144febb80(local_958);
        *(uint128_t *)local_11f8 = v65;
        *(uint128_t *)&local_11f8[16] = v_fadd32x4(v65, v12);
        *(uint64_u *)local_1248 = 0x3c23d70a3c23d70a;
        *(uint64_u *)&local_1248[8] = 0x3c23d70a3c23d70a;
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v66, local_11f8, local_1248, 0);
        if ((uint8_t)sub_1400d0610(local_958, 0) == 0) goto continue_b27;
        v67 = *(uint16_u *)&local_1188[30];
        if (v67 != 0) {
            *(uint64_u *)&local_1288[56] = v54;
            v68 = (uint32_t)v67 << 6;
            v69 = 0;
            v70 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v71 = 0xffffffff;
            v72 = 0;
            do {
                if (sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_1188 + v69 + 32)) != (uint64_t)a2) goto continue_b22;
                v73 = *(uint128_t *)(*(uint64_u *)local_1188 + v69);
                v74 = v_shuffle32x4(v_fmul32x4(v73, v12), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = (v_fcmp_uge32x4(v76, v70) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                if (!v77) {
                    v76 = v70;
                    v73 = xmm15;
                }
                v70 = v76;
                xmm15 = v73;
                v71 = v77 ? v72 : (uint32_t)v71;
            continue_b22:
                v69 = v69 + 64;
                v72 = v72 + 1;
            } while (v68 != v69);
            v54 = *(uint64_u *)&local_1288[56];
            if (v71 >= 0) {
                v78 = *(uint64_u *)&local_1288[40];
                *(uint64_u *)&local_1288[40] = (uint32_t)(v78 + 1);
                *(uint128_t *)(local_1288 + ((int64_t)v78 << 4) + 176) = xmm15;
            }
        }
    continue_b27:
        sub_144e510e0(local_1188);
        v54 = v54 + 1;
    } while (v54 != 4);
    if (*(uint32_u *)&local_1288[40] == 4) {
        v79 = v_fsub32x4(*(uint128_t *)&local_11f8[48], *(uint128_u *)&local_11f8[32]);
        v80 = v_fsub32x4(*(uint128_t *)&local_11f8[80], *(uint128_u *)&local_11f8[64]);
        v81 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7)), v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_shuffle32x4(v79, v79, 2, 0, 5, 7)));
        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = rsqrtps(v84);
        *(uint128_t *)*(uint64_u *)&local_1288[48] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v81);
    }
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v86 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v86 && v86 != 0) {
        sub_144d9c130(v86);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    return;
}

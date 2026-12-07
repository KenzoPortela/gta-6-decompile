#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c300a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint128_t sub_143c300a0(struct s_143c300a0_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2, v30, v39, v40, v41, v42, v44, v58;
    uint128_t v3, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_143c300a0_32 *v4;
    void *v5, *v38, *v46, *v48;
    float v7;
    uint32_t v29, v37;
    v256_t v31, v32, v33, v34, v35, v36;
    uint16_t v43;
    struct s_143c300a0_35 *v45, *v47;
    uint128_t local_1628;
    uint128_t local_1618;
    uint128_t local_1608;
    uint8_t local_15f8[40];
    uint8_t local_15d0[1133];
    uint8_t local_1158[400];
    uint8_t local_fc8[572];
    uint8_t local_d88[40];
    uint8_t local_d60[1224];
    uint8_t local_898[37];
    uint8_t local_868[2032];

    __chkstk();
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_15f8 = v1;
    *(uint64_u *)&local_15f8[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_143c300a0_32 *)sub_1407ba630(local_15f8);
        if (v4 == NULL || v4->f0x38_64 == 0) {
            return 0;
        }
        v5 = (void *)v4 + 112;
        v6 = *(uint128_t *)a2;
        local_1608 = *(uint128_t *)v5;
        sub_144dc3790(&local_1608, local_15f8);
        v7 = *(float_u *)&local_15f8[8];
        v8 = VCALL(v4, 66)(v4, local_15f8);
        v9 = v_shuffle32x4(v6, insert128(v8, as_u32(as_f32((uint32_t)v8) + v7), 0, 32), 0, 1, 4, 3);
        v10 = v_shuffle32x4(v6, (uint128_t)as_u32(v7 - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 66))(v4))), 0, 1, 4, 3);
        if (a3 == 0) {
            v11 = *(uint128_t *)v5;
            v12 = (uint32_t)v6;
            v13 = *(uint128_t *)((void *)v4 + 96);
            v14 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)((void *)v4 + 80), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 64), v11));
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v14);
            v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
            v18 = v_shuffle32x4(v16, v11, 0, 1, 2, 7);
            v19 = v_fround_rtz32x4(v_fmul32x4(v17, v18));
            v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
            v21 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = v_fmuladd32x4(v13, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v14);
            v24 = v_shuffle32x4(v23, v11, 0, 1, 2, 7);
            v25 = v_fround_rtz32x4(v_fmul32x4(v17, v24));
            v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
            v27 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v27);
            v9 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v21);
        }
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
        *(uint32_u *)&local_1158[368] = 0;
        *(uint128_u *)&local_1158[376] = 0;
        *(ptr_u *)&local_1158[392] = local_fc8;
        *(uint32_u *)&local_1158[384] = 6;
        *(uint64_u *)&local_fc8[48] = 128;
        *(uint32_u *)&local_fc8[568] = 0;
        ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_d88, 255);
        if (*(uint8_t *)(*(uint64_u *)local_d88 + 30) != 3) {
            memcpy(local_15f8, local_d88, 1264);
        } else {
            v29 = *(uint32_u *)&local_d88[36];
            *(v256_u *)local_15f8 = *(v256_u *)local_d88;
            *(uint64_u *)&local_15f8[32] = 256;
            if (v29 != 0) {
                v30 = (uint64_t)v29 << 2;
                if (v29 >= 257) {
                    *(uint32_u *)&local_15f8[32] = v29;
                }
                memcpy(local_15d0, local_d60, v30);
                *(uint32_u *)&local_15f8[36] = v29;
            }
            v31 = *(v256_u *)&local_d60[1024];
            v32 = *(v256_u *)&local_d60[1101];
            v33 = *(v256_u *)&local_d60[1088];
            *(v256_u *)&local_15d0[1056] = *(v256_u *)&local_d60[1056];
            v34 = *(v256_u *)&local_d60[1144];
            *(v256_u *)&local_15d0[1101] = v32;
            *(v256_u *)&local_15d0[1088] = v33;
            *(v256_u *)&local_15d0[1024] = v31;
            v35 = *(v256_u *)&local_d60[1176];
            *(v256_u *)local_1158 = v34;
            v36 = *(v256_u *)&local_d60[1192];
            *(v256_u *)&local_1158[32] = v35;
            *(v256_u *)&local_1158[48] = v36;
        }
        v37 = *(uint32_u *)&local_898[32];
        *(ptr_u *)local_15f8 = local_1158;
        *(ptr_u *)&local_1158[376] = local_898;
        if (v37 == 3) {
            sub_144e71130(*(uint32_u *)&local_898[24]);
            *(uint16_u *)&local_898[30] = 0;
            *(uint32_u *)&local_898[32] = 0;
            v38 = *(ptr_u *)local_898;
            if (v38 == NULL) goto L_b29;
            memset(v38, 0, (uint32_t)*(uint16_u *)&local_898[28] << 6);
            if (*(uint16_u *)&local_898[28] != 0) {
                v39 = 0;
                v40 = 42;
                do {
                    v39 = v39 + 1;
                    v41 = *(uint64_u *)local_898 + v40;
                    *(uint64_u *)(v41 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v41 = 0;
                    *(uint16_u *)(v41 - 2) = 0xffff;
                    v40 = v40 + 64;
                } while (v39 < *(uint16_u *)&local_898[28]);
            }
        }
        v42 = *(uint64_u *)local_898;
        if (v42 == 0) {
        L_b29:
            sub_144ec6720();
            v43 = *(uint16_u *)&local_898[28];
            v44 = (uint32_t)v43 << 6;
            v45 = (struct s_143c300a0_35 *)sub_144f97130(v44);
            if (v43 != 0 && v45 != NULL) {
                v46 = (void *)v45 + v44;
                v47 = v45;
                do {
                    *(v256_u *)((void *)v47 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v47 = v256(0, 0, 0, 0);
                    v47->f0x20_64 = 0xffffffff00000000;
                    v47->f0x28_16 = 0xffff;
                    v47 = (void *)v47 + 64;
                } while (v47 != v46);
            }
            *(ptr_u *)local_898 = v45;
            sub_144ec6670();
            *(uint8_t *)&local_898[36] = 1;
            v42 = *(uint64_u *)local_898;
        }
        sub_144f65500(*(uint64_u *)local_15f8, v42, *(uint16_u *)&local_898[28], 0);
        *(ptr_u *)(*(uint64_u *)local_15f8 + 16) = local_898;
        v48 = (void *)sub_144febb80(local_15f8);
        local_1628 = v10;
        local_1618 = v9;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v48, &local_1618, &local_1628, 0);
        *(uint32_u *)&local_1158[368] = 1;
        ((void (*)(FD_ANYARGS))sub_140ea2430)(local_15f8, v4, 0, 0);
        if ((uint8_t)sub_1400d0610(local_15f8, 0) == 0) {
            v3 = 0;
        } else {
            v49 = *(uint128_t *)*(uint64_u *)local_898;
            if ((uint8_t)a4 == 0) {
                v50 = *(uint128_t *)v5;
                v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v52 = v_fadd32x4(v49, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v51, v51, 1, 3)), 0x4200000042000000, v_fneg32x4(v50)));
                v53 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)((void *)v4 + 64)), 0, 0, 1, 2, 7);
                v54 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)((void *)v4 + 80)), 0, 0, 1, 2, 7);
                v55 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)((void *)v4 + 96)), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
            }
            v3 = v_shuffle64x2(v49, v49, 1, 2);
        }
        *(uint64_u *)&local_fc8[48] = 128;
        *(uint32_u *)&local_1158[388] = 0;
        v58 = *(uint64_u *)&local_1158[392];
        if ((uint64_t)local_fc8 != v58 && v58 != 0) {
            sub_144d9c130(v58);
        }
        *(uint32_u *)&local_1158[384] = 6;
        *(uint64_u *)&local_1158[392] = 0;
        sub_144f67c80(local_15f8);
        sub_144e510e0(local_898);
    }
    return v3;
}

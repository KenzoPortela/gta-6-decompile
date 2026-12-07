#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f80350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/script/script_14084c290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453b7700.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141f80350(struct s_141f80350_0 *a1, struct s_141f80350_1 *a2, struct s_141f80350_2 *a3, uint128_t a4, uint64_t a5)
{
    uint32_t v1, v9, v31;
    uint64_t v2, v10, v12, v34, v45, v46, v50;
    v256_t v3, v4, v5, v6, v7, v8, v42, v49;
    uint16_t v11, v43;
    struct s_141f80350_35 *v13, *v15;
    void *v14, *v22, *v25, *v40, *v41, *v44, *v47;
    struct s_141f80350_33 *v16;
    uint128_t v17, v18, v19, v20, v21, v23, v24, v26, v27, v28, v29, v30, v32, v33, v35, v36, v37, v38,
        v39;
    float v48;
    uint32_t local_16a0;
    uint32_t local_169c;
    uint128_t local_1698;
    uint128_t local_1688;
    uint128_t local_1678;
    uint128_t local_1668;
    uint8_t local_1658[40];
    uint8_t local_1630[1256];
    uint8_t local_1148[40];
    uint8_t local_1120[1133];
    uint8_t local_ca8[400];
    uint8_t local_b18[572];
    uint8_t local_8d8[37];
    uint8_t local_8a8[2032];

    __chkstk();
    *(ptr_u *)local_8d8 = local_8a8;
    *(uint128_u *)&local_8d8[8] = 0;
    *(uint64_u *)&local_8d8[24] = 0x20ffffffff;
    *(uint32_u *)&local_8d8[32] = 0;
    *(uint8_t *)&local_8d8[36] = 0;
    *(v256_u *)&local_8a8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_8a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[40] = 0xffff;
    *(v256_u *)&local_8a8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[104] = 0xffff;
    *(v256_u *)&local_8a8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[168] = 0xffff;
    *(v256_u *)&local_8a8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[232] = 0xffff;
    *(v256_u *)&local_8a8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[296] = 0xffff;
    *(v256_u *)&local_8a8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[360] = 0xffff;
    *(v256_u *)&local_8a8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[424] = 0xffff;
    *(v256_u *)&local_8a8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[488] = 0xffff;
    *(v256_u *)&local_8a8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[552] = 0xffff;
    *(v256_u *)&local_8a8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[616] = 0xffff;
    *(v256_u *)&local_8a8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[680] = 0xffff;
    *(v256_u *)&local_8a8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[744] = 0xffff;
    *(v256_u *)&local_8a8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[808] = 0xffff;
    *(v256_u *)&local_8a8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[872] = 0xffff;
    *(v256_u *)&local_8a8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[936] = 0xffff;
    *(v256_u *)&local_8a8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1000] = 0xffff;
    *(v256_u *)&local_8a8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1064] = 0xffff;
    *(v256_u *)&local_8a8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1128] = 0xffff;
    *(v256_u *)&local_8a8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1192] = 0xffff;
    *(v256_u *)&local_8a8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1256] = 0xffff;
    *(v256_u *)&local_8a8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1320] = 0xffff;
    *(v256_u *)&local_8a8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1384] = 0xffff;
    *(v256_u *)&local_8a8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1448] = 0xffff;
    *(v256_u *)&local_8a8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1512] = 0xffff;
    *(v256_u *)&local_8a8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1576] = 0xffff;
    *(v256_u *)&local_8a8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1640] = 0xffff;
    *(v256_u *)&local_8a8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1704] = 0xffff;
    *(v256_u *)&local_8a8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1768] = 0xffff;
    *(v256_u *)&local_8a8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1832] = 0xffff;
    *(v256_u *)&local_8a8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1896] = 0xffff;
    *(v256_u *)&local_8a8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1960] = 0xffff;
    *(v256_u *)&local_8a8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[2024] = 0xffff;
    *(uint32_u *)&local_ca8[368] = 0;
    *(uint128_u *)&local_ca8[376] = 0;
    *(ptr_u *)&local_ca8[392] = local_b18;
    *(uint32_u *)&local_ca8[384] = 6;
    *(uint64_u *)&local_b18[48] = 128;
    *(uint32_u *)&local_b18[568] = 0;
    ((struct s_144f63ee0_0 * (*)(FD_ANYARGS))sub_144f63ee0)(local_1658, 255);
    if (*(uint8_t *)(*(uint64_u *)local_1658 + 30) != 3) {
        memcpy(local_1148, local_1658, 1296);
    } else {
        v1 = *(uint32_u *)&local_1658[36];
        *(v256_u *)local_1148 = *(v256_u *)local_1658;
        *(uint64_u *)&local_1148[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_1148[32] = v1;
            }
            memcpy(local_1120, local_1630, v2);
            *(uint32_u *)&local_1148[36] = v1;
        }
        v3 = *(v256_u *)&local_1630[1056];
        v4 = *(v256_u *)&local_1630[1088];
        v5 = *(v256_u *)&local_1630[1024];
        *(v256_u *)&local_1120[1101] = *(v256_u *)&local_1630[1101];
        *(v256_u *)&local_1120[1088] = v4;
        *(v256_u *)&local_1120[1056] = v3;
        v6 = *(v256_u *)&local_1630[1144];
        v7 = *(v256_u *)&local_1630[1176];
        *(v256_u *)&local_1120[1024] = v5;
        *(v256_u *)local_ca8 = v6;
        *(v256_u *)&local_ca8[32] = v7;
        v8 = *(v256_u *)&local_1630[1224];
        *(v256_u *)&local_ca8[64] = *(v256_u *)&local_1630[1208];
        *(v256_u *)&local_ca8[80] = v8;
    }
    v9 = *(uint32_u *)&local_8d8[32];
    *(ptr_u *)local_1148 = local_ca8;
    *(ptr_u *)&local_ca8[376] = local_8d8;
    if (v9 == 3) {
        sub_144e710b0(local_8d8);
    }
    v10 = *(uint64_u *)local_8d8;
    if (v10 == 0) {
        sub_144ec6720();
        v11 = *(uint16_u *)&local_8d8[28];
        v12 = (uint32_t)v11 << 6;
        v13 = (struct s_141f80350_35 *)sub_144f97130(v12);
        if (v11 != 0 && v13 != NULL) {
            v14 = (void *)v13 + v12;
            v15 = v13;
            do {
                *(v256_u *)((void *)v15 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v15 = v256(0, 0, 0, 0);
                v15->f0x20_64 = 0xffffffff00000000;
                v15->f0x28_16 = 0xffff;
                v15 = (void *)v15 + 64;
            } while (v15 != v14);
        }
        *(ptr_u *)local_8d8 = v13;
        sub_144ec6670();
        *(uint8_t *)&local_8d8[36] = 1;
        v10 = *(uint64_u *)local_8d8;
    }
    v16 = (struct s_141f80350_33 *)a5;
    sub_144f65500(*(uint64_u *)local_1148, v10, *(uint16_u *)&local_8d8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1148 + 16) = local_8d8;
    *(uint64_u *)&local_1120[1104] = 0x20000c0;
    *(uint64_u *)&local_1120[1096] = 32;
    v17 = a2->f0x6c_32;
    v18 = *(uint128_t *)a3;
    v19 = a2->f0x70_32;
    v20 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v18);
    v21 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18);
    v22 = (void *)sub_144febb80(local_1148);
    v23 = (uint32_t)a4;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)local_1658 = v20;
    local_1698 = v24;
    *(uint128_t *)&local_1658[16] = v21;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v22, local_1658, &local_1698, 0);
    if ((uint8_t)sub_1400d0610(local_1148, 0) == 0) {
        if (a2->f0xd0_64 != 0) {
            v25 = (void *)a2 + 32;
            v26 = *(uint128_t *)v25;
            local_169c = 0;
            local_16a0 = 0;
            sub_1404532f0(a1->f0x20_64, &local_169c, &local_16a0);
            v27 = (uint128_t)as_u32(f32_max_x86(as_f32(local_169c), as_f32(local_16a0)));
            v28 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 48));
            local_1678 = v_fsub32x4(v21, v20);
            local_1668 = v20;
            v29 = v_shuffle32x4(v_fmul32x4(v26, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            local_1688 = v_shuffle32x4(v26, v_fadd32x4(v24, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), 0, 1, 2, 7);
            sub_1453b7700(&local_1698, &local_1668, &local_1678, &local_1688, local_1658);
            if (local_1698 == 0) {
                v31 = 0;
            } else {
                v32 = v_fsub32x4(v20, v21);
                v33 = *(uint128_t *)v25;
                v34 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 560);
                v35 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = rsqrtps(v37);
                v39 = *(uint128_t *)local_1658;
                v16->f0x2a_8 = 1;
                v16->f0x20_64 = 0xffffffff00000000;
                *(uint128_t *)v16 = v_shuffle32x4(v28, *(uint128_u *)v16, 0, 1, 2, 7);
                v40 = (void *)v16 + 16;
                *(uint128_t *)v40 = v_shuffle32x4(v33, *(uint128_u *)v40, 0, 1, 2, 7);
                v16->f0x2c_32 = v39;
                *(uint128_t *)((void *)v16 + 48) = v_shuffle32x4(v33, v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39)), 0, 1, 2, 7);
                v16->f0xc_32 = (uint32_t)(v34 >> 32);
                v16->f0x1c_32 = v34;
                v31 = 1;
            }
        } else {
            v31 = 0;
        }
    } else {
        v41 = *(ptr_u *)local_8d8;
        v31 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        v42 = *(v256_u *)v41;
        *(v256_u *)&v16->f0x20_64 = *(v256_u *)(v41 + 32);
        *(v256_u *)v16 = v42;
        v43 = *(uint16_u *)&local_8d8[30];
        if (v43 >= 2) {
            v44 = v41 + 72;
            v45 = (uint64_t)((uint32_t)v43 << 6) - 64;
            v46 = 0;
            do {
                v47 = v44 + v46;
                v48 = a3->f0x8_f32;
                if (as_f32((uint32_t)((uint128_t)as_u32(v16->f0x8_f32 - v48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + -0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v47 - v48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v49 = *(v256_u *)(v47 - 8);
                    *(v256_u *)&v16->f0x20_64 = *(v256_u *)(v47 + 24);
                    *(v256_u *)v16 = v49;
                }
                v46 = v46 + 64;
            } while (v45 != v46);
        }
    }
    *(uint64_u *)&local_b18[48] = 128;
    *(uint32_u *)&local_ca8[388] = 0;
    v50 = *(uint64_u *)&local_ca8[392];
    if ((uint64_t)local_b18 != v50 && v50 != 0) {
        sub_144d9c130(v50);
    }
    *(uint32_u *)&local_ca8[384] = 6;
    *(uint64_u *)&local_ca8[392] = 0;
    sub_144f67c80(local_1148);
    sub_144e510e0(local_8d8);
    return v31;
}

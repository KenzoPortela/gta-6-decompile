#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b4c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1443b4c30(struct s_1443b4c30_0 *a1)
{
    struct s_1443b4c30_32 *v1;
    uint64_t v2, v41, v44, v46;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v45,
        v47;
    struct s_1443b4c30_34 *v10;
    bool v11;
    struct s_1443b4c30_35 *v42;
    uint8_t local_1b8[32];
    uint8_t local_198[8];
    uint8_t local_190[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32;
    local_78 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_78, &local_f8);
    v3 = *(uint128_t *)(v2 + 80);
    v4 = local_f8;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = *(ptr_u *)(sub_144e63d10(*(uint32_u *)(v2 + 156)) + 2344);
    v11 = v10 == NULL;
    if (v11 || v10->f0xc_8 != 4) {
        v12 = v4;
    } else {
        v13 = v10->f0xb0_32;
        v12 = v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v4);
    }
    local_68 = v12;
    local_88 = v9;
    if ((uint8_t)sub_1443b50a0(a1, &local_68, &local_88) != 0) {
        v14 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v4);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v14 = v9;
        }
        a1->f0x29_8 = 0;
        v17 = *(uint128_t *)(v2 + 64);
        v18 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v14);
        v23 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
        local_148 = local_f8;
        v28 = v_fmul32x4(v27, v17);
        v29 = v_fmuladd32x4(v_fneg32x4(v17), v27, u128(0x8000000080000000, 0x8000000080000000));
        v30 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_128 = v30;
        local_108 = v28;
        local_118 = v29;
        if (!v11 && v10->f0xc_8 == 4) {
            v31 = v10->f0xb4_32;
            local_148 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v9, local_148);
        }
        *(ptr_u *)&local_190[40] = &local_f8;
        *(ptr_u *)&local_190[48] = &local_f8;
        *(uint32_u *)local_190 = 2;
        *(ptr_u *)&local_190[56] = &local_148;
        *(ptr_u *)&local_190[8] = &local_108;
        v32 = v_shuffle32x4(v_fmul32x4(v28, v22), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v22, v29), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v22, v30), 0, 0, 1, 2, 7);
        *(ptr_u *)&local_190[16] = &local_118;
        v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        *(ptr_u *)&local_190[24] = &local_128;
        *(uint64_u *)local_198 = 0x100000000;
        v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        local_e8 = v38;
        local_d8 = v39;
        local_c8 = v40;
        if ((v_fcmp_uge32x4(v38, v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_140135d00(&local_c8, &local_e8);
            sub_1407981c0(local_190, local_198);
            v38 = local_e8;
            v39 = local_d8;
        }
        if ((v_fcmp_uge32x4(v38, v39) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_140135d00(&local_d8, &local_e8);
            sub_1407981c0(&local_198[4], local_198);
            v39 = local_d8;
        }
        if ((v_fcmp_uge32x4(v39, local_c8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_140135d00(&local_c8, &local_d8);
            sub_1407981c0(local_190, &local_198[4]);
        }
        v41 = (uint64_t)local_1b8 + ((int64_t)*(int32_u *)local_198 << 3);
        v42 = *(ptr_u *)(v41 + 48);
        v43 = *(uint128_t *)v42;
        local_138 = *(uint128_t *)*(uint64_u *)(v41 + 80);
        local_98 = v43;
        if ((uint8_t)sub_1443b50a0(a1, &local_138, &local_98) != 0) {
            v44 = (uint64_t)local_1b8 + ((int64_t)*(int32_u *)&local_198[4] << 3);
            v42 = *(ptr_u *)(v44 + 48);
            v45 = *(uint128_t *)v42;
            local_138 = *(uint128_t *)*(uint64_u *)(v44 + 80);
            local_a8 = v45;
            if ((uint8_t)sub_1443b50a0(a1, &local_138, &local_a8) != 0) {
                v46 = (uint64_t)local_1b8 + ((int64_t)*(int32_u *)local_190 << 3);
                v42 = *(ptr_u *)(v46 + 48);
                v47 = *(uint128_t *)v42;
                local_138 = *(uint128_t *)*(uint64_u *)(v46 + 80);
                local_b8 = v47;
                if ((uint8_t)sub_1443b50a0(a1, &local_138, &local_b8) != 0) {
                    a1->f0x2a_8 = 0;
                    a1->f0x28_8 = 1;
                    return;
                }
            }
        }
        *(uint128_t *)v42 = v_fmuladd32x4(v22, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), *(uint128_u *)v42);
        a1->f0x2a_8 = 1;
        a1->f0x2c_32 = (uint32_t)as_u128(atan2f(*(uint128_u *)v42 ^ u128(0x8000000080000000, 0x8000000080000000), v42->f0x4_32));
        a1->f0x28_8 = 1;
        return;
    }
    a1->f0x2a_8 = 1;
    a1->f0x28_16 = 257;
    return;
}

int32_t sub_1443b50a0(struct s_1443b50a0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v11, v12;
    uint32_t v3, v14, v25, v28, v29;
    uint64_t v4, v16, v17, v18, v19, v21, v26, v30, v31;
    v256_t v5, v6, v7, v8, v9, v10;
    struct s_1443b50a0_33 *v13;
    void *v15, *v23;
    uint16_t v20;
    struct s_1443b50a0_36 *v22, *v24;
    struct s_1443b50a0_35 *v27;
    uint8_t local_1138[32];
    uint128_t local_1118;
    uint8_t local_1108[40];
    uint8_t local_10e0[8];
    uint8_t local_10d8[2032];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    v1 = a1->f0x20_32;
    v2 = v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2);
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(local_1108);
    if (*(uint8_t *)(*(uint64_u *)local_1108 + 30) != 3) {
        memcpy(local_8d8, local_1108, 1296);
    } else {
        v3 = *(uint32_u *)&local_1108[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_1108;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8d8[32] = v3;
            }
            memcpy(local_8b0, local_10e0, v4);
            *(uint32_u *)&local_8d8[36] = v3;
        }
        v5 = *(v256_u *)&local_10d8[1048];
        v6 = *(v256_u *)&local_10d8[1080];
        v7 = *(v256_u *)&local_10d8[1016];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_10d8[1093];
        *(v256_u *)&local_8b0[1088] = v6;
        *(v256_u *)&local_8b0[1056] = v5;
        v8 = *(v256_u *)&local_10d8[1136];
        v9 = *(v256_u *)&local_10d8[1168];
        *(v256_u *)&local_8b0[1024] = v7;
        *(v256_u *)local_438 = v8;
        *(v256_u *)&local_438[32] = v9;
        v10 = *(v256_u *)&local_10d8[1216];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_10d8[1200];
        *(v256_u *)&local_438[80] = v10;
    }
    *(ptr_u *)local_1108 = local_10d8;
    *(uint128_u *)&local_1108[8] = 0;
    *(uint64_u *)&local_1108[24] = 0x20ffffffff;
    *(uint32_u *)&local_1108[32] = 0;
    *(uint8_t *)&local_1108[36] = 0;
    *(ptr_u *)local_8d8 = local_438;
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
    v11 = *(uint128_t *)a2;
    v12 = a1->f0x24_32;
    v13 = (struct s_1443b50a0_33 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_1138 = v11;
    local_1118 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(uint128_t *)&local_1138[16] = v2;
    sub_1453159b0(v13, local_1138, &local_1118);
    v14 = *(uint32_u *)&local_1108[32];
    *(ptr_u *)&local_438[376] = local_1108;
    if (v14 == 3) {
        sub_144e71130(*(uint32_u *)&local_1108[24]);
        *(uint16_u *)&local_1108[30] = 0;
        *(uint32_u *)&local_1108[32] = 0;
        v15 = *(ptr_u *)local_1108;
        if (v15 == NULL) goto L_b23;
        memset(v15, 0, (uint32_t)*(uint16_u *)&local_1108[28] << 6);
        if (*(uint16_u *)&local_1108[28] != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = *(uint64_u *)local_1108 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < *(uint16_u *)&local_1108[28]);
        }
    }
    v19 = *(uint64_u *)local_1108;
    if (v19 == 0) {
    L_b23:
        sub_144ec6720();
        v20 = *(uint16_u *)&local_1108[28];
        v21 = (uint32_t)v20 << 6;
        v22 = (struct s_1443b50a0_36 *)sub_144f97130(v21);
        if (v20 != 0 && v22 != NULL) {
            v23 = (void *)v22 + v21;
            v24 = v22;
            do {
                *(v256_u *)((void *)v24 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v24 = v256(0, 0, 0, 0);
                v24->f0x20_64 = 0xffffffff00000000;
                v24->f0x28_16 = 0xffff;
                v24 = (void *)v24 + 64;
            } while (v24 != v23);
        }
        *(ptr_u *)local_1108 = v22;
        sub_144ec6670();
        *(uint8_t *)&local_1108[36] = 1;
        v19 = *(uint64_u *)local_1108;
    }
    sub_144f65500(*(uint64_u *)local_8d8, v19, *(uint16_u *)&local_1108[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_1108;
    v13->f0x60_8 = 1;
    *(uint64_u *)&local_8b0[1096] = 0x2002ac4;
    v25 = a1->f0x0_32;
    if (v25 == 0x1ffff) {
        v26 = 0;
    } else {
        v27 = *(ptr_u *)&g_14abb6918;
        v28 = v25 & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
        if ((~v29 & v27->f0x30_32) != 0 || (v29 & 0x7fe0000) != (v25 & 0xfffe0000)) {
            v26 = 0;
        } else {
            v26 = v28 * v27->f0x8_32 + v27->f0x0_64;
        }
    }
    *(uint64_u *)local_1138 = v26;
    sub_1451ae770(local_8d8, local_1138, 1, 0);
    v30 = sub_1400d0610(local_8d8, 0);
    sub_144e510e0(local_1108);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v31 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v31 && v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return v30;
}

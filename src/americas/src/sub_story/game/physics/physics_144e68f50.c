#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e68f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/physics/physics_144e695f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5d30.h"
#include "americas/src/sub_story/game/animation/animation_1455c0020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e68f50(void *a1)
{
    void *v1, *v6, *v7, *v14, *v18, *v19, *v20, *v21, *v29;
    uint32_t v2, v3, v4, v17, v23, v28, v39, v51, v53, v55, v56, v66;
    uint128_t v5, v8, v9, v10, v13, v15, v22, v24, v25, v30, v31, v32, v35, v36, v37, v38, v43, v44, v45,
        v60;
    uint64_t v11, v26, v27, v40, v41, v42, v50, v52, v54, v57, v58, v59, v61, v62, v63;
    v256_t v12, v16, v64, v65;
    float v33, v34, v46, v47, v48, v49;
    uint8_t local_1d08[144];
    uint8_t local_1c78[112];
    uint8_t local_1bf8[776];
    uint8_t local_18f0[240];
    uint8_t local_1800[5908];

    __chkstk();
    *(uint32_u *)&local_1800[5904] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v1 = *(ptr_u *)&g_1488cd9c8;
    v2 = *(uint32_u *)v1;
    v3 = *(uint32_u *)*(uint64_u *)&g_1488cd9d0;
    if (v2 == v3) {
        v4 = v2;
        *(uint32_u *)v1 = v4;
        return;
    }
    v5 = *(uint128_t *)&g_1488cd920;
    v6 = *(ptr_u *)&g_1488cd9f8;
    v7 = *(ptr_u *)&g_1488cda00;
    v8 = *(uint128_t *)&g_1488cd970;
    v9 = *(uint128_t *)&g_1488cd980;
    v10 = *(uint128_t *)&g_1488cd990;
    *(ptr_u *)&local_1d08[56] = v6;
    v11 = *(uint32_u *)v6;
    v12 = *(v256_u *)(v7 + 16);
    *(ptr_u *)&local_1d08[40] = v7;
    *(uint128_t *)&local_1d08[128] = v5;
    v13 = *(uint128_t *)&g_1488cd930;
    *(uint64_u *)&local_1d08[32] = (v11 << 1) + *(uint64_u *)&g_1488cd9f0;
    v14 = *(ptr_u *)&g_1488cda08;
    *(uint128_t *)&local_1d08[112] = v13;
    v15 = *(uint128_t *)&g_1488cd940;
    *(ptr_u *)&local_1d08[48] = v14;
    *(uint128_t *)&local_1d08[96] = v15;
    *(uint128_t *)&local_1d08[80] = *(uint128_t *)&g_1488cd950;
    *(uint128_t *)&local_1d08[64] = *(uint128_t *)&g_1488cd960;
    *(v256_u *)&local_1c78[64] = *(v256_u *)v7;
    *(v256_u *)&local_1c78[80] = v12;
    v16 = *(v256_u *)(v14 + 16);
    *(v256_u *)&local_1c78[16] = *(v256_u *)v14;
    *(v256_u *)&local_1c78[32] = v16;
    if (v2 >= v3) {
        v17 = 0;
        v18 = *(ptr_u *)&local_1d08[32];
        v19 = *(ptr_u *)&local_1d08[40];
        v20 = *(ptr_u *)&local_1d08[48];
        v21 = *(ptr_u *)&local_1d08[56];
    } else {
        v22 = *(uint128_t *)&g_1488cd9b0;
        v23 = *(uint32_u *)&g_1488cd9d8;
        v24 = *(uint128_t *)&g_1488cd9e0;
        v25 = *(uint32_u *)&g_1488cd9c0;
        v26 = (uint64_t)v23 * 976;
        v27 = v2;
        v28 = 0;
        do {
            v29 = a1 + v27 * 976;
            if ((uint8_t)sub_144ea5d30(*(uint32_u *)(v29 + 132)) == 0) goto continue_b5;
            v30 = *(uint128_t *)v29;
            v31 = v_shuffle32x4(v_fmul32x4(v30, v22), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 3, 3, 7, 7)) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            v34 = as_f32((uint32_t)sub_144e695b0(v29));
            if (!(v33 > v34) || (v35 = v_shuffle32x4(v30, v30, 2, 2, 6, 6), v36 = v_shuffle32x4(v30, v30, 1, 1, 5, 5), v37 = (uint32_t)v30, v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0), (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v38, *(uint128_u *)&local_1d08[128], v_fmuladd32x4(v36, *(uint128_u *)&local_1d08[112], v_fmuladd32x4(v35, *(uint128_u *)&local_1d08[96], *(uint128_t *)&local_1d08[80]))), v_fmuladd32x4(v38, *(uint128_u *)&local_1d08[64], v_fmuladd32x4(v8, v36, v_fmuladd32x4(v9, v35, v10)))), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) goto continue_b5;
            v39 = *(uint32_u *)(v29 + 124);
            if ((v39 & 0x20000) != 0 || (*(uint8_t *)(v29 + 129) & 8) != 0) goto continue_b5;
            v40 = *(uint64_u *)(v29 + 832);
            if ((((v39 & 0x180) == 0) | (v40 == 0) | (v23 == 0)) == 0) {
                v41 = 0;
                do {
                    if (*(uint64_u *)(g_148872280 + v41) == v40) {
                        v42 = (uint64_t)local_1d08 + ((uint64_t)((uint32_t)v27 >> 5) << 2) + 160;
                        *(uint32_u *)v42 = *(uint32_u *)v42 | ((uint32_t)1 << ((uint8_t)v27 & 0x1f));
                        break;
                    }
                    v41 = v41 + 976;
                } while (v26 != v41);
            }
            v43 = v_fsub32x4(v24, v30);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
            v47 = as_f32(rsqrtss(as_u32(v46)));
            v48 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46));
            if (!(v48 > 0.0f)) {
                v49 = 100000.0f;
            } else {
                v49 = v34 / v48;
            }
            *(uint128_t *)local_1c78 = v24;
            if ((uint8_t)sub_144e695f0(v29, local_1c78, v25, -1.0f) != 0) {
                v50 = (uint64_t)local_1d08 + ((uint64_t)((uint32_t)v27 >> 5) << 2) + 208;
                *(uint32_u *)v50 = *(uint32_u *)v50 | ((uint32_t)1 << ((uint8_t)v27 & 0x1f));
                v49 = v49 + 100000.0f;
            }
            v51 = *(uint32_u *)(v29 + 840);
            v52 = (uint64_t)local_1d08 + ((int64_t)(int32_t)v28 << 4);
            *(uint16_u *)(v52 + 1048) = v27;
            *(float_u *)(v52 + 1056) = v49;
            *(uint32_u *)(v52 + 1060) = v51;
            v28 = v28 + 1;
        continue_b5:
            v27 = v27 + 1;
        } while (v27 != v3);
        *(uint32_u *)&local_1800[5904] = v28;
        if ((int32_t)v28 < 1) {
            v17 = 0;
            v18 = *(ptr_u *)&local_1d08[32];
            v19 = *(ptr_u *)&local_1d08[40];
            v20 = *(ptr_u *)&local_1d08[48];
            v21 = *(ptr_u *)&local_1d08[56];
        } else {
            qsort(local_18f0, v28, 16, sub_1455c0020);
            v53 = *(uint32_u *)&local_1800[5904];
            v21 = *(ptr_u *)&local_1d08[56];
            v20 = *(ptr_u *)&local_1d08[48];
            v19 = *(ptr_u *)&local_1d08[40];
            v18 = *(ptr_u *)&local_1d08[32];
            if ((int32_t)v53 < 1) {
                v17 = 0;
            } else {
                if (v53 < 17) {
                    v54 = 0;
                    v55 = 0;
                } else {
                    v56 = v53 & 0xf;
                    v54 = (int32_t)v53 - (v56 != 0 ? (uint64_t)v56 : 16);
                    v57 = (uint64_t)local_1800;
                    v58 = 0;
                    do {
                        v59 = v58 + 16;
                        v60 = insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(v57 - 240), *(uint16_u *)(v57 - 224), 16, 16), *(uint16_u *)(v57 - 208), 32, 16), *(uint16_u *)(v57 - 192), 48, 16), *(uint16_u *)(v57 - 176), 64, 16), *(uint16_u *)(v57 - 160), 80, 16), *(uint16_u *)(v57 - 144), 96, 16), *(uint16_u *)(v57 - 128), 112, 16);
                        v61 = (uint64_t)local_1d08 + ((uint64_t)((uint32_t)v58 & 0xfffffff0) << 1);
                        *(uint128_t *)(v61 + 288) = insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(v57 - 112), *(uint16_u *)(v57 - 96), 16, 16), *(uint16_u *)(v57 - 80), 32, 16), *(uint16_u *)(v57 - 64), 48, 16), *(uint16_u *)(v57 - 48), 64, 16), *(uint16_u *)(v57 - 32), 80, 16), *(uint16_u *)(v57 - 16), 96, 16), *(uint16_u *)v57, 112, 16);
                        *(uint128_t *)(v61 + 272) = v60;
                        v57 = v57 + 256;
                        v58 = v59;
                    } while (v54 != v58);
                    v55 = v54;
                }
                v62 = (uint64_t)local_1d08 + (v54 << 4) + 1048;
                v63 = (int32_t)v53 - v54;
                do {
                    v17 = v55 + 1;
                    *(uint16_u *)(local_1d08 + ((uint64_t)v55 << 1) + 272) = *(uint16_u *)v62;
                    v62 = v62 + 16;
                    v55 = v17;
                    v63 = v63 - 1;
                } while (v63 != 0);
            }
        }
    }
    memcpy(v18, local_1bf8, (uint64_t)v17 << 1);
    v64 = *(v256_u *)&local_1c78[64];
    *(v256_u *)(v19 + 16) = *(v256_u *)&local_1c78[80];
    *(v256_u *)v19 = v64;
    v65 = *(v256_u *)&local_1c78[16];
    *(v256_u *)(v20 + 16) = *(v256_u *)&local_1c78[32];
    *(v256_u *)v20 = v65;
    v66 = atomic_add32((uint64_t)v21, v17);
    v4 = *(uint32_u *)*(uint64_u *)&g_1488cd9d0;
    v1 = *(ptr_u *)&g_1488cd9c8;
    *(uint32_u *)v1 = v4;
    return;
}

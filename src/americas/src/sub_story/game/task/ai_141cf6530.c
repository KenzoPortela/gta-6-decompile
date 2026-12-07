#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cf6530.h"
#include "americas/src/sub_story/game/stats/stats_14034d990.h"
#include "americas/src/sub_story/game/task/ai_144f00e80.h"

void sub_141cf6530(struct s_141cf6530_0 *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint16_t a9, uint8_t a10, uint8_t a11)
{
    uint16_t v1, v2, v4, v44;
    uint32_t v3, v36, v39, v40, v41, v42, v46, v68, v69, v70, v71, v78, v79, v80, v81;
    uint64_t v5, v9, v34, v43, v45, v49, v50, v66, v72, v76;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v48, v53, v54, v55, v56, v57, v58, v59, v60, v74;
    uint8_t v30, v31, v51, v52, v73;
    v256_t v32, v33, v38, v65, v67, v75, v77;
    void *v35, *v37;
    float v47, v61, v62, v63, v64;
    uint32_t local_300;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint8_t local_2f4[60];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[154];
    uint8_t local_188[154];

    v1 = a1->f0x8_16;
    if (v1 <= a2) {
        return;
    }
    v2 = *(uint16_u *)a3;
    if (v1 < v2) {
        return;
    }
    v3 = a8;
    v4 = a9;
    v5 = a1->f0x0_64;
    v6 = *(uint128_t *)a7;
    v7 = *(uint128_t *)a6;
    local_300 = *(uint32_u *)&g_1492505a8;
    *(uint64_u *)&local_2f4[4] = v5;
    *(uint64_u *)&local_2f4[20] = (uint32_t)((uint64_t)a2 * 5) << 5;
    v8 = v_fsub32x4(v6, v7);
    v9 = (uint64_t)((v2 > a2 ? (uint32_t)v2 : (uint32_t)v1) - 1) * 160 + v5;
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
    v15 = v_fmul32x4(v14, v8);
    v16 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_fmul32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
    v17 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
    v18 = v_fmul32x4(v15, v17);
    v19 = v_fmul32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v16);
    v20 = v_fadd32x4(v19, v18);
    v21 = v_fsub32x4(v19, v18);
    v22 = v_fadd32x4(v20, v7);
    v23 = v_fadd32x4(v21, v6);
    *(uint128_t *)&local_2f4[44] = v21;
    v24 = v_fsub32x4(v6, v22);
    v25 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
        v29 = v23;
        v23 = v22;
        v22 = v29;
    }
    *(uint32_u *)local_2f4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v12)), 0, 32);
    sub_144f00e80(local_188);
    v30 = a11;
    v31 = a10;
    local_238 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_248 = v22;
    local_278 = v16;
    *(ptr_u *)&local_2f4[12] = a4;
    sub_14034e960(local_188, &local_248, &local_278, a4, v2, a5, v3, 0, v9, &local_300, 0, 0, local_2f4, &local_238, 1, v31, v30, 0);
    v32 = *(v256_u *)local_188;
    v33 = *(v256_u *)&local_188[24];
    v34 = *(uint16_u *)a3;
    v35 = (void *)a1->f0x0_64;
    v36 = (uint32_t)v4 - 2;
    *(uint64_u *)&local_2f4[28] = 0x8000000080000000;
    *(uint64_u *)&local_2f4[36] = 0x8000000080000000;
    v37 = v35 + ((uint32_t)(v34 * 5) << 5);
    *(v256_u *)(v37 + 24) = v33;
    *(v256_u *)v37 = v32;
    *(uint64_u *)(v37 + 56) = *(uint64_u *)&local_188[56];
    *(uint32_u *)(v37 + 64) = *(uint32_u *)&local_188[64];
    v38 = *(v256_u *)&local_188[68];
    *(v256_u *)(v37 + 88) = *(v256_u *)&local_188[88];
    *(v256_u *)(v37 + 68) = v38;
    *(uint8_t *)(v37 + 120) = *(uint8_t *)&local_188[120];
    v39 = *(uint32_u *)&local_188[124];
    *(uint32_u *)(v37 + 121) = *(uint32_u *)&local_188[121];
    *(uint32_u *)(v37 + 124) = v39;
    *(uint8_t *)(v37 + 128) = *(uint8_t *)&local_188[128];
    v40 = *(uint32_u *)&local_188[129];
    *(uint32_u *)(v37 + 132) = *(uint32_u *)&local_188[132];
    *(uint32_u *)(v37 + 129) = v40;
    *(uint8_t *)(v37 + 136) = *(uint8_t *)&local_188[136];
    v41 = *(uint32_u *)&local_188[137];
    *(uint32_u *)(v37 + 140) = *(uint32_u *)&local_188[140];
    *(uint32_u *)(v37 + 137) = v41;
    *(uint8_t *)(v37 + 146) = *(uint8_t *)&local_188[146];
    *(uint16_u *)(v37 + 144) = *(uint16_u *)&local_188[144];
    v42 = *(uint32_u *)&local_188[147];
    *(uint32_u *)(v37 + 150) = *(uint32_u *)&local_188[150];
    *(uint32_u *)(v37 + 147) = v42;
    v43 = *(uint16_u *)a3;
    v44 = v43 + 1;
    v45 = ((uint32_t)(v43 * 5) << 5) + a1->f0x0_64;
    v46 = v36 & 0xffff;
    *(uint16_u *)a3 = v44;
    if ((uint16_t)v36 > 1) {
        v47 = 1.0f / (float)(int32_t)(v46 + 1);
    } else {
        v47 = 0.5f;
    }
    *(uint64_u *)&local_2f4[4] = *(uint64_u *)&local_2f4[4] + *(uint64_u *)&local_2f4[20];
    if ((uint16_t)v36 != 0) {
        v48 = v19 ^ *(uint128_u *)&local_2f4[28];
        v49 = -v46;
        v50 = 1;
        for (;;) {
            sub_144f00e80(local_228);
            v51 = a10;
            local_298 = v48;
            v52 = a11;
            v53 = (uint128_t)as_u32(v47 * (float)(int32_t)v50);
            v54 = v_fmul32x4(v_fsub32x4(v23, v22), v_shuffle32x4(v53, v53, 0, 0, 0, 0));
            v55 = v_fadd32x4(v22, v54);
            v56 = v_fsub32x4(v55, v23);
            v57 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            local_2a8 = v55;
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
            v62 = as_f32(rsqrtss(as_u32(v61)));
            local_2f8 = (uint32_t)-(int32_t)(1.1754944e-38f <= v61) & as_u32(f32_fma(f32_fma(-0.5f, v62 * v62 * v61, 0.5f), v62, v62) * v61);
            v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
            v64 = as_f32(rsqrtss(as_u32(v63)));
            local_2fc = (uint32_t)-(int32_t)(1.1754944e-38f <= v63) & as_u32(f32_fma(f32_fma(-0.5f, v64 * v64 * v63, 0.5f), v64, v64) * v63);
            local_2b8 = v16;
            sub_14034e960(local_228, &local_2a8, &local_2b8, *(uint64_u *)&local_2f4[12], v44, a5, v3, 0, v45, &local_2fc, 0, 0, &local_2f8, &local_298, 1, v51, v52, 0);
            v65 = *(v256_u *)local_228;
            v66 = a1->f0x0_64 + ((uint32_t)((uint64_t)*(uint16_u *)a3 * 5) << 5);
            *(v256_u *)(v66 + 24) = *(v256_u *)&local_228[24];
            *(v256_u *)v66 = v65;
            *(uint64_u *)(v66 + 56) = *(uint64_u *)&local_228[56];
            *(uint32_u *)(v66 + 64) = *(uint32_u *)&local_228[64];
            v67 = *(v256_u *)&local_228[68];
            *(v256_u *)(v66 + 88) = *(v256_u *)&local_228[88];
            *(v256_u *)(v66 + 68) = v67;
            *(uint8_t *)(v66 + 120) = *(uint8_t *)&local_228[120];
            v68 = *(uint32_u *)&local_228[124];
            *(uint32_u *)(v66 + 121) = *(uint32_u *)&local_228[121];
            *(uint32_u *)(v66 + 124) = v68;
            *(uint8_t *)(v66 + 128) = *(uint8_t *)&local_228[128];
            v69 = *(uint32_u *)&local_228[129];
            *(uint32_u *)(v66 + 132) = *(uint32_u *)&local_228[132];
            *(uint32_u *)(v66 + 129) = v69;
            *(uint8_t *)(v66 + 136) = *(uint8_t *)&local_228[136];
            v70 = *(uint32_u *)&local_228[137];
            *(uint32_u *)(v66 + 140) = *(uint32_u *)&local_228[140];
            *(uint32_u *)(v66 + 137) = v70;
            *(uint16_u *)(v66 + 144) = *(uint16_u *)&local_228[144];
            *(uint8_t *)(v66 + 146) = *(uint8_t *)&local_228[146];
            v71 = *(uint32_u *)&local_228[147];
            *(uint32_u *)(v66 + 150) = *(uint32_u *)&local_228[150];
            *(uint32_u *)(v66 + 147) = v71;
            v72 = *(uint16_u *)a3;
            v44 = v72 + 1;
            v45 = ((uint32_t)(v72 * 5) << 5) + a1->f0x0_64;
            *(uint16_u *)a3 = v44;
            if ((uint32_t)(v49 + v50 + 1) != 1) {
                v50 = (uint32_t)v50 + 1;
            } else {
                break;
            }
        }
    }
    sub_144f00e80(local_228);
    v73 = a11;
    v74 = *(uint128_t *)&local_2f4[44] ^ *(uint128_u *)&local_2f4[28];
    local_268 = v23;
    local_258 = v74;
    local_288 = v16;
    sub_14034e960(local_228, &local_268, &local_288, *(uint64_u *)&local_2f4[12], v44, a5, v3, 0, v45, local_2f4, 0, *(uint64_u *)&local_2f4[4], &local_300, &local_258, 1, a10, v73, 0);
    v75 = *(v256_u *)local_228;
    v76 = a1->f0x0_64 + ((uint32_t)((uint64_t)*(uint16_u *)a3 * 5) << 5);
    *(v256_u *)(v76 + 24) = *(v256_u *)&local_228[24];
    *(v256_u *)v76 = v75;
    *(uint64_u *)(v76 + 56) = *(uint64_u *)&local_228[56];
    *(uint32_u *)(v76 + 64) = *(uint32_u *)&local_228[64];
    v77 = *(v256_u *)&local_228[68];
    *(v256_u *)(v76 + 88) = *(v256_u *)&local_228[88];
    *(v256_u *)(v76 + 68) = v77;
    *(uint8_t *)(v76 + 120) = *(uint8_t *)&local_228[120];
    v78 = *(uint32_u *)&local_228[124];
    *(uint32_u *)(v76 + 121) = *(uint32_u *)&local_228[121];
    *(uint32_u *)(v76 + 124) = v78;
    *(uint8_t *)(v76 + 128) = *(uint8_t *)&local_228[128];
    v79 = *(uint32_u *)&local_228[129];
    *(uint32_u *)(v76 + 132) = *(uint32_u *)&local_228[132];
    *(uint32_u *)(v76 + 129) = v79;
    *(uint8_t *)(v76 + 136) = *(uint8_t *)&local_228[136];
    v80 = *(uint32_u *)&local_228[137];
    *(uint32_u *)(v76 + 140) = *(uint32_u *)&local_228[140];
    *(uint32_u *)(v76 + 137) = v80;
    *(uint8_t *)(v76 + 146) = *(uint8_t *)&local_228[146];
    *(uint16_u *)(v76 + 144) = *(uint16_u *)&local_228[144];
    v81 = *(uint32_u *)&local_228[147];
    *(uint32_u *)(v76 + 150) = *(uint32_u *)&local_228[150];
    *(uint32_u *)(v76 + 147) = v81;
    *(uint16_u *)a3 = *(uint16_u *)a3 + 1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f93c20.h"

int32_t sub_140f93c20(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint64_t a13)
{
    uint64_t r10;
    uint32_t v1, v3, v14, v15, v25, v27, v28, v29, v30, v31, v34, v35, v36, v76, v77, v79, v83, v87, v88,
        v89, v90, v92, v94, v95, v96, v100, v101, v108, v113, v114;
    void *v2, *v82, *v98, *v99, *v102, *v104, *v115;
    float v4, v7, v16, v17, v18, v19, v20, v21, v39, v41, v43, v48, v51, v56, v59, v67, v74, v75, v80,
        v84, v85;
    uint128_t v5, v6, v8, v12, v13, v37, v38, v40, v42, v44, v45, v46, v47, v49, v50, v52, v53, v54, v55,
        v57, v64, v65, v66, v68, v69, v70, v71, v72, v73, v105, v106, v110;
    uint64_t v9, v10, v11, v60, v61, v63, v78, v107, v109, v111, v112;
    bool v22, v23, v33, v91, v93;
    uint32_t v24, v26, v58;
    uint8_t v32, v62, v81, v86, v97, v103;
    uint8_t local_1b1;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[4];
    uint32_t local_1a4;
    uint8_t local_1a0[4];
    uint32_t local_19c;
    uint8_t local_198[4];
    uint8_t local_194[4];
    uint8_t local_190[4];
    uint32_t local_18c;
    uint128_t local_188;
    uint64_t local_178;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3 - 1;
    if (__builtin_expect(!!(a3 != 0), 1)) {
        v2 = (void *)a13;
        v3 = a7;
        v4 = 1.0f / *(float_u *)&g_14aaec124;
        v5 = *(uint128_t *)a11;
        v6 = *(uint128_t *)a10;
        v7 = f32_fma(v4, -0.0006f, 0.0008f / *(float_u *)&g_14aaec128);
        v8 = *(uint128_t *)a9;
        v9 = *(uint64_u *)v2;
        local_1a4 = v3;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)v2 = v11;
        if ((uint32_t)((a8 * (uint64_t)((uint32_t)((((uint32_t)f32_to_i64_trunc(f32_fma(v7, 16777216.0f, 0.5f)) + 1) * (v11 & 0x7fffffff)) >> 31) + (uint32_t)f32_to_i64_trunc(f32_fma(v4, 10066.33f, 0.5f)))) >> 24) < v3) {
            v12 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
            v13 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
            v14 = a5;
            local_170 = (uint64_t)a1;
            v15 = a6;
            local_178 = a2;
            v16 = f32_fma(as_f32((uint32_t)v12), as_f32((uint32_t)v12), as_f32((uint32_t)v8) * as_f32((uint32_t)v8));
            v17 = f32_fma(as_f32((uint32_t)v13), as_f32((uint32_t)v12), as_f32((uint32_t)v6) * as_f32((uint32_t)v8));
            v18 = f32_fma(as_f32((uint32_t)v13), as_f32((uint32_t)v13), as_f32((uint32_t)v6) * as_f32((uint32_t)v6));
            v19 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
            v20 = f32_fma(v19, v19, as_f32((uint32_t)v5) * as_f32((uint32_t)v5));
            v21 = v17 - v16;
            v22 = !(v17 - v18 >= 0.0f);
            *(uint8_t *)local_1a8 = !(v21 >= 0.0f);
            v23 = !(v17 - v20 >= 0.0f);
            v24 = v14 - a4;
            v25 = v24 >> 31;
            v26 = (v25 & v24) - v14 + v15;
            v27 = v26 >> 31;
            v28 = v27 & v26;
            v29 = v24 < 0 ? 0 : v27;
            v30 = v15 - v28;
            if (v15 == v28) {
                return 0;
            }
            *(uint32_u *)local_198 = v27;
            v31 = v27 & v25;
            *(uint32_u *)local_1a0 = v25;
            local_1b1 = v29;
            local_18c = v29;
            local_1b0 = v14;
            local_19c = v1;
            local_1ac = a4;
            v32 = (uint8_t)v31 & 1;
            v33 = v32 != 0;
            v34 = v33 ? v15 : a4;
            v35 = ((uint8_t)v29 & 1) != 0 ? v15 : v14;
            v36 = v34 > v35 ? v34 : v35;
            if (v36 == 0) {
                return 0;
            }
            v37 = v_fsub32x4(v6, v8);
            v38 = v_fsub32x4(v5, v6);
            v39 = as_f32(a12);
            v40 = v_fmul32x4(v37, v37);
            local_158 = v37;
            local_168 = v38;
            v41 = f32_fma(v19, as_f32((uint32_t)v13), as_f32((uint32_t)v5) * as_f32((uint32_t)v6));
            local_188 = insert128(v12, as_u32(f32_fma(v19, as_f32((uint32_t)v12), as_f32((uint32_t)v5) * as_f32((uint32_t)v8))), 0, 32);
            v42 = v_fmul32x4(v38, v38);
            v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
            v44 = v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0);
            v45 = v_fmuladd32x4(v44, v8, v_fneg32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v37)));
            v46 = v_fmul32x4(v_fmuladd32x4(v5, v44, v_fneg32x4(v45)), v45);
            v47 = v_fmul32x4(v45, v45);
            v48 = -v39;
            v49 = (uint128_t)as_u32(v41 - v18);
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
            v52 = v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0);
            v53 = v_fmuladd32x4(v52, v6, v_fneg32x4(v_fmul32x4(v50, v38)));
            v54 = v_fmul32x4(v_fmuladd32x4(v8, v52, v_fneg32x4(v53)), v53);
            v55 = v_fmul32x4(v53, v53);
            v56 = v16 - v39;
            v57 = local_188;
            local_188 = v5;
            v58 = (uint32_t)(((v10 & 0x7fffffff) * 0x333334) >> 31) + 0x666667;
            v59 = v20 - v39;
            v60 = (uint32_t)v58 * (uint64_t)v30;
            v61 = a7;
            v62 = (v23 | (uint8_t)((uint32_t)v_fcmp_ugt32x4(0, insert128(v13, as_u32(v41 - v20), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(0, insert128(v5, as_u32(v59), 0, 32)))) & (*(uint8_t *)local_1a8 | (uint8_t)((uint32_t)v_fcmp_ugt32x4(0, insert128(v8, as_u32(v56), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(0, insert128(v57, as_u32(as_f32((uint32_t)v57) - v16), 0, 32)))) & (v22 | (uint8_t)((uint32_t)v_fcmp_ugt32x4(0, insert128(v6, as_u32(v18 - v39), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(0, v50)));
            v63 = (uint32_t)v58 * v61;
            *(uint32_u *)local_190 = (uint32_t)v_fcmp_ugt32x4(0, insert128(v55, as_u32(as_f32((uint32_t)v55) + f32_fma(v48, v51 * v51, as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3)))), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
            v64 = v_fsub32x4(v8, v5);
            *(uint32_u *)local_194 = (uint32_t)v_fcmp_ugt32x4(0, insert128(v47, as_u32(as_f32((uint32_t)v47) + f32_fma(v48, v43 * v43, as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 3, 3)))), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
            v65 = v_fmul32x4(v64, v64);
            v66 = (uint128_t)as_u32(as_f32((uint32_t)v57) - v20);
            v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
            v68 = v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0);
            v69 = v_fmuladd32x4(v68, v5, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v64)));
            v70 = v_fmul32x4(v_fmuladd32x4(v6, v68, v_fneg32x4(v69)), v69);
            v71 = v_fmul32x4(v69, v69);
            v72 = v_shuffle32x4(v71, v71, 1, 1, 3, 3);
            v73 = v_fcmp_ugt32x4(0, insert128(v72, as_u32(f32_fma(v48, v67 * v67, as_f32((uint32_t)v72)) + as_f32((uint32_t)v71)), 0, 32));
            v74 = (float)((double)v58 * 5.960464477539063e-8);
            v75 = 1.0f - v74;
            v76 = ((uint64_t)(v34 ^ v35 ^ v36) << 24) / v36;
            v77 = local_18c;
            v78 = (uint32_t)((v61 << 25) / v30) * (uint64_t)v76 + (v30 >> 1) * (uint64_t)(0x1000000 - v76);
            if (v77 == -1) {
                v79 = as_u32(v75);
                v80 = v74;
            } else {
                v79 = 0;
                v80 = 0.0f;
            }
            v81 = v62 & *(uint8_t *)local_194;
            v82 = (void *)local_170;
            v83 = *(uint32_u *)local_1a0;
            *(uint32_u *)local_1a8 = (uint32_t)v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) | (uint32_t)v73;
            if (v31 == -1) {
                v84 = v75;
                v85 = v74;
            } else {
                v84 = 0.0f;
                v85 = 0.0f;
            }
            v86 = v81 & *(uint8_t *)local_190;
            local_1a4 = local_1a4 - (uint32_t)(v63 >> 24);
            v87 = v30 - (uint32_t)(v60 >> 24);
            v88 = v77 & (uint32_t)(v78 >> 24);
            v89 = v77 & v15;
            v90 = v15 & v31;
            *(uint32_u *)local_1a0 = ((uint64_t)v83 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v83 + 1);
            v91 = v26 > -1;
            if (!v91) {
                v74 = 0.0f;
                v75 = 0.0f;
            }
            v92 = v91 ? v87 : 0;
            v93 = (local_1b1 & 1) != 0;
            v94 = v93 ? (uint32_t)(v60 >> 24) : (uint32_t)(v78 >> 24);
            v95 = v33 ? (uint32_t)(v60 >> 24) : local_1ac;
            v96 = v32 == 0 ? (uint32_t)(v78 >> 24) : v87;
            v97 = v86 & *(uint8_t *)local_1a8;
            local_1b0 = v93 ? v87 : local_1b0;
            local_1ac = v95;
            if (__builtin_expect(!!((v97 & 1) == 0), 0)) {
                v98 = *(ptr_u *)v82;
                *(ptr_u *)v82 = v98 + 1;
                *(uint8_t *)v98 = 254;
                r10 = v92;
                return (r10 & 0xffffffffffffff00) | 1;
            }
            v99 = (void *)local_178;
            v100 = v90 | v88 | v92;
            v101 = v89 | v92 | (v31 & (uint32_t)(v78 >> 24));
            v102 = *(ptr_u *)v82;
            v103 = (*(uint8_t *)local_198 & 1) != 0 ? (uint32_t)*(uint8_t *)local_1a0 : 2;
            *(ptr_u *)v82 = v102 + 1;
            *(uint8_t *)v102 = v103;
            v104 = *(ptr_u *)v99;
            *(ptr_u *)v99 = v104 + 4;
            *(uint32_u *)v104 = v58;
            if (v56 >= 0.0f || !(0.0f > v59)) {
                v105 = local_188;
                v106 = v79;
                v107 = a13;
                v108 = a8;
                local_118 = v_fmuladd32x4(v64, v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v6, v105), v_shuffle32x4(v106, v106, 0, 0, 0, 0), v105));
                local_108 = v_fmuladd32x4(v_fsub32x4(v8, v6), v_shuffle32x4((uint128_t)as_u32(v84), (uint128_t)as_u32(v84), 0, 0, 0, 0), v6);
                local_f8 = v8;
                v109 = local_19c;
                if ((uint8_t)sub_140f93c20(v82, v99, v109, local_1ac, v94, v100, (uint32_t)(v63 >> 24), v108, &local_f8, &local_108, &local_118, v39, v107)   == 0) {
                    return 0;
                }
                v110 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0), local_168, v6);
                local_148 = v_fmuladd32x4(v_fsub32x4(v105, v8), v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0), local_158, v8));
                local_138 = v105;
                local_128 = v110;
                v111 = sub_140f93c20(v82, v99, v109, local_1b0, v101, v96, local_1a4, v108, &local_128, &local_138, &local_148, v39, v107);
            } else {
                v112 = a13;
                v113 = a8;
                v114 = local_19c;
                if ((uint8_t)sub_140f944a0(v82, v99, v114, local_1ac, v94, v100, (uint32_t)(v63 >> 24), v113, v112) == 0) {
                    return 0;
                }
                v111 = sub_140f944a0(v82, v99, v114, local_1b0, v101, v96, local_1a4, v113, v112);
            }
            if ((uint8_t)v111 == 0) {
                return 0;
            }
            r10 = __clobbered_r10;
            return (r10 & 0xffffffffffffff00) | 1;
        }
        r10 = v3;
    }
    v115 = *(ptr_u *)a1;
    *(ptr_u *)a1 = v115 + 1;
    *(uint8_t *)v115 = 255;
    return (r10 & 0xffffffffffffff00) | 1;
}

int32_t sub_140f944a0(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v8, v9, v10, v11, v18, v20, v21, v22, v24, v25, v28, v30, v31, v33, v36,
        v37, v38, v39, v44, v45, v46;
    void *v5, *v42, *v43, *v48;
    uint8_t v6, v26;
    uint64_t v7, v14, v15, v23, v32, v34, v35, v40, v41, v47;
    float v12, v13;
    bool v16, v27, v29;
    uint32_t v17, v19;
    uint8_t local_d0[8];

    v1 = a8;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = (void *)a9;
    v6 = 1;
    v7 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a3 != 0), 1)) {
        v8 = v4;
        v9 = v2;
        v10 = a3 - 1;
        v11 = v3;
        do {
            v12 = 0.0008f / *(float_u *)&g_14aaec128;
            v13 = 1.0f / *(float_u *)&g_14aaec124;
            v14 = *(uint64_u *)v5;
            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)v5 = v15;
            v16 = v8 <= (uint32_t)((((uint32_t)((((uint32_t)f32_to_i64_trunc(f32_fma(f32_fma(v13, -0.0006f, v12), 16777216.0f, 0.5f)) + 1) * (uint64_t)((uint32_t)v15 & 0x7fffffff)) >> 31) + (uint32_t)f32_to_i64_trunc(f32_fma(v13, 10066.33f, 0.5f))) * (uint64_t)v1) >> 24);
            if (v16) break;
            v17 = v9 - (uint32_t)a4;
            v18 = v17 >> 31;
            v19 = (v18 & v17) - v9 + v11;
            v20 = v19 >> 31;
            v21 = v20 & v19;
            v22 = v17 < 0 ? 0 : v20;
            v23 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            v24 = v11 - v21;
            *(uint64_u *)v5 = v23;
            if (v11 != v21) {
                v25 = v20 & v18;
                v26 = (uint8_t)v25 & 1;
                v27 = v26 != 0;
                v28 = v27 ? v11 : (uint32_t)a4;
                v29 = ((uint8_t)v22 & 1) != 0;
                v30 = v29 ? v11 : v9;
                v31 = v28 > v30 ? v28 : v30;
                if (v31 != 0) goto continue_140f94661;
            }
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 0);
        continue_140f94661:
            v32 = v8;
            v33 = (uint32_t)(((uint64_t)((uint32_t)v23 & 0x7fffffff) * 0x333334) >> 31) + 0x666667;
            v34 = v33 * v32;
            v35 = v34 >> 24;
            v36 = (uint32_t)((v33 * (uint64_t)v24) >> 24);
            v37 = v24 - v36;
            *(uint64_u *)local_d0 = (v32 << 25) / v24;
            v38 = v8 - (uint32_t)(v34 >> 24);
            v39 = ((uint64_t)(v28 ^ v30 ^ v31) << 24) / v31;
            v40 = *(uint32_u *)local_d0 * (uint64_t)v39;
            *(uint32_u *)local_d0 = v22 & v11;
            v41 = v40 + (v24 >> 1) * (uint64_t)(0x1000000 - v39);
            v42 = *(ptr_u *)a1;
            *(ptr_u *)a1 = v42 + 1;
            *(uint8_t *)v42 = ((uint8_t)v20 & 1) == 0 ? 2 : (uint32_t)(uint8_t)((uint8_t)v18 + 1);
            v43 = *(ptr_u *)a2;
            *(ptr_u *)a2 = v43 + 4;
            *(uint32_u *)v43 = v33;
            v44 = v19 < 0 ? 0 : v37;
            v45 = v29 ? v37 : v9;
            v46 = v26 == 0 ? (uint32_t)(v41 >> 24) : v37;
            v47 = sub_140f944a0(a1, a2, v10, v27 ? v36 : (uint32_t)a4, v29 ? v36 : (uint32_t)(v41 >> 24), (v11 & v25) | v44 | (v22 & (uint32_t)(v41 >> 24)), (uint32_t)(v34 >> 24), v1, v5);
            v6 = 1;
            v7 = (v35 & 0xffffffffffffff00) | ((uint8_t)v7 & (uint8_t)v47);
            v8 = v38;
            v9 = v44 | *(uint32_u *)local_d0 | (v25 & (uint32_t)(v41 >> 24));
            v10 = v10 - 1;
            a4 = v45;
            v11 = v46;
        } while (v10 != -1);
    }
    v48 = *(ptr_u *)a1;
    *(ptr_u *)a1 = v48 + 1;
    *(uint8_t *)v48 = 255;
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v6);
}

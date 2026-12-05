#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f93c20.h"

int32_t sub_140f93c20(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint64_t a13)
{
    uint64_t r10;
    void *v1, *v76, *v91, *v92, *v95, *v97, *v108;
    uint32_t v2, v13, v14, v22, v24, v25, v26, v27, v28, v31, v32, v33, v70, v71, v73, v77, v81, v82,
        v83, v85, v87, v88, v89, v93, v94, v101, v106, v107;
    float v3, v6, v15, v16, v17, v18, v19, v20, v36, v38, v40, v45, v48, v53, v56, v62, v68, v69, v74,
        v78, v79;
    uint128_t v4, v5, v7, v11, v12, v34, v35, v37, v39, v41, v42, v43, v44, v46, v47, v49, v50, v51, v52,
        v54, v59, v60, v61, v63, v64, v65, v66, v67, v98, v99, v103;
    uint64_t v8, v9, v10, v57, v72, v100, v102, v104, v105;
    uint32_t v21, v23, v55;
    uint8_t v29, v58, v75, v80, v90, v96;
    bool v30, v84, v86;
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

    if (a3 != 0) {
        v1 = (void *)a13;
        v2 = a7;
        v3 = 1.0f / *(float_u *)&g_14aaec124;
        v4 = *(uint128_t *)a11;
        v5 = *(uint128_t *)a10;
        v6 = f32_fma(v3, -0.0006f, 0.0008f / *(float_u *)&g_14aaec128);
        v7 = *(uint128_t *)a9;
        v8 = *(uint64_u *)v1;
        local_1a4 = v2;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)v1 = v10;
        if ((uint32_t)((a8 * (uint64_t)((uint32_t)((((uint32_t)f32_to_i64_trunc(f32_fma(v6, 16777216.0f, 0.5f)) + 1) * (v10 & 0x7fffffff)) >> 31) + (uint32_t)f32_to_i64_trunc(f32_fma(v3, 10066.33f, 0.5f)))) >> 24) < v2) {
            v11 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
            v12 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
            v13 = a5;
            local_170 = (uint64_t)a1;
            v14 = a6;
            local_178 = a2;
            v15 = f32_fma(as_f32((uint32_t)v11), as_f32((uint32_t)v11), as_f32((uint32_t)v7) * as_f32((uint32_t)v7));
            v16 = f32_fma(as_f32((uint32_t)v12), as_f32((uint32_t)v11), as_f32((uint32_t)v5) * as_f32((uint32_t)v7));
            v17 = f32_fma(as_f32((uint32_t)v12), as_f32((uint32_t)v12), as_f32((uint32_t)v5) * as_f32((uint32_t)v5));
            v18 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
            v19 = f32_fma(v18, v18, as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
            v20 = v16 - v15;
            *(uint8_t *)local_1a8 = !(v20 >= 0.0f);
            v21 = v13 - a4;
            v22 = v21 >> 31;
            v23 = (v22 & v21) - v13 + v14;
            v24 = v23 >> 31;
            v25 = v24 & v23;
            v26 = v21 < 0 ? 0 : v24;
            v27 = v14 - v25;
            if (v14 == v25) {
                return 0;
            }
            *(uint32_u *)local_198 = v24;
            v28 = v24 & v22;
            *(uint32_u *)local_1a0 = v22;
            local_1b1 = v26;
            local_18c = v26;
            local_1b0 = v13;
            local_19c = a3 - 1;
            local_1ac = a4;
            v29 = (uint8_t)v28 & 1;
            v30 = v29 != 0;
            v31 = v30 ? v14 : a4;
            v32 = ((uint8_t)v26 & 1) != 0 ? v14 : v13;
            v33 = v31 > v32 ? v31 : v32;
            if (v33 == 0) {
                return 0;
            }
            v34 = v_fsub32x4(v5, v7);
            v35 = v_fsub32x4(v4, v5);
            v36 = as_f32(a12);
            v37 = v_fmul32x4(v34, v34);
            local_158 = v34;
            local_168 = v35;
            v38 = f32_fma(v18, as_f32((uint32_t)v12), as_f32((uint32_t)v4) * as_f32((uint32_t)v5));
            local_188 = insert128(v11, as_u32(f32_fma(v18, as_f32((uint32_t)v11), as_f32((uint32_t)v4) * as_f32((uint32_t)v7))), 0, 32);
            v39 = v_fmul32x4(v35, v35);
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
            v41 = v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0);
            v42 = v_fmuladd32x4(v41, v7, v_fneg32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v34)));
            v43 = v_fmul32x4(v_fmuladd32x4(v4, v41, v_fneg32x4(v42)), v42);
            v44 = v_fmul32x4(v42, v42);
            v45 = -v36;
            v46 = (uint128_t)as_u32(v38 - v17);
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            v49 = v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0);
            v50 = v_fmuladd32x4(v49, v5, v_fneg32x4(v_fmul32x4(v47, v35)));
            v51 = v_fmul32x4(v_fmuladd32x4(v7, v49, v_fneg32x4(v50)), v50);
            v52 = v_fmul32x4(v50, v50);
            v53 = v15 - v36;
            v54 = local_188;
            local_188 = v4;
            v55 = (uint32_t)(((v9 & 0x7fffffff) * 0x333334) >> 31) + 0x666667;
            v56 = v19 - v36;
            v57 = a7;
            v58 = (!(v16 - v19 >= 0.0f) | (uint8_t)((uint32_t)v_fcmp_ugt32x4(0, insert128(v12, as_u32(v38 - v19), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(0, insert128(v4, as_u32(v56), 0, 32)))) & (*(uint8_t *)local_1a8 | (uint8_t)((uint32_t)v_fcmp_ugt32x4(0, insert128(v7, as_u32(v53), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(0, insert128(v54, as_u32(as_f32((uint32_t)v54) - v15), 0, 32)))) & (!(v16 - v17 >= 0.0f) | (uint8_t)((uint32_t)v_fcmp_ugt32x4(0, insert128(v5, as_u32(v17 - v36), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(0, v47)));
            *(uint32_u *)local_190 = (uint32_t)v_fcmp_ugt32x4(0, insert128(v52, as_u32(as_f32((uint32_t)v52) + f32_fma(v45, v48 * v48, as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3)))), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
            v59 = v_fsub32x4(v7, v4);
            *(uint32_u *)local_194 = (uint32_t)v_fcmp_ugt32x4(0, insert128(v44, as_u32(as_f32((uint32_t)v44) + f32_fma(v45, v40 * v40, as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)))), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v60 = v_fmul32x4(v59, v59);
            v61 = (uint128_t)as_u32(as_f32((uint32_t)v54) - v19);
            v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
            v63 = v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0);
            v64 = v_fmuladd32x4(v63, v4, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v59)));
            v65 = v_fmul32x4(v_fmuladd32x4(v5, v63, v_fneg32x4(v64)), v64);
            v66 = v_fmul32x4(v64, v64);
            v67 = v_shuffle32x4(v66, v66, 1, 1, 3, 3);
            v68 = (float)((double)v55 * 5.960464477539063e-8);
            v69 = 1.0f - v68;
            v70 = ((uint64_t)(v31 ^ v32 ^ v33) << 24) / v33;
            v71 = local_18c;
            v72 = (uint32_t)((v57 << 25) / v27) * (uint64_t)v70 + (v27 >> 1) * (uint64_t)(0x1000000 - v70);
            if (v71 == -1) {
                v73 = as_u32(v69);
                v74 = v68;
            } else {
                v73 = 0;
                v74 = 0.0f;
            }
            v75 = v58 & *(uint8_t *)local_194;
            v76 = (void *)local_170;
            v77 = *(uint32_u *)local_1a0;
            *(uint32_u *)local_1a8 = (uint32_t)v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) | (uint32_t)v_fcmp_ugt32x4(0, insert128(v67, as_u32(f32_fma(v45, v62 * v62, as_f32((uint32_t)v67)) + as_f32((uint32_t)v66)), 0, 32));
            if (v28 == -1) {
                v78 = v69;
                v79 = v68;
            } else {
                v78 = 0.0f;
                v79 = 0.0f;
            }
            v80 = v75 & *(uint8_t *)local_190;
            v81 = (uint32_t)(((uint32_t)v55 * v57) >> 24);
            local_1a4 = local_1a4 - v81;
            v82 = (uint32_t)(((uint32_t)v55 * (uint64_t)v27) >> 24);
            v83 = v27 - v82;
            *(uint32_u *)local_1a0 = ((uint64_t)v77 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v77 + 1);
            v84 = v23 > -1;
            if (!v84) {
                v68 = 0.0f;
                v69 = 0.0f;
            }
            v85 = v84 ? v83 : 0;
            v86 = (local_1b1 & 1) != 0;
            v87 = v86 ? v82 : (uint32_t)(v72 >> 24);
            v88 = v30 ? v82 : local_1ac;
            v89 = v29 == 0 ? (uint32_t)(v72 >> 24) : v83;
            v90 = v80 & *(uint8_t *)local_1a8;
            local_1b0 = v86 ? v83 : local_1b0;
            local_1ac = v88;
            if ((v90 & 1) == 0) {
                v91 = *(ptr_u *)v76;
                *(ptr_u *)v76 = v91 + 1;
                *(uint8_t *)v91 = 254;
                r10 = v85;
                return (r10 & 0xffffffffffffff00) | 1;
            }
            v92 = (void *)local_178;
            v93 = (v14 & v28) | (v71 & (uint32_t)(v72 >> 24)) | v85;
            v94 = (v71 & v14) | v85 | (v28 & (uint32_t)(v72 >> 24));
            v95 = *(ptr_u *)v76;
            v96 = (*(uint8_t *)local_198 & 1) != 0 ? (uint32_t)*(uint8_t *)local_1a0 : 2;
            *(ptr_u *)v76 = v95 + 1;
            *(uint8_t *)v95 = v96;
            v97 = *(ptr_u *)v92;
            *(ptr_u *)v92 = v97 + 4;
            *(uint32_u *)v97 = v55;
            if (v53 >= 0.0f || !(0.0f > v56)) {
                v98 = local_188;
                v99 = v73;
                v100 = a13;
                v101 = a8;
                local_118 = v_fmuladd32x4(v59, v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v5, v98), v_shuffle32x4(v99, v99, 0, 0, 0, 0), v98));
                local_108 = v_fmuladd32x4(v_fsub32x4(v7, v5), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0), v5);
                local_f8 = v7;
                v102 = local_19c;
                if ((uint8_t)sub_140f93c20(v76, v92, v102, local_1ac, v87, v93, v81, v101, &local_f8, &local_108, &local_118, v36, v100)   == 0) {
                    return 0;
                }
                v103 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0), local_168, v5);
                local_148 = v_fmuladd32x4(v_fsub32x4(v98, v7), v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v79), (uint128_t)as_u32(v79), 0, 0, 0, 0), local_158, v7));
                local_138 = v98;
                local_128 = v103;
                v104 = sub_140f93c20(v76, v92, v102, local_1b0, v94, v89, local_1a4, v101, &local_128, &local_138, &local_148, v36, v100);
            } else {
                v105 = a13;
                v106 = a8;
                v107 = local_19c;
                if ((uint8_t)sub_140f944a0(v76, v92, v107, local_1ac, v87, v93, v81, v106, v105) == 0) {
                    return 0;
                }
                v104 = sub_140f944a0(v76, v92, v107, local_1b0, v94, v89, local_1a4, v106, v105);
            }
            if ((uint8_t)v104 == 0) {
                return 0;
            }
            r10 = __clobbered_r10;
            return (r10 & 0xffffffffffffff00) | 1;
        }
        r10 = v2;
    }
    v108 = *(ptr_u *)a1;
    *(ptr_u *)a1 = v108 + 1;
    *(uint8_t *)v108 = 255;
    return (r10 & 0xffffffffffffff00) | 1;
}

int32_t sub_140f944a0(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v8, v9, v10, v11, v18, v20, v21, v22, v24, v25, v28, v30, v31, v33, v35,
        v36, v37, v42;
    void *v5, *v40, *v41, *v44;
    uint8_t v6, v26;
    uint64_t v7, v14, v15, v23, v32, v34, v38, v39, v43;
    float v12, v13;
    bool v16, v27, v29;
    int32_t v17, v19;
    uint8_t local_d0[8];

    v1 = a8;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = (void *)a9;
    v6 = 1;
    v7 = (rbx & 0xffffffffffffff00) | 1;
    if (a3 != 0) {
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
            v35 = (uint32_t)((v33 * (uint64_t)v24) >> 24);
            v36 = v24 - v35;
            *(uint64_u *)local_d0 = (v32 << 25) / v24;
            v37 = ((uint64_t)(v28 ^ v30 ^ v31) << 24) / v31;
            v38 = *(uint32_u *)local_d0 * (uint64_t)v37;
            *(uint32_u *)local_d0 = v22 & v11;
            v39 = v38 + (v24 >> 1) * (uint64_t)(0x1000000 - v37);
            v40 = *(ptr_u *)a1;
            *(ptr_u *)a1 = v40 + 1;
            *(uint8_t *)v40 = ((uint8_t)v20 & 1) == 0 ? 2 : (uint32_t)(uint8_t)((uint8_t)v18 + 1);
            v41 = *(ptr_u *)a2;
            *(ptr_u *)a2 = v41 + 4;
            *(uint32_u *)v41 = v33;
            v42 = v19 < 0 ? 0 : v36;
            v43 = sub_140f944a0(a1, a2, v10, v27 ? v35 : (uint32_t)a4, v29 ? v35 : (uint32_t)(v39 >> 24), (v11 & v25) | v42 | (v22 & (uint32_t)(v39 >> 24)), (uint32_t)(v34 >> 24), v1, v5);
            v6 = 1;
            v7 = ((v34 >> 24) & 0xffffffffffffff00) | ((uint8_t)v7 & (uint8_t)v43);
            v8 = v8 - (uint32_t)(v34 >> 24);
            v10 = v10 - 1;
            a4 = v29 ? v36 : v9;
            v11 = v26 == 0 ? (uint32_t)(v39 >> 24) : v36;
            v9 = v42 | *(uint32_u *)local_d0 | (v25 & (uint32_t)(v39 >> 24));
        } while (v10 != -1);
    }
    v44 = *(ptr_u *)a1;
    *(ptr_u *)a1 = v44 + 1;
    *(uint8_t *)v44 = 255;
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v6);
}

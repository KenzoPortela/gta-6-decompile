#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141233c40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14062ee10.h"
#include "unsorted/140b6fda0.h"
#include "unsorted/1412347b0.h"
#include "unsorted/144da0e70.h"
#include "unsorted/144daa460.h"
#include "unsorted/144daa490.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e23510.h"
#include "unsorted/144f64580.h"
#include "unsorted/145233d50.h"
#include "unsorted/145233fd0.h"
#include "unsorted/145305f90.h"
#include "unsorted/145744820.h"

uint64_t class_146675580::vf3(uint64_t a2, struct s_1400ffb50_32 *a3)
{
    void *v1, *v6, *v9, *v10, *v13, *v15, *v18, *v20, *v23, *v41, *v44, *v62, *v65, *v74, *v77, *v86,
        *v89, *v94, *v97, *v115, *v118;
    uint64_t v2, v8, v12, v17, v22, v43, v64, v76, v88, v91, v92, v96, v117, v137, v138;
    float v3;
    uint16_t v4;
    uint8_t v5;
    struct s_144f64b10_0 *v7;
    struct s_144da0e70_0 *v11;
    uint128_t v14, v19, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v66, v67, v68,
        v69, v70, v71, v72, v73, v78, v79, v80, v81, v82, v83, v84, v85, v93, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v139;
    struct s_144e1b7d0_0 *v16;
    struct s_144f64b10_0 *v21;
    struct s_145744820_0 *v24;
    struct s_144f64b10_0 *v42;
    struct s_145744820_0 *v45;
    struct s_144da0e70_0 *v63;
    struct s_144da0e70_0 *v75;
    struct s_144e23510_0 *v87;
    struct s_144e1b6c0_0 *v90;
    struct s_144e23510_0 *v95;
    struct s_145744820_0 *v98;
    struct s_144e23510_0 *v116;
    struct s_145744820_0 *v119;
    struct s_144f64640_0 *v136;
    uint8_t local_238[64];
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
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

    v1 = ((char *)((void *)this)) + 64;
    *(uint64_u *)&local_238[56] = a2;
    *(ptr_u *)&local_238[48] = v1;
    v2 = sub_145305f90(((struct s_140b70680_0 *)(v1)));
    v3 = this->f0x5c_f32;
    if (v3 == 0.0f) {
        return v2;
    }
    v4 = a3->f0x10_16;
    *(uint64_u *)&local_238[40] = a3->f0x8_64;
    v5 = this->f0x78_8;
    if (v5 != 8) {
        if (v5 > 11) {
            return v5;
        }
        v2 = *(int32_u *)(g_14676d3a4 + ((uint64_t)v5 << 2)) + (uint64_t)g_14676d3a4;
        switch ((uint64_t)v5) {
        case 0:
            if (v4 != 0) {
                v6 = *(ptr_u *)&local_238[40];
                v7 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v8 = 0;
                for (;;) {
                    v9 = ((char *)(v6)) + (v8 << 2);
                    sub_144f64ac0(v7, *(uint32_u *)v9, local_238);
                    sub_145744820(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, local_238, ((char *)((void *)this)) + 32);
                    v2 = sub_145233d50(v7, *(uint32_u *)v9, local_238);
                    v8 = v8 + 1;
                    if (v4 == v8) break;
                }
            }
            break;
        case 1:
            if (v4 != 0) {
                v10 = *(ptr_u *)&local_238[40];
                v11 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v12 = 0;
                for (;;) {
                    v13 = ((char *)(v10)) + (v12 << 2);
                    sub_144daa460(v11, local_238, *(uint32_u *)v13);
                    v14 = *(uint128_t *)local_238;
                    local_1b8 = *(uint128_t *)(((char *)((void *)this)) + 32);
                    local_1a8 = v14;
                    sub_1412347b0(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, &local_1a8, &local_1b8);
                    local_a8 = *(uint128_t *)local_238;
                    v2 = sub_144da0e70(v11, *(uint32_u *)v13, &local_a8);
                    v12 = v12 + 1;
                    if (v4 == v12) break;
                }
            }
            break;
        case 2:
            if (v4 != 0) {
                v15 = *(ptr_u *)&local_238[40];
                v16 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v17 = 0;
                for (;;) {
                    v18 = ((char *)(v15)) + (v17 << 2);
                    sub_144daa490(v16, local_238, *(uint32_u *)v18);
                    v19 = *(uint128_t *)local_238;
                    local_198 = *(uint128_t *)(((char *)((void *)this)) + 48);
                    local_188 = v19;
                    sub_140b70680(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, &local_188, &local_198);
                    local_b8 = *(uint128_t *)local_238;
                    v2 = sub_144e1b7d0(v16, *(uint32_u *)v18, &local_b8);
                    v17 = v17 + 1;
                    if (v4 == v17) break;
                }
            }
            break;
        case 3:
            if (v4 != 0) {
                v20 = *(ptr_u *)&local_238[40];
                v21 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v22 = 0;
                do {
                    v23 = ((char *)(v20)) + (v22 << 2);
                    sub_144f64ac0(v21, *(uint32_u *)v23, local_238);
                    v24 = ((struct s_140b70680_0 *)(*(ptr_u *)&local_238[48]));
                    *(uint64_u *)local_1d8 = 0;
                    *(uint64_u *)&local_1d8[8] = 0x3f80000000000000;
                    *(uint128_t *)&local_1d8[16] = 0;
                    sub_145744820(v24, local_1f8, local_1d8, ((char *)((void *)this)) + 32);
                    v25 = *(uint128_t *)&local_238[16];
                    v26 = *(uint128_t *)local_1f8;
                    v27 = *(uint128_t *)local_238;
                    v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                    v29 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
                    v30 = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
                    v31 = v_fadd32x4(v30, v30);
                    v32 = *(uint32_u *)&local_1f8[4];
                    v33 = *(uint32_u *)&local_1f8[12];
                    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                    v35 = *(uint32_u *)&local_1f8[8];
                    v36 = *(uint32_u *)local_1f8;
                    v37 = v_fadd32x4(v_fmuladd32x4(v34, v31, v_fadd32x4(v25, *(uint128_u *)&local_1f8[16])), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28)));
                    v38 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v39 = v_shuffle32x4(v38, v27, 0, 5, 2, 7);
                    v40 = v_shuffle32x4(v38, v27, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle64x2(v27, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_fmul32x4(v27, v34))));
                    *(uint128_t *)&local_238[16] = v37;
                    v2 = sub_145233d50(v21, *(uint32_u *)v23, local_238);
                    v22 = v22 + 1;
                } while (v4 != v22);
            }
            break;
        case 4:
            if (v4 != 0) {
                v41 = *(ptr_u *)&local_238[40];
                v42 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v43 = 0;
                do {
                    v44 = ((char *)(v41)) + (v43 << 2);
                    sub_144f64ac0(v42, *(uint32_u *)v44, local_238);
                    v45 = ((struct s_140b70680_0 *)(*(ptr_u *)&local_238[48]));
                    *(uint64_u *)local_1d8 = 0;
                    *(uint64_u *)&local_1d8[8] = 0x3f80000000000000;
                    *(uint128_t *)&local_1d8[16] = 0;
                    sub_145744820(v45, local_1f8, local_1d8, ((char *)((void *)this)) + 32);
                    v46 = *(uint128_t *)&local_1f8[16];
                    v47 = *(uint128_t *)local_238;
                    v48 = *(uint128_t *)local_1f8;
                    v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                    v50 = v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7));
                    v51 = v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v49, v_shuffle32x4(v46, v46, 2, 0, 5, 7)));
                    v52 = v_fadd32x4(v51, v51);
                    v53 = *(uint32_u *)&local_238[4];
                    v54 = *(uint32_u *)&local_238[12];
                    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                    v56 = *(uint32_u *)&local_238[8];
                    v57 = *(uint32_u *)local_238;
                    v58 = v_fadd32x4(v_fmuladd32x4(v55, v52, v_fadd32x4(v46, *(uint128_u *)&local_238[16])), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49)));
                    v59 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v60 = v_shuffle32x4(v59, v48, 0, 5, 2, 7);
                    v61 = v_shuffle32x4(v59, v48, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle64x2(v48, v59, 1, 2), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 3, 2, 5, 4), v_fmul32x4(v48, v55))));
                    *(uint128_t *)&local_238[16] = v58;
                    v2 = sub_145233d50(v42, *(uint32_u *)v44, local_238);
                    v43 = v43 + 1;
                } while (v4 != v43);
            }
            break;
        case 5:
            if (v4 != 0) {
                v62 = *(ptr_u *)&local_238[40];
                v63 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v64 = 0;
                do {
                    v65 = ((char *)(v62)) + (v64 << 2);
                    sub_144daa460(v63, local_238, *(uint32_u *)v65);
                    local_178 = *(uint128_t *)(((char *)((void *)this)) + 32);
                    local_168 = u128(0x3f80000000000000, 0x0);
                    sub_1412347b0(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_1f8, &local_168, &local_178);
                    v66 = *(uint128_t *)local_238;
                    v67 = *(uint32_u *)&local_1f8[12];
                    v68 = *(uint32_u *)local_1f8;
                    v69 = *(uint32_u *)&local_1f8[4];
                    v70 = *(uint32_u *)&local_1f8[8];
                    v71 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v72 = v_shuffle32x4(v71, v66, 0, 5, 2, 7);
                    v73 = v_shuffle32x4(v71, v66, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle64x2(v66, v71, 1, 2), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v72, v72, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v66))));
                    local_c8 = *(uint128_t *)local_238;
                    v2 = sub_144da0e70(v63, *(uint32_u *)v65, &local_c8);
                    v64 = v64 + 1;
                } while (v4 != v64);
            }
            break;
        case 6:
            if (v4 != 0) {
                v74 = *(ptr_u *)&local_238[40];
                v75 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v76 = 0;
                for (;;) {
                    v77 = ((char *)(v74)) + (v76 << 2);
                    sub_144daa460(v75, local_238, *(uint32_u *)v77);
                    local_158 = *(uint128_t *)(((char *)((void *)this)) + 32);
                    local_148 = u128(0x3f80000000000000, 0x0);
                    sub_1412347b0(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_1f8, &local_148, &local_158);
                    v78 = *(uint128_t *)local_1f8;
                    v79 = *(uint32_u *)&local_238[12];
                    v80 = *(uint32_u *)local_238;
                    v81 = *(uint32_u *)&local_238[4];
                    v82 = *(uint32_u *)&local_238[8];
                    v83 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v84 = v_shuffle32x4(v83, v78, 0, 5, 2, 7);
                    v85 = v_shuffle32x4(v83, v78, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v85, v85, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle64x2(v78, v83, 1, 2), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v84, v84, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v78))));
                    local_d8 = *(uint128_t *)local_238;
                    v2 = sub_144da0e70(v75, *(uint32_u *)v77, &local_d8);
                    v76 = v76 + 1;
                    if (v4 == v76) break;
                }
            }
            break;
        case 7:
            if (v4 != 0) {
                v86 = *(ptr_u *)&local_238[40];
                v87 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v88 = 0;
                do {
                    v89 = ((char *)(v86)) + (v88 << 2);
                    sub_144f64580(v87, *(uint32_u *)v89, local_238);
                    sub_145744820(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, local_238, ((char *)((void *)this)) + 32);
                    v2 = sub_144e23510(v87, *(uint32_u *)v89, local_238);
                    v88 = v88 + 1;
                } while (v4 != v88);
            }
            break;
        case 8:
            break;
        case 9:
            if (v4 != 0) {
                v90 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v91 = 0;
                do {
                    v92 = *(uint64_u *)&local_238[40] + (v91 << 2);
                    sub_144db6f00(v90, local_238, *(uint32_u *)v92);
                    v93 = *(uint128_t *)local_238;
                    local_118 = *(uint128_t *)(((char *)((void *)this)) + 48);
                    local_108 = v93;
                    sub_140b70680(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, &local_108, &local_118);
                    local_f8 = *(uint128_t *)local_238;
                    v2 = sub_144e1b6c0(v90, *(uint32_u *)v92, &local_f8);
                    v91 = v91 + 1;
                } while (v4 != v91);
            }
            break;
        case 10:
            if (v4 != 0) {
                v94 = *(ptr_u *)&local_238[40];
                v95 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v96 = 0;
                do {
                    v97 = ((char *)(v94)) + (v96 << 2);
                    sub_144f64580(v95, *(uint32_u *)v97, local_238);
                    v98 = ((struct s_140b70680_0 *)(*(ptr_u *)&local_238[48]));
                    *(uint64_u *)local_1d8 = 0;
                    *(uint64_u *)&local_1d8[8] = 0x3f80000000000000;
                    *(uint128_t *)&local_1d8[16] = 0;
                    sub_145744820(v98, local_1f8, local_1d8, ((char *)((void *)this)) + 32);
                    v99 = *(uint128_t *)&local_238[16];
                    v100 = *(uint128_t *)local_1f8;
                    v101 = *(uint128_t *)local_238;
                    v102 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                    v103 = v_fneg32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7));
                    v104 = v_fmuladd32x4(v103, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v102, v_shuffle32x4(v99, v99, 2, 0, 5, 7)));
                    v105 = v_fadd32x4(v104, v104);
                    v106 = *(uint32_u *)&local_1f8[4];
                    v107 = *(uint32_u *)&local_1f8[12];
                    v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                    v109 = *(uint32_u *)&local_1f8[8];
                    v110 = *(uint32_u *)local_1f8;
                    v111 = v_fadd32x4(v_fmuladd32x4(v108, v105, v_fadd32x4(v99, *(uint128_u *)&local_1f8[16])), v_fmuladd32x4(v103, v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 7), v102)));
                    v112 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v113 = v_shuffle32x4(v112, v101, 0, 5, 2, 7);
                    v114 = v_shuffle32x4(v112, v101, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle32x4(v114, v114, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle64x2(v101, v112, 1, 2), v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v113, v113, 3, 2, 5, 4), v_fmul32x4(v101, v108))));
                    *(uint128_t *)&local_238[16] = v111;
                    v2 = sub_144e23510(v95, *(uint32_u *)v97, local_238);
                    v96 = v96 + 1;
                } while (v4 != v96);
            }
            break;
        case 11:
            if (v4 != 0) {
                v115 = *(ptr_u *)&local_238[40];
                v116 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v117 = 0;
                do {
                    v118 = ((char *)(v115)) + (v117 << 2);
                    sub_144f64580(v116, *(uint32_u *)v118, local_238);
                    v119 = ((struct s_140b70680_0 *)(*(ptr_u *)&local_238[48]));
                    *(uint64_u *)local_1d8 = 0;
                    *(uint64_u *)&local_1d8[8] = 0x3f80000000000000;
                    *(uint128_t *)&local_1d8[16] = 0;
                    sub_145744820(v119, local_1f8, local_1d8, ((char *)((void *)this)) + 32);
                    v120 = *(uint128_t *)&local_1f8[16];
                    v121 = *(uint128_t *)local_238;
                    v122 = *(uint128_t *)local_1f8;
                    v123 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
                    v124 = v_fneg32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7));
                    v125 = v_fmuladd32x4(v124, v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v123, v_shuffle32x4(v120, v120, 2, 0, 5, 7)));
                    v126 = v_fadd32x4(v125, v125);
                    v127 = *(uint32_u *)&local_238[4];
                    v128 = *(uint32_u *)&local_238[12];
                    v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                    v130 = *(uint32_u *)&local_238[8];
                    v131 = *(uint32_u *)local_238;
                    v132 = v_fadd32x4(v_fmuladd32x4(v129, v126, v_fadd32x4(v120, *(uint128_u *)&local_238[16])), v_fmuladd32x4(v124, v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v126, v126, 2, 0, 5, 7), v123)));
                    v133 = v122 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v134 = v_shuffle32x4(v133, v122, 0, 5, 2, 7);
                    v135 = v_shuffle32x4(v133, v122, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_shuffle32x4(v135, v135, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_shuffle64x2(v122, v133, 1, 2), v_fmuladd32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_shuffle32x4(v134, v134, 3, 2, 5, 4), v_fmul32x4(v122, v129))));
                    *(uint128_t *)&local_238[16] = v132;
                    v2 = sub_144e23510(v116, *(uint32_u *)v118, local_238);
                    v117 = v117 + 1;
                } while (v4 != v117);
            }
            break;
        default:
            __unreachable();
        }
    } else if (v4 == 0) {
        v2 = v5;
    } else {
        v136 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
        v137 = 0;
        do {
            v138 = *(uint64_u *)&local_238[40] + (v137 << 2);
            sub_144db6f30(v136, local_238, *(uint32_u *)v138);
            v139 = *(uint128_t *)local_238;
            local_138 = *(uint128_t *)(((char *)((void *)this)) + 32);
            local_128 = v139;
            sub_1412347b0(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, &local_128, &local_138);
            local_e8 = *(uint128_t *)local_238;
            v2 = sub_145233fd0(v136, *(uint32_u *)v138, &local_e8);
            v137 = v137 + 1;
        } while (v4 != v137);
    }
    return v2;
}

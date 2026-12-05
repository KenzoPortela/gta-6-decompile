#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140af2100.h"
#include "unsorted/140017050.h"
#include "unsorted/140051d40.h"
#include "unsorted/140127220.h"
#include "unsorted/14018d860.h"
#include "unsorted/140196350.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140317110.h"
#include "unsorted/1403534f0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1404ed900.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1409517a0.h"
#include "unsorted/1411cd990.h"
#include "unsorted/144131270.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd2550.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/145272b00.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453c08a0.h"
#include "unsorted/14544b420.h"
#include "unsorted/145536d60.h"
#include "unsorted/14582ac50.h"

void class_1461d2930::vf2()
{
    uint32_t v1, v6, v28, v31;
    uint128_t v2, v3, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t v4, v7, v11, v13, v30;
    void *v5, *v8, *v9, *v10, *v29;
    uint128_t local_98;

    if (this->f0x84_32 == 0) {
        return;
    }
    sub_144ec37c0(&local_98);
    v1 = this->f0x84_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = local_98;
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = 0;
        v5 = ((char *)((void *)this)) + 212;
        v6 = v1;
        do {
            v7 = (uint64_t)this + 144 + v4 * 304;
            if (*(uint8_t *)(v7 + 300) != 1) goto continue_b4;
            v8 = (void *)(v7 + 288);
            *(uint64_u *)v8 = 0;
            v9 = (void *)(v7 + 4);
            if (*(uint32_u *)v9 == 0) goto continue_b4;
            v10 = v5;
            v11 = 0;
            do {
                v12 = *(uint64_u *)v10;
                *(uint64_u *)v8 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)v8, v_shuffle32x4(v12, v12, 1, 0, 6, 7));
                v13 = ((uint64_t)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)))));
                v14 = *(uint32_u *)(((char *)(v10)) - 36);
                v15 = *(uint128_t *)(v13 + 112);
                v16 = *(uint32_u *)(((char *)(v10)) - 32);
                v17 = *(uint32_u *)(((char *)(v10)) - 28);
                v11 = v11 + 1;
                v18 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(v13 + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v13 + 80), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(v13 + 64), v15)));
                v19 = v_shuffle32x4(v18, v15, 0, 1, 2, 7);
                v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v19));
                v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
                v22 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15), 0, 1, 2, 7);
                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
                v25 = v_fsub32x4(v24, v2);
                *(uint128_t *)(((char *)(v10)) - 52) = v24;
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                *(uint32_u *)(((char *)(v10)) - 4) = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v10 = ((char *)(v10)) + 64;
            } while (v11 < *(uint32_u *)v9);
            v6 = this->f0x84_32;
        continue_b4:
            v4 = v4 + 1;
            v5 = ((char *)(v5)) + 304;
        } while (v4 < v6);
    }
    this->sub_140af2360();
    v28 = this->f0x84_32;
    if (v28 == 0) {
        return;
    }
    v29 = ((char *)((void *)this)) + 444;
    v30 = 0;
    v31 = v28;
    do {
        if (*(uint8_t *)v29 == 0) {
            sub_140af2340(((struct s_140af2340_0 *)(((char *)(v29)) - 300)));
            v31 = this->f0x84_32;
        }
        v30 = v30 + 1;
        v29 = ((char *)(v29)) + 304;
    } while (v30 < v31);
    return;
}

int32_t sub_140af2340(struct s_140af2340_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x125_64 = 0;
    return 0;
}

void class_1461d2930::sub_140af2360()
{
    void *r13;
    float v1, v11, v14, v111, v113, v122, v124, v125, v127, v128, v129, v131, v132, v133;
    uint32_t v2, v9, v12, v115, v117, v118, v140, v142, v143;
    struct s_140af2360_32 *v3;
    void *v4, *v5, *v8, *v10, *v25, *v112, *v121, *v136, *v137, *v138;
    struct s_140af2360_33 *v6, *v110, *v139;
    uint128_t v7, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v107, v108, v109;
    uint64_t v13, v106, v119, v120, v144, v145;
    uint32_t v15, v24;
    struct s_1409519a0_0 *v114;
    uint8_t v116, v141;
    struct s_140af2360_35 *v123;
    bool v126, v130, v134;
    struct s_140af2360_34 *v135;
    uint8_t local_4c8[32];
    uint32_t local_4a8;
    uint32_t local_4a0;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[72];
    uint8_t local_430[818];
    uint8_t local_fe[29];

    v1 = *(float_u *)&g_149e70d90;
    *(uint32_u *)&local_4c8[12] = *(uint32_u *)&g_149f13f40;
    sub_144ec37c0(&local_498);
    v2 = this->f0x84_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_4c8[24] = ((char *)((void *)this)) + (uint64_t)v2 * 304 + 144;
    v3 = ((struct s_140af2360_32 *)(((char *)((void *)this)) + 144));
    v4 = ((char *)((void *)this)) + 160;
    v5 = ((char *)((void *)this)) + 208;
    do {
        v6 = (struct s_140af2360_33 *)v3->f0x110_64;
        if ((uint8_t)sub_140af2ec0(this->f0x13d8_8, v6) == 0) {
            if (__builtin_expect(!!(v3->f0x4_32 == 0), 0)) {
                v7 = 0;
                r13 = NULL;
            } else if (!(f32_max_x86(v3->f0x120_f32, v3->f0x124_f32) >= v6->f0x14_f32)) {
                v7 = 0;
                r13 = NULL;
            } else if (sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64))) == 0) {
                v7 = 0;
                r13 = NULL;
            } else {
                v8 = ((char *)((void *)v3)) + 16;
                v7 = *(uint128_t *)v8;
                v9 = v3->f0x4_32;
                if (__builtin_expect(!!(v9 < 2), 1)) {
                    r13 = NULL;
                } else if (*(uint8_t *)(v3->f0x110_64 + 25) != 0) {
                    v10 = v5;
                    v11 = 100000000.0f;
                    v12 = 0xffffffff;
                    v13 = 0;
                    do {
                        v14 = *(float_u *)v10;
                        v15 = v11 > v14 ? (uint32_t)v13 : v12;
                        v13 = v13 + 1;
                        v10 = ((char *)(v10)) + 64;
                        v11 = f32_min_x86(v14, v11);
                        v12 = v15;
                    } while (v9 != v13);
                    if (v15 < 0) {
                        r13 = NULL;
                    } else {
                        if (__builtin_expect(!!(v9 == 2), 0)) {
                            v16 = *(uint128_t *)(((char *)(v8)) + ((uint64_t)(uint32_t)v15 << 6));
                            v17 = v_fsub32x4(*(uint128_t *)(((char *)(v8)) + ((uint32_t)(v15 == 0) << 6)), v16);
                            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_498, v16), v17), 0, 0, 1, 2, 7);
                            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v23 = rcpps(v22);
                            v7 = v_fmuladd32x4(v17, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v22) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16);
                        } else {
                            v24 = v15 + 1;
                            v25 = ((char *)(v8)) + ((uint64_t)(uint32_t)v15 << 6);
                            v26 = *(uint128_t *)v25;
                            if (__builtin_expect(!!(v15 != 0), 0)) {
                                v27 = *(uint128_t *)(((char *)(v25)) - 64);
                                if (v24 >= (int32_t)v9) {
                                    v28 = v_fsub32x4(v26, v27);
                                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                    v32 = rsqrtps(v31);
                                    v33 = v_fadd32x4(v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), v26);
                                } else {
                                    v33 = *(uint128_t *)(((char *)(v8)) + ((uint64_t)(uint32_t)v24 << 6));
                                }
                            } else if (v24 >= (int32_t)v9) {
                                v33 = v26;
                                v27 = v26;
                            } else {
                                v33 = *(uint128_t *)(((char *)(v8)) + ((uint64_t)(uint32_t)v24 << 6));
                                v34 = v_fsub32x4(v26, v33);
                                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                v38 = rsqrtps(v37);
                                v27 = v_fadd32x4(v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34), v26);
                            }
                            v39 = v_fsub32x4(v33, v26);
                            v40 = v_fsub32x4(v26, v27);
                            v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = rsqrtps(v43);
                            v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v39);
                            v46 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v49 = rsqrtps(v48);
                            v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v40);
                            v51 = local_498;
                            v52 = v_fsub32x4(v51, v26);
                            v53 = v_shuffle32x4(v_fmul32x4(v52, v45), 0, 0, 1, 2, 7);
                            v54 = v_shuffle32x4(v_fmul32x4(v50, v52), 0, 0, 1, 2, 7);
                            v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                            v57 = v_fneg32x4(v52);
                            v58 = (uint32_t)v26;
                            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                            v60 = (uint32_t)v33;
                            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                            v62 = v_fadd32x4(v51, v_fmuladd32x4(v45, v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v57));
                            v63 = v_fadd32x4(v_fmuladd32x4(v50, v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v57), v51);
                            v64 = (uint32_t)v62;
                            v65 = v_shuffle32x4(v33, v33, 1, 1, 5, 5);
                            v66 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
                            v67 = (uint32_t)v27;
                            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                            v69 = (uint32_t)v63;
                            v70 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
                            v71 = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
                            v72 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
                            v73 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v62, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmin_x86_32x4(v61, v59)), v_fmax_x86_32x4(v61, v59)), 4, 5, 2, 3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmin_x86_32x4(v65, v66)), v_fmax_x86_32x4(v65, v66)), 0, 5, 2, 3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmin_x86_32x4(v71, v72)), v_fmax_x86_32x4(v71, v72)), 0, 1, 6, 3);
                            v74 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
                            v75 = v_fsub32x4(v33, v73);
                            v76 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v63, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmin_x86_32x4(v68, v59)), v_fmax_x86_32x4(v68, v59)), 4, 5, 2, 3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmin_x86_32x4(v70, v66)), v_fmax_x86_32x4(v70, v66)), 0, 5, 2, 3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmin_x86_32x4(v74, v72)), v_fmax_x86_32x4(v74, v72)), 0, 1, 6, 3);
                            v77 = v_fsub32x4(v73, v26);
                            v78 = v_fsub32x4(v26, v76);
                            v79 = v_fsub32x4(v76, v27);
                            v80 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                            v82 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                            v84 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                            v85 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                            v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                            v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                            v88 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                            v89 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                            v90 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                            v91 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                            v92 = v_fmax_x86_32x4(v88, v89);
                            v93 = rcpps(v92);
                            v94 = v_fmax_x86_32x4(v90, v91);
                            v95 = rcpps(v94);
                            v96 = v_fsub32x4(v51, v73);
                            v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                            v99 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93), v_fmul32x4(v_fsub32x4(v88, v89) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))));
                            v100 = v_fsub32x4(v51, v76);
                            v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                            v103 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95), v_fmul32x4(v_fsub32x4(v90, v91) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))));
                            v104 = v_fadd32x4(v103, v99);
                            v105 = rcpps(v104);
                            v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v103), v73, v_fneg32x4(v_fmul32x4(v99, v76))), v_fmuladd32x4(v_fmuladd32x4(v105, v104, u128(0xbf800000bf800000, 0xbf800000bf800000)), v105, v_fneg32x4(v105)));
                        }
                        r13 = (void *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
                    }
                } else if (this->f0x13d8_8 != 0) {
                    r13 = NULL;
                } else {
                    v106 = 0;
                    do {
                        v7 = v_fadd32x4(v7, *(uint128_u *)(((char *)(v4)) + v106));
                        v106 = v106 + 64;
                    } while ((uint64_t)v9 << 6 != v106);
                    v107 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v9);
                    v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                    v109 = rcpps(v108);
                    v7 = v_fmul32x4(v7, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v109, v108, u128(0xbf800000bf800000, 0xbf800000bf800000))), v109, v109));
                    r13 = NULL;
                }
            }
        } else {
            v7 = 0;
            r13 = NULL;
        }
        v110 = (struct s_140af2360_33 *)v3->f0x110_64;
        v111 = v3->f0x120_f32;
        v112 = ((char *)((void *)v3)) + 280;
        v113 = v110->f0x14_f32;
        v114 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v112)));
        if (__builtin_expect(!!(v111 >= v113), 0)) {
            if (__builtin_expect(!!(v114 == NULL), 1)) {
                this->sub_140af2ed0(((struct s_140196350_32 *)(local_4c8)), v3, 0xa6e155b3);
                r13 = (void *)(uint64_t)*(uint32_u *)&g_14ab4344c;
                sub_145213ee0(((struct s_140196350_32 *)(local_4c8)), ((struct s_140196350_32 *)(local_478)));
                if (*(uint32_u *)local_478 - 1 <= 0xfffffffc) {
                    *(uint64_u *)local_478 = (uint64_t)r13 | 0xffffffff00000000;
                    sub_145213ee0(((struct s_140196350_32 *)(local_478)), ((struct s_140196350_32 *)(&local_4a0)));
                    v115 = local_4a0;
                    sub_145213ee0(((struct s_140196350_32 *)(local_4c8)), ((struct s_140196350_32 *)(&local_4a8)));
                    if (v115 == local_4a8) {
                        r13 = (void *)(uint64_t)v115;
                    } else {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_478)));
                        *(uint8_t *)&local_fe[22] = 0;
                        v116 = (uint8_t)sub_140af2ec0(this->f0x13d8_8, ((struct s_140af2360_33 *)(v3->f0x110_64)));
                        *(uint8_t *)&local_fe[28] = (*(uint8_t *)&local_fe[28] & 0x7f) | (v116 << 7);
                        if (v116 == 0) {
                            *(uint128_t *)local_478 = v7;
                        }
                        v117 = v3->f0x120_32;
                        v118 = *(uint32_u *)&local_478[68];
                        if (v118 != 0) {
                            v119 = (uint64_t)local_430;
                            v120 = (uint64_t)v118 << 3;
                            for (; *(uint32_u *)v119 != 0xaf72cb11; v119 = v119 + 8, v120 = v120 - 8) {
                                if (v120 == 8) {
                                    sub_14544b920(((struct s_1402232b0_2 *)(local_478)), 0xaf72cb11, v117, 1);
                                    goto L_140af2ce6;
                                }
                            }
                            *(uint32_u *)(v119 + 4) = v117;
                        } else {
                            sub_14544b920(((struct s_1402232b0_2 *)(local_478)), 0xaf72cb11, v117, 1);
                        }
                    L_140af2ce6:
                        sub_1404a7310(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)local_4c8, ((struct s_140094bc0_1 *)(v112)), ((uint64_t)(local_478)), 1);
                        sub_144de1380(local_fe);
                        r13 = (void *)(uint64_t)v115;
                    }
                }
            } else {
                if ((uint8_t)sub_140af2ec0(this->f0x13d8_8, v110) == 0) {
                    v121 = *(ptr_u *)&g_14ab73aa0;
                    *(uint64_u *)&local_4c8[16] = *(uint32_u *)&g_14ab73a8c;
                    if ((uint8_t)(uint64_t)r13 != 0) {
                        v122 = v1 * 5.0f;
                        v123 = (struct s_140af2360_35 *)sub_144da31b0(((struct s_140837590_37 *)(v112)));
                        sub_145272b00(((void *)(v123->f0xd4_16 * *(uint32_u *)&local_4c8[16] + *(uint64_u *)(((char *)(v121)) + (uint64_t)v123->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_478);
                        v124 = *(float_u *)local_478;
                        if (as_f32((uint32_t)v7) > v124) {
                            v125 = v124 + v122;
                            v126 = !(v125 > as_f32((uint32_t)v7));
                        } else {
                            if (!(v124 > as_f32((uint32_t)v7))) goto L_140af2a21;
                            v125 = v124 - v122;
                            v126 = !(as_f32((uint32_t)v7) > v125);
                        }
                        *(float_u *)local_478 = v125;
                        if (!v126) {
                            *(uint32_u *)local_478 = v7;
                        }
                    L_140af2a21:
                        v127 = *(float_u *)&local_478[4];
                        v128 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
                        if (!(v128 > v127)) {
                            if (!(v127 > v128)) goto L_140af2a55;
                            v129 = v127 - v122;
                            v130 = !(v128 > v129);
                        } else {
                            v129 = v127 + v122;
                            v130 = !(v129 > v128);
                        }
                        *(float_u *)&local_478[4] = v129;
                        if (__builtin_expect(!!(!v130), 0)) {
                            *(float_u *)&local_478[4] = v128;
                        }
                    L_140af2a55:
                        v131 = *(float_u *)&local_478[8];
                        v132 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
                        if (!(v132 > v131)) {
                            if (!(v131 > v132)) {
                                v7 = *(uint128_t *)local_478;
                                goto L_b23;
                            }
                            v133 = v131 - v122;
                            v134 = !(v132 > v133);
                        } else {
                            v133 = v131 + v122;
                            v134 = !(v133 > v132);
                        }
                        *(float_u *)&local_478[8] = v133;
                        if (v134) {
                            v7 = *(uint128_t *)local_478;
                        } else {
                            *(float_u *)&local_478[8] = v132;
                            v7 = *(uint128_t *)local_478;
                        }
                    }
                L_b23:
                    v135 = (struct s_140af2360_34 *)sub_144da31b0(((struct s_140837590_37 *)(v112)));
                    v136 = (void *)((uint32_t)*(uint64_u *)&local_4c8[16] * v135->f0xd4_16 + *(uint64_u *)(((char *)(v121)) + (uint64_t)v135->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_488 = v7;
                    sub_145020110(((struct s_14501fd90_1 *)(v136)), &local_488, 1);
                    r13 = v121;
                }
                v137 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v112)));
                v138 = *(ptr_u *)v137;
                VTCALL(v138, 3)(v137, 0xaf72cb11, v138);
            }
        } else if (v114 != NULL) {
            sub_1409519a0(v114, 1, 0x7585d45d);
        }
        v139 = (struct s_140af2360_33 *)v3->f0x110_64;
        if (!(v3->f0x124_f32 >= v139->f0x14_f32)) goto continue_b7;
        if (*(uint32_u *)&local_4c8[12] <= v139->f0x10_32 + v3->f0x128_32) goto continue_b7;
        this->sub_140af2ed0(((struct s_140196350_32 *)(local_4c8)), v3, 0xbe471a85);
        r13 = (void *)(uint64_t)*(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(local_4c8)), ((struct s_140196350_32 *)(local_478)));
        if (*(uint32_u *)local_478 - 1 > 0xfffffffc) goto continue_b7;
        *(uint64_u *)local_478 = (uint64_t)r13 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_478)), ((struct s_140196350_32 *)(&local_4a0)));
        v140 = local_4a0;
        sub_145213ee0(((struct s_140196350_32 *)(local_4c8)), ((struct s_140196350_32 *)(&local_4a8)));
        if (v140 == local_4a8) goto continue_b7;
        sub_1452b3070(((struct s_1402232b0_2 *)(local_478)));
        *(uint8_t *)&local_fe[22] = 0;
        v141 = (uint8_t)sub_140af2ec0(this->f0x13d8_8, ((struct s_140af2360_33 *)(v3->f0x110_64)));
        *(uint8_t *)&local_fe[28] = (*(uint8_t *)&local_fe[28] & 0x7f) | (v141 << 7);
        if (v141 == 0) {
            *(uint128_t *)local_478 = v7;
        }
        v142 = v3->f0x124_32;
        v143 = *(uint32_u *)&local_478[68];
        if (__builtin_expect(!!(v143 != 0), 0)) {
            v144 = (uint64_t)local_430;
            v145 = (uint64_t)v143 << 3;
            for (; *(uint32_u *)v144 != 0xe9a4eb0; v144 = v144 + 8, v145 = v145 - 8) {
                if (v145 == 8) {
                    sub_14544b920(((struct s_1402232b0_2 *)(local_478)), 0xe9a4eb0, v142, 1);
                    goto L_140af2bab;
                }
            }
            *(uint32_u *)(v144 + 4) = v142;
        } else {
            sub_14544b920(((struct s_1402232b0_2 *)(local_478)), 0xe9a4eb0, v142, 1);
        }
    L_140af2bab:
        sub_1404a7310(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)local_4c8, 0, ((uint64_t)(local_478)), 1);
        v3->f0x128_32 = *(uint32_u *)&local_4c8[12];
        sub_144de1380(local_fe);
    continue_b7:
        v3 = ((struct s_140af2360_32 *)(((char *)((void *)v3)) + 304));
        v4 = ((char *)(v4)) + 304;
        v5 = ((char *)(v5)) + 304;
    } while ((uint64_t)v3 != *(uint64_u *)&local_4c8[24]);
    return;
}

int8_t sub_140af2ec0(uint8_t a1, struct s_140af2ec0_1 *a2)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return 0;
    }
    return a2->f0x19_8 == 0;
}

void class_1461d2930::sub_140af2ed0(struct s_140196350_32 *a2, struct s_140af2360_32 *a3, uint32_t a4)
{
    struct s_140af2ed0_32 *v1;
    struct s_140af2ed0_33 *v2;
    uint64_t v3, v9, v10, v11, v14, v15, v18, v19, v20;
    void *v4, *v5;
    struct s_140af2ed0_34 *v6;
    struct s_1451fcd90_0 *v7, *v12;
    uint32_t v8;
    uint32_t v13, v16, v17;
    uint64_t local_50;
    uint8_t local_48[20];

    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    v1 = (struct s_140af2ed0_32 *)a3->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)sub_144e66270(v1->f0x8_32) == 0), 0)) {
        v2 = (struct s_140af2ed0_33 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
        if (v2 == NULL || v2->f0x30_8 != 3) {
            return;
        }
        v3 = sub_144131d10(*(uint32_u *)(a3->f0x110_64 + 4));
        if ((uint32_t)v3 == -1) {
            return;
        }
        v4 = (void *)sub_144dd30b0(v2->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v5 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v4, 44)(v4))), 0xd244e9cb);
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_140af2ed0_34 *)sub_14582c5f0(v5, (uint32_t)v3);
        if (v6 == NULL) {
            return;
        }
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0xffffffff00000000;
        *(uint32_u *)&local_48[16] = 0;
        sub_1453c08a0(((struct s_14132ad80_0 *)(local_48)), v6->f0x7c_64);
        v7 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_48));
        v8 = (uint32_t)sub_145536d60(v7, a4);
        if (v8 < 0) {
            local_50 = 0xffffffffffffffff;
        } else {
            v9 = (uint64_t)&local_50;
            v10 = 0xffffffff;
            v11 = (uint32_t)v8;
            sub_145213f90(((struct s_140196350_32 *)(v9)), v7, v10, v11);
        }
    } else {
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0xffffffff00000000;
        *(uint32_u *)&local_48[16] = 0;
        sub_1453c08a0(((struct s_14132ad80_0 *)(local_48)), *(uint64_u *)(a3->f0x110_64 + 8));
        v12 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_48));
        v13 = (uint32_t)sub_1451fcdb0(v12);
        if (v13 == 0) {
            local_50 = 0xffffffffffffffff;
        } else if (v12 == NULL) {
            local_50 = 0xffffffffffffffff;
        } else {
            v14 = 0;
            v15 = v13 - 1;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = (uint32_t)sub_1451fcd90(v12, v16);
                if (v17 < a4) {
                    v14 = v16 + 1;
                } else {
                    if (v17 <= a4) {
                        v18 = (uint64_t)&local_50;
                        v19 = 0xffffffff;
                        v20 = v16;
                        sub_145213f90(((struct s_140196350_32 *)(v18)), v12, v19, v20);
                        a2->f0x0_64 = local_50;
                        return;
                    }
                    v15 = v16 - 1;
                }
            } while ((int32_t)v14 <= (int32_t)v15);
            local_50 = 0xffffffffffffffff;
        }
    }
    a2->f0x0_64 = local_50;
    return;
}

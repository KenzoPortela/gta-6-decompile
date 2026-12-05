#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140238170.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140038650.h"
#include "unsorted/14005b720.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400763f0.h"
#include "unsorted/1400bb520.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/14014a630.h"
#include "unsorted/140165f30.h"
#include "unsorted/140178600.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14060e890.h"
#include "unsorted/140db6c50.h"
#include "unsorted/140e9e110.h"
#include "unsorted/140ef85a0.h"
#include "unsorted/140fb0b80.h"
#include "unsorted/140fb3210.h"
#include "unsorted/14107ff30.h"
#include "unsorted/1410a2c10.h"
#include "unsorted/1410fbc80.h"
#include "unsorted/14129ffd0.h"
#include "unsorted/1413acea0.h"
#include "unsorted/1413ad420.h"
#include "unsorted/141666900.h"
#include "unsorted/141666be0.h"
#include "unsorted/1418b26d0.h"
#include "unsorted/141b1f490.h"
#include "unsorted/14211a220.h"
#include "unsorted/14211a900.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/145088850.h"
#include "unsorted/1452a5b60.h"
#include "unsorted/145336410.h"
#include "unsorted/14551d470.h"
#include "unsorted/145647140.h"
#include "unsorted/145e71830.h"

void sub_140238170(struct s_140238170_0 *a1, struct s_140238170_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140238170_33 *v1;
    v256_t v2, v34, v39, v124, v128, v148, v152, v153, v160, v161;
    uint64_t v3, v7, v17, v25, v26, v36, v41, v47, v52, v55, v56, v57, v89, v102, v112, v114, v115, v118,
        v122, v142, v147, v149, v156, v159, v177, v179, v180, v181, v184, v186, v205, v206, v232, v240,
        v249;
    void *v4, *v5, *v6, *v12, *v16, *v27, *v35, *v37, *v38, *v51, *v58, *v93, *v95, *v103, *v121, *v123,
        *v146, *v182, *v185, *v201, *v202, *v204, *v207, *v214, *v230, *v231, *v236, *v242, *v244, *v247;
    uint128_t v8, v10, v11, v18, v19, v20, v28, v30, v31, v32, v33, v40, v43, v44, v45, v54, v59, v60,
        v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v96, v97, v98, v99, v100, v105, v106, v107, v109, v110, v111, v125,
        v126, v127, v129, v130, v154, v155, v157, v158, v164, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v178, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v208, v209, v210, v211, v212, v213, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v235, v237, v238, v243, v245, v246;
    struct s_140238170_34 *v9;
    float v13, v15, v134, v137, v233;
    uint16_t v14, v49, v117, v136, v144;
    int32_t v21, v42, v87, v88, v135, v138, v163;
    uint8_t v22, v131, v132, v133, v140, v165, v183;
    struct s_140238170_32 *v23, *v46, *v141;
    uint32_t v24, v91, v92, v104, v113, v116, v119, v120, v150, v162, v203, v229, v234;
    struct s_140238170_37 *v29;
    struct s_140238170_36 *v48, *v143;
    struct s_1452a84c0_2 *v50, *v145;
    struct s_140238170_35 *v53, *v62, *v108;
    struct s_140238170_38 *v90;
    struct s_140238170_39 *v94;
    struct s_140238170_40 *v101;
    struct s_140238170_41 *v139;
    struct s_140238170_42 *v151;
    struct s_140238170_43 *v187;
    struct s_140238170_47 *v239;
    struct s_140238170_48 *v241;
    struct s_140238170_50 *v248;
    uint8_t local_3a8[64];
    uint8_t local_368[64];
    uint8_t local_328[12];
    uint8_t local_318[12];
    uint8_t local_308[12];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[64];
    uint8_t local_298[32];
    uint8_t local_278[64];
    uint8_t local_238[48];
    uint8_t local_208[80];
    uint8_t local_1b8[16];
    uint8_t local_1a8[80];
    uint8_t local_158[112];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    sub_144daa2b0(local_208);
    a1->f0x36c_32 = 0;
    *(uint64_u *)&local_208[8] = *(uint64_u *)(a1->f0x0_64 + 120);
    sub_14060e890(a1, a2);
    v1 = (struct s_140238170_33 *)a2->f0x20_64;
    if ((uint8_t)sub_140e9e110(a1, a2) == 0) {
        sub_140fb0b80(a1, a2, 0xffffffff);
    }
    sub_14551d470(a1, a2);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 80);
    v3 = a1->f0x8_16;
    v4 = (void *)a1->f0x38_64;
    v5 = (void *)a1->f0x48_64;
    v6 = ((char *)(v4)) + (v3 << 2);
    v7 = *(uint8_t *)v6;
    *(v256_u *)&local_1a8[16] = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)local_1a8 = v2;
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v9 = ((struct s_140238170_34 *)(((char *)(v5)) + v7 * 608));
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v8);
    *(uint128_t *)&local_1a8[48] = v11;
    a1->f0x374_16 = a4;
    v12 = ((char *)(v6)) + 1;
    if ((~*(uint8_t *)v12 & 3) != 0) {
        v13 = 0.0f;
    } else if (*(uint16_u *)(((char *)((void *)v9)) + 6) == 0) {
        v13 = 0.0f;
    } else {
        ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_278))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x18_64)), *(uint32_u *)(((char *)((void *)v9)) + 12));
        v14 = *(uint16_u *)(((char *)((void *)v9)) + 8);
        if (v14 == 0) {
            v15 = 0.0f;
        } else {
            v16 = *(ptr_u *)&local_278[16];
            v17 = 0;
            v15 = 0.0f;
            do {
                v18 = *(uint128_t *)(((char *)(v16)) + v17);
                v17 = v17 + 16;
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v15 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), v15);
            } while ((uint32_t)v14 << 4 != v17);
        }
        v13 = f32_sqrt(*(float_u *)(((char *)((void *)v9)) + 476)) + f32_sqrt(v15);
    }
    v21 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)a3) * f32_max_x86(v13 * 3.0f, 120.0f)));
    v22 = v21 < 16 ? v21 : 16;
    a1->f0x37c_16 = v22;
    *(uint64_u *)&local_278[48] = 0xb08002014;
    *(uint128_t *)local_278 = 0;
    *(uint64_u *)&local_278[16] = 0x100000000;
    *(float_u *)&local_278[24] = as_f32((uint32_t)a3) / (float)(int32_t)(uint32_t)v22;
    *(uint64_u *)&local_278[28] = 0x800000002;
    *(uint16_u *)&local_278[36] = 1;
    *(uint64_u *)&local_278[40] = 0x2b8cbccc3727c5af;
    sub_141666900(a1, v1);
    *(uint64_u *)&local_158[88] = 0;
    *(uint64_u *)local_238 = 0;
    *(uint32_u *)&local_238[8] = 0;
    *(uint64_u *)&local_238[40] = 0;
    *(uint128_u *)&local_238[16] = 0;
    *(uint32_u *)&local_238[32] = 0;
    v23 = (struct s_140238170_32 *)a1->f0x0_64;
    v24 = v23->f0x13c_32;
    if (v24 == 0) {
        v25 = (uint64_t)local_3a8;
    } else {
        __chkstk();
        v25 = (uint64_t)local_3a8 - ((uint64_t)v24 << 4);
        *(uint64_u *)&local_158[88] = v25;
    }
    v26 = a1->f0x18_64;
    *(ptr_u *)&local_1a8[72] = a2;
    *(uint128_t *)&local_208[32] = a3;
    *(ptr_u *)&local_158[80] = v1;
    *(ptr_u *)&local_208[72] = v9;
    *(uint32_u *)&local_158[100] = a4;
    if (v26 == 0 || (~*(uint8_t *)v12 & 3) != 0) {
        v27 = ((char *)((void *)v9)) + 80;
        if ((v1->f0x26e_8 & 2) != 0) {
            v28 = *(uint128_t *)(((char *)((void *)v1)) + 192);
            v29 = ((struct s_140066da0_32 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + 2) << 3) + 784)));
            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v31 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v28), *(uint128_u *)(((char *)((void *)v29)) + 48));
        } else {
            v32 = *(uint128_t *)(((char *)((void *)v1)) + 192);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v29 = ((struct s_140066da0_32 *)(((char *)((void *)v1)) + 144));
            v31 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
        }
        v34 = *(v256_u *)v29;
        v35 = ((char *)((void *)v9)) + 112;
        *(uint64_u *)v35 = v29->f0x20_64;
        v36 = v29->f0x28_64;
        *(v256_u *)v27 = v34;
        v37 = ((char *)((void *)v9)) + 120;
        *(uint64_u *)v37 = v36;
        v38 = ((char *)((void *)v9)) + 128;
        *(uint128_t *)v38 = v31;
        v39 = *(v256_u *)v27;
        v40 = *(uint128_u *)v38;
        v41 = *(uint64_u *)v37;
        *(uint64_u *)(((char *)((void *)v9)) + 272) = *(uint64_u *)v35;
        *(uint64_u *)(((char *)((void *)v9)) + 280) = v41;
        *(v256_u *)(((char *)((void *)v9)) + 240) = v39;
        *(uint128_u *)(((char *)((void *)v9)) + 288) = v40;
        v42 = a4;
    } else {
        v43 = *(uint128_t *)(((char *)((void *)v9)) + 304);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > 100.0f && *(uint16_u *)(((char *)((void *)v9)) + 6) != 0) {
            if ((uint32_t)VCALL(v23, 1)(v23)   != 0) {
                v46 = (struct s_140238170_32 *)a1->f0x0_64;
                *(uint64_u *)&local_158[104] = v3;
                v47 = *(uint64_u *)&local_158[88];
                memcpy(((void *)(v47)), ((void *)(v46->f0x140_64)), (int64_t)(int32_t)v46->f0x13c_32 << 4);
                v48 = (struct s_140238170_36 *)v46->f0x78_64;
                v49 = v46->f0x98_16;
                v50 = (struct s_1452a84c0_2 *)v46->f0xe0_64;
                v51 = (void *)v48->f0x30_64;
                v52 = v48->f0xf0_64;
                *(uint64_u *)(v25 - 16) = v47;
                sub_1452a84c0(v51, v52, v50, v49, __unset(stack_28));
                v53 = (struct s_140238170_35 *)a1->f0x18_64;
                if (v53->f0x16c_32 != 0) {
                    v54 = (uint32_t)a3;
                    v55 = 0;
                    v56 = 0;
                    do {
                        v55 = v55 + 1;
                        v57 = v47 + v56;
                        *(uint128_t *)v57 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_t *)(v53->f0x170_64 + v56), *(uint128_u *)v57);
                        v56 = v56 + 16;
                    } while (v55 < v53->f0x16c_32);
                }
                v58 = (void *)VCALL(a2, 54)(a2);
                VCALL(v58, 2)(v58, v47);
                v3 = *(uint64_u *)&local_158[104];
            }
        }
        sub_144daa2b0(local_1b8);
        *(uint128_t *)local_278 = 0;
        v59 = *(uint128_t *)local_1a8;
        v60 = *(uint128_t *)&local_1a8[16];
        v61 = *(uint128_t *)&local_1a8[32];
        *(uint64_u *)&local_158[72] = 0;
        v62 = (struct s_140238170_35 *)a1->f0x18_64;
        v63 = *(uint128_t *)(((char *)((void *)v62)) + 112);
        v64 = *(uint128_t *)(((char *)((void *)v62)) + 128);
        v65 = *(uint128_t *)(((char *)((void *)v62)) + 144);
        v66 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v62)) + 160), v11);
        v67 = v_shuffle32x4(v_fmul32x4(v63, v59), 0, 0, 1, 2, 7);
        v68 = v_shuffle32x4(v_fmul32x4(v63, v60), 0, 0, 1, 2, 7);
        v69 = v_shuffle32x4(v_fmul32x4(v63, v61), 0, 0, 1, 2, 7);
        v70 = v_shuffle32x4(v_fmul32x4(v64, v59), 0, 0, 1, 2, 7);
        v71 = v_shuffle32x4(v_fmul32x4(v64, v60), 0, 0, 1, 2, 7);
        v72 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
        v73 = v_shuffle32x4(v_fmul32x4(v65, v59), 0, 0, 1, 2, 7);
        v74 = v_shuffle32x4(v_fmul32x4(v65, v60), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v69, v68, 0, 2, 4, 6), v_shuffle32x4(v69, v68, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v67, v68, 0, 2, 4, 6), v_shuffle32x4(v67, v68, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v70, v71, 0, 2, 4, 6), v_shuffle32x4(v70, v71, 1, 3, 5, 7));
        v78 = v_shuffle32x4(v_fmul32x4(v65, v61), 0, 0, 1, 2, 7);
        v79 = v_shuffle32x4(v_fmul32x4(v59, v66), 0, 0, 1, 2, 7);
        v80 = v_shuffle32x4(v_fmul32x4(v60, v66), 0, 0, 1, 2, 7);
        v81 = v_shuffle32x4(v_fmul32x4(v66, v61), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v78, v74, 0, 2, 4, 6), v_shuffle32x4(v78, v74, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v81, v80, 0, 2, 4, 6), v_shuffle32x4(v81, v80, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v79, v80, 0, 2, 4, 6), v_shuffle32x4(v79, v80, 1, 3, 5, 7));
        *(uint128_t *)local_158 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v72, v71, 0, 2, 4, 6), v_shuffle32x4(v72, v71, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v73, v74, 0, 2, 4, 6), v_shuffle32x4(v73, v74, 1, 3, 5, 7));
        *(uint128_t *)&local_158[16] = v_fadd32x4(v_shuffle32x4(v77, v85, 0, 2, 4, 6), v_shuffle32x4(v77, v85, 1, 3, 5, 7));
        *(uint128_t *)&local_158[32] = v_fadd32x4(v_shuffle32x4(v86, v82, 0, 2, 4, 6), v_shuffle32x4(v86, v82, 1, 3, 5, 7));
        *(uint128_t *)&local_158[48] = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
        v87 = (int16_t)a1->f0x37c_16 * a1->f0x41c_32;
        v88 = v87 < 1024 ? v87 : 1024;
        *(uint32_u *)&local_238[24] = v88;
        if (v87 == 0) {
            v89 = 0;
        } else {
            __chkstk();
            v89 = v25 - ((uint64_t)(uint32_t)v88 << 4);
            v25 = v89;
        }
        a3 = *(uint128_t *)&local_208[32];
        *(uint64_u *)&local_238[40] = v89;
        if (a1->f0x47c_32 != 0) {
            v90 = (struct s_140238170_38 *)a1->f0x488_64;
            if (v90->f0x8_16 != 0) {
                *(ptr_u *)&local_208[48] = v4;
                sub_141b1f490(v62, local_298, v90);
                v91 = *(uint32_u *)local_298;
                v92 = a1->f0x47c_32;
                v62 = (struct s_140238170_35 *)a1->f0x18_64;
                *(uint64_u *)&local_158[72] = v91;
                if (v92 != 0) {
                    v93 = (void *)v62->f0x118_64;
                    v94 = (struct s_140238170_39 *)v62->f0x2f8_64;
                    v95 = (void *)a1->f0x480_64;
                    v96 = v_shuffle32x4(v63, v65, 0, 4, 1, 5);
                    *(uint64_u *)&local_158[104] = v3;
                    v97 = v_shuffle32x4(v64, 0, 0, 4, 1, 5);
                    v98 = v_shuffle32x4(v_shuffle32x4(v63, v65, 2, 6, 3, 7), v_shuffle32x4(v64, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v99 = v_shuffle32x4(v96, v97, 0, 4, 1, 5);
                    v100 = v_shuffle32x4(v96, v97, 2, 6, 3, 7);
                    v101 = (struct s_140238170_40 *)sub_140ef85a0(v93, ((void *)(v94->f0x8_64)), v91);
                    v102 = 0;
                    do {
                        v103 = ((char *)(v95)) + v102;
                        v104 = *(uint32_u *)(v101->f0x88_64 + ((uint64_t)*(uint8_t *)(((char *)(v103)) + 10) << 2));
                        *(uint32_u *)(((char *)(v103)) + 12) = v104;
                        v105 = *(uint32_u *)(((char *)(v103)) + 32);
                        v106 = *(uint32_u *)(((char *)(v103)) + 36);
                        v107 = *(uint32_u *)(((char *)(v103)) + 40);
                        v108 = (struct s_140238170_35 *)a1->f0x18_64;
                        local_2f8 = v_fmuladd32x4(v98, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v100, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v99)));
                        v109 = *(uint32_u *)(((char *)(v103)) + 16);
                        v110 = *(uint32_u *)(((char *)(v103)) + 20);
                        v111 = *(uint32_u *)(((char *)(v103)) + 24);
                        local_2e8 = v_fmuladd32x4(v98, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v100, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v99)));
                        sub_1447fcf60(v108, v104, &local_2e8, &local_2f8);
                        v102 = v102 + 48;
                    } while (((uint64_t)v92 << 4) + ((uint64_t)v92 << 5) != v102);
                    v62 = (struct s_140238170_35 *)a1->f0x18_64;
                    v9 = ((struct s_140238170_34 *)(*(ptr_u *)&local_208[72]));
                    v3 = *(uint64_u *)&local_158[104];
                    a2 = ((struct class_146208640 *)(*(ptr_u *)&local_1a8[72]));
                    v1 = ((struct class_14667ad00 *)(*(ptr_u *)&local_158[80]));
                }
                v4 = *(ptr_u *)&local_208[48];
            }
        }
        v112 = v25 - 16;
        *(ptr_u *)v112 = local_238;
        sub_1401cf310(v62, a3, local_1a8, ((struct s_140005a50_0 *)(local_278)), __unset(stack_28));
        v113 = a1->f0x47c_32;
        v114 = a1->f0x420_64;
        v115 = a1->f0x430_64;
        *(uint64_u *)local_328 = a1->f0x480_64;
        *(uint32_u *)&local_328[8] = v113;
        v116 = a1->f0x46c_32;
        *(uint64_u *)local_318 = a1->f0x470_64;
        *(uint32_u *)&local_318[8] = v116;
        v117 = a1->f0x8_16;
        v118 = a1->f0x18_64;
        *(uint64_u *)v112 = v115;
        *(uint64_u *)(v25 - 24) = v114;
        *(ptr_u *)(v25 - 32) = local_328;
        *(ptr_u *)(v25 - 8) = local_158;
        sub_1447f77f0(((struct s_1447f77f0_0 *)(v9)), v118, v117, ((uint64_t)(local_318)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        sub_1401cf6b0(((struct s_1400ebd90_0 *)(a1->f0x18_64)));
        v119 = *(uint64_u *)&local_158[72];
        if (v119 != 0) {
            sub_1412a0060(((struct s_1400ebd90_0 *)(a1->f0x18_64)));
            sub_14211a900(((struct s_1400ebd90_0 *)(a1->f0x18_64)), v119);
            sub_1412a0070(((struct s_1400ebd90_0 *)(a1->f0x18_64)));
        }
        v120 = a1->f0x41c_32;
        v121 = (void *)a1->f0x440_64;
        *(uint64_u *)local_308 = a1->f0x420_64;
        *(uint32_u *)&local_308[8] = v120;
        sub_1447fcfe0(((struct s_14103fbe0_54 *)(local_238)), ((struct s_140004ce0_1 *)(local_308)), v121);
        if ((v9->f0x1_8 & 1) == 0) {
            if (a1->f0x10_f64 - v9->f0x230_f64 > 0.3499999940395355) {
                sub_145e71830(((struct s_1400ebd90_0 *)(a1->f0x18_64)));
                v9->f0x1_8 = v9->f0x1_8 | 1;
            }
        }
        QueryPerformanceCounter(local_298);
        v122 = a1->f0x0_64 + 32;
        *(float_u *)v122 = f32_fma((float)(int64_t)(*(uint64_u *)local_298 - *(uint64_u *)local_1b8), *(float_u *)&g_149e4f5c4, *(float_u *)v122);
        if ((v1->f0x26e_8 & 2) != 0) {
            v123 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + (v3 << 2) + 2) << 3) + 784);
            v124 = *(v256_u *)v123;
            *(v256_u *)&local_158[16] = *(v256_u *)(((char *)(v123)) + 16);
            *(v256_u *)local_158 = v124;
            v125 = *(uint128_t *)(((char *)((void *)v1)) + 192);
            v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v127 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v126, v126, 1, 3), 0x4200000042000000, v125), *(uint128_u *)(((char *)(v123)) + 48));
        } else {
            v128 = *(v256_u *)(((char *)((void *)v1)) + 144);
            *(v256_u *)&local_158[16] = *(v256_u *)(((char *)((void *)v1)) + 160);
            *(v256_u *)local_158 = v128;
            v129 = *(uint128_t *)(((char *)((void *)v1)) + 192);
            v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v129, v129, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v127 = v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v129);
        }
        *(uint128_t *)&local_158[48] = v127;
        sub_141666be0(a1, local_158, a1->f0x8_16);
        sub_14060e890(a1, a2);
        v42 = *(uint32_u *)&local_158[100];
    }
    v131 = a5;
    v132 = v131;
    v133 = (uint8_t)sub_1447fd060(a1);
    *(uint8_t *)&local_158[72] = v133;
    if (v133 == 0) {
        v134 = as_f32((uint32_t)a3) * 114.0f;
        v135 = f32_to_i32_trunc(f32_round_ceil(v134));
        v136 = (uint8_t)(v135 < 16 ? v135 : 16);
    } else if (v131 == 0) {
        v136 = 0;
    } else {
        v137 = as_f32((uint32_t)a3) * 114.0f * (float)v42;
        v138 = f32_to_i32_trunc(f32_round_ceil(v137));
        v136 = (uint8_t)(v138 < 16 ? v138 : 16);
    }
    a1->f0x37e_16 = v136;
    v139 = (struct s_140238170_41 *)a1->f0x28_64;
    if (v139 == NULL) {
        v140 = 0;
    } else {
        v140 = (v136 != 0) & (((v139->f0x134_32 ^ v139->f0x114_32) | (v139->f0x104_32 ^ v139->f0x124_32)) != 0);
    }
    if (a1->f0x18_64 != 0 && ((v140 ^ 1) | ((~*(uint8_t *)(((char *)(v4)) + (v3 << 2) + 1) & 3) != 0)) == 0) {
        v141 = (struct s_140238170_32 *)a1->f0x0_64;
        v142 = *(uint64_u *)&local_158[88];
        memcpy(((void *)(v142)), ((void *)(v141->f0x140_64)), (uint64_t)v141->f0x13c_32 << 4);
        v143 = (struct s_140238170_36 *)v141->f0x78_64;
        v144 = v141->f0x98_16;
        v145 = (struct s_1452a84c0_2 *)v141->f0xe0_64;
        v132 = a5;
        v146 = (void *)v143->f0x30_64;
        v147 = v143->f0xf0_64;
        *(uint64_u *)(v25 - 16) = v142;
        sub_1452a84c0(v146, v147, v145, v144, __unset(stack_28));
    }
    if (*(uint8_t *)&local_158[72] != 0) {
        *(float_u *)&local_158[104] = as_f32((uint32_t)a3) * (float)*(int32_u *)&local_158[100];
    } else {
        *(uint32_u *)&local_158[104] = a3;
    }
    if (v140 != 0) {
        v148 = *(v256_u *)local_278;
        v149 = *(uint64_u *)&local_158[88];
        *(v256_u *)&local_158[32] = *(v256_u *)&local_278[32];
        *(v256_u *)local_158 = v148;
        *(float_u *)&local_158[24] = *(float_u *)&local_158[104] / (float)(int32_t)(int16_t)a1->f0x37e_16;
        *(uint64_u *)&local_158[28] = 0x600000001;
        if (a2->f0x18_8 > 63) {
            v150 = 0;
        } else {
            v151 = (struct s_140238170_42 *)a2->f0x8_64;
            if (v151->f0x10_32 - 1 > 2) {
                v150 = 0x3f800000;
            } else {
                v150 = v151->f0x60_32;
            }
        }
        *(uint128_t *)local_158 = v_fmul32x4(v_shuffle32x4((uint128_t)v150, (uint128_t)v150, 0, 0, 0, 0), *(uint128_u *)&g_146dd5290);
        if (v132 != 0) {
            *(uint8_t *)&local_158[52] = *(uint8_t *)&local_158[52] | 4;
        }
        if (a1->f0x18_64 == 0 || (~*(uint8_t *)(((char *)(v4)) + (v3 << 2) + 1) & 3) != 0) {
            v152 = *(v256_u *)local_1a8;
            v153 = *(v256_u *)&local_1a8[32];
            v154 = trunc128_256(v153);
            v155 = extract128_256(v153, 128);
            v156 = (uint64_t)local_368;
            v157 = trunc128_256(v152);
            v158 = extract128_256(v152, 128);
            v159 = a1->f0x440_64;
            v149 = *(uint64_u *)(a1->f0x0_64 + 320);
        } else {
            v160 = *(v256_u *)local_1a8;
            v161 = *(v256_u *)&local_1a8[32];
            v154 = trunc128_256(v161);
            v155 = extract128_256(v161, 128);
            v156 = (uint64_t)local_3a8;
            v157 = trunc128_256(v160);
            v158 = extract128_256(v160, 128);
            v159 = a1->f0x440_64;
        }
        *(v256_u *)(v156 + 32) = concat256_128(v155, v154);
        *(v256_u *)v156 = concat256_128(v158, v157);
        v162 = *(uint32_u *)&local_158[104];
        *(uint64_u *)(v25 - 16) = v159;
        *(ptr_u *)(v25 - 8) = local_238;
        *(ptr_u *)(v25 - 32) = local_158;
        *(uint32_u *)(v25 - 24) = v162;
        sub_1447fd170(a1, a2, ((void *)(v156)), v149, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        sub_14060e890(a1, a2);
    }
    *(v256_u *)local_298 = v256(0, 0, 0, 0);
    v163 = a1->f0x34_32;
    if (v163 >= 1) {
        v164 = *(uint32_u *)local_1a8;
        v165 = a5;
        v166 = *(uint128_t *)&local_1a8[48];
        v167 = *(uint32_u *)&local_1a8[16];
        v168 = *(uint128_t *)local_1a8;
        v169 = *(uint128_t *)&local_1a8[16];
        v170 = *(uint128_t *)&local_1a8[32];
        v171 = *(uint32_u *)&local_1a8[4];
        v172 = *(uint32_u *)&local_1a8[20];
        v173 = *(uint32_u *)&local_1a8[36];
        v174 = *(uint32_u *)&local_1a8[8];
        v175 = *(uint32_u *)&local_1a8[24];
        v176 = *(uint32_u *)&local_1a8[40];
        *(uint64_u *)&local_158[88] = v163;
        *(uint8_t *)&local_158[100] = v165 ^ 1;
        v177 = *(uint64_u *)&local_158[80];
        *(uint128_t *)&local_208[48] = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
        v178 = *(uint32_u *)&local_1a8[32];
        *(uint128_t *)&local_2d8[48] = v166;
        *(uint128_t *)&local_2d8[16] = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
        *(uint64_u *)&local_208[16] = v177 + 224;
        *(uint128_t *)&local_2d8[32] = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
        v179 = 0;
        v180 = v163;
        do {
            v181 = a1->f0x38_64 + (v179 << 2);
            v182 = (void *)(v181 + 1);
            v183 = *(uint8_t *)v182;
            if ((v183 & 9) != 1 || (~v183 & 3) != 0) goto continue_b102;
            v184 = a1->f0x8_16;
            v185 = (void *)((uint64_t)*(uint8_t *)v181 * 608 + a1->f0x48_64);
            if ((*(uint8_t *)&local_158[72] & ((v179 != v184) & *(uint8_t *)&local_158[100])) == 0) {
                v186 = (uint64_t)local_328 + ((uint64_t)(((uint32_t)v179 >> 5) & 7) << 2) + 144;
                *(uint32_u *)v186 = *(uint32_u *)v186 | ((uint32_t)1 << ((uint8_t)v179 & 0x1f));
                v187 = (struct s_140238170_43 *)sub_140db71e0(a1, (uint32_t)v179);
                if (v179 != v184) {
                    sub_1410fbc80(local_158, ((struct s_1410fbc80_1 *)(v185)), v187);
                    v188 = *(uint32_u *)local_158;
                    v189 = *(uint32_u *)&local_158[4];
                    v190 = *(uint32_u *)&local_158[8];
                    v191 = *(uint32_u *)&local_158[24];
                    v192 = *(uint32_u *)&local_158[40];
                    v193 = *(uint32_u *)&local_158[56];
                    v194 = *(uint32_u *)&local_158[16];
                    v195 = *(uint32_u *)&local_158[20];
                    v196 = *(uint32_u *)&local_158[32];
                    v197 = *(uint32_u *)&local_158[36];
                    v198 = *(uint32_u *)&local_158[48];
                    v199 = v_fmuladd32x4(v168, v_shuffle32x4(v198, v198, 0, 0, 0, 0), *(uint128_u *)&local_2d8[48]);
                    v200 = *(uint32_u *)&local_158[52];
                    *(uint128_t *)(((char *)(v185)) + 240) = v_fmuladd32x4(v170, v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_fmuladd32x4(v169, v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_fmul32x4(v168, v_shuffle32x4(v188, v188, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(v185)) + 256) = v_fmuladd32x4(v170, v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_fmuladd32x4(v169, v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmul32x4(v168, v_shuffle32x4(v194, v194, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(v185)) + 272) = v_fmuladd32x4(v170, v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_fmuladd32x4(v169, v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_fmul32x4(v168, v_shuffle32x4(v196, v196, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(v185)) + 288) = v_fmuladd32x4(v170, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmuladd32x4(v169, v_shuffle32x4(v200, v200, 0, 0, 0, 0), v199));
                }
                v201 = (void *)v187->f0x108_64;
                v202 = ((char *)(v185)) + 12;
                v203 = *(uint32_u *)v202;
                v204 = ((char *)(v185)) + 304;
                v205 = (uint64_t)v185 + 368;
                v206 = (uint64_t)v185 + 320;
                v207 = *(ptr_u *)(v187->f0x2f8_64 + 8);
                *(uint64_u *)(v25 - 16) = v206;
                *(uint64_u *)(v25 - 8) = v205;
                sub_1413acea0(v201, v207, v203, v204, __unset(stack_28), __unset(stack_30));
                v208 = *(uint32_u *)v205;
                v209 = *(uint32_u *)(((char *)(v185)) + 392);
                v210 = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
                v211 = *(uint32_u *)(((char *)(v185)) + 372);
                v212 = *(uint32_u *)(((char *)(v185)) + 388);
                v213 = v_shuffle32x4(v212, v212, 0, 0, 0, 0);
                v214 = ((char *)(v185)) + 384;
                v215 = *(uint32_u *)v214;
                v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
                v217 = *(uint32_u *)(((char *)(v185)) + 376);
                v218 = v_fmuladd32x4(v213, v170, v_fmuladd32x4(v210, v169, v_fmul32x4(v168, v_shuffle32x4(v208, v208, 0, 0, 0, 0))));
                v219 = v_fmuladd32x4(v216, v170, v_fmuladd32x4(v169, v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_fmul32x4(v168, v210)));
                v220 = v_fmuladd32x4(v170, v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_fmuladd32x4(v169, v216, v_fmul32x4(v168, v213)));
                v221 = v_fmuladd32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v220, v_fmuladd32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v219, v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v218)));
                v222 = v_fmuladd32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v220, v_fmuladd32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v219, v_fmul32x4(v218, v_shuffle32x4(v174, v174, 0, 0, 0, 0))));
                *(uint128_t *)v205 = v_shuffle32x4(v_shuffle32x4(v222, v_shuffle32x4(v_fmuladd32x4(v220, *(uint128_u *)&local_2d8[32], v_fmuladd32x4(v219, *(uint128_u *)&local_2d8[16], v_fmul32x4(v218, *(uint128_u *)&local_208[48]))), v221, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v205, 0, 1, 2, 7);
                *(uint128_t *)v214 = v_shuffle32x4(v222, v_shuffle32x4(v221, v222, 0, 0, 5, 4), 1, 0, 4, 6);
                v223 = *(uint32_u *)v204;
                v224 = *(uint32_u *)(((char *)(v185)) + 308);
                v225 = *(uint32_u *)(((char *)(v185)) + 312);
                *(uint128_t *)v204 = v_fmuladd32x4(v170, v_shuffle32x4(v225, v225, 0, 0, 0, 0), v_fmuladd32x4(v169, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmul32x4(v168, v_shuffle32x4(v223, v223, 0, 0, 0, 0))));
                v226 = *(uint32_u *)v206;
                v227 = *(uint32_u *)(((char *)(v185)) + 324);
                v228 = *(uint32_u *)(((char *)(v185)) + 328);
                *(uint128_t *)v206 = v_fmuladd32x4(v170, v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_fmuladd32x4(v169, v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_fmul32x4(v168, v_shuffle32x4(v226, v226, 0, 0, 0, 0))));
                if (v179 != a1->f0x8_16) {
                    sub_14211a220(((struct s_14211a220_0 *)(v185)), ((struct s_140baee70_34 *)(v187)), *(uint32_u *)&local_158[104]);
                    v229 = *(uint32_u *)(((char *)(v185)) + 404);
                    if ((int32_t)v229 >= 2) {
                        v230 = ((char *)(v185)) + 10;
                        if (v229 > popcnt32((uint32_t)*(uint16_u *)v230)) {
                            v231 = ((char *)(v185)) + 576;
                            *(uint128_t *)local_2d8 = *(uint128_t *)v204;
                            sub_1447fe5e0(((struct s_140088f00_0 *)(v231)), local_2d8);
                            if (popcnt32(*(uint32_u *)v231) < 5) goto L_b92;
                            *(ptr_u *)&local_208[24] = a1;
                            v232 = 0;
                            v233 = 3.4028235e38f;
                            v234 = v229;
                            do {
                                if (!(((uint32_t)*(uint16_u *)v230 >> ((uint32_t)v232 & 0x1f)) & 1)) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_14107ff30)(v187->f0x230_64, *(uint64_u *)(v187->f0x2f8_64 + 8), *(uint32_u *)(((char *)(v185)) + (v232 << 2) + 408),   &v235);
                                    v234 = v233 > as_f32((uint32_t)v235) ? (uint32_t)v232 : v234;
                                    v233 = f32_min_x86(as_f32((uint32_t)v235), v233);
                                }
                                v232 = v232 + 1;
                            } while (v229 != v232);
                            *(uint32_u *)v231 = 0;
                            *(uint128_t *)(((char *)(v185)) + 592) = 0;
                            sub_140fb3210(((void *)(v187->f0x230_64)), ((void *)(*(uint64_u *)(v187->f0x2f8_64 + 8))), *(uint32_u *)(((char *)(v185)) + ((uint64_t)v234 << 2) + 408), 0.0);
                            *(uint16_u *)v230 = *(uint16_u *)v230 | (uint16_t)((uint32_t)1 << ((uint8_t)v234 & 0x1f));
                            sub_1418b28c0(((void *)(v187->f0x108_64)), ((void *)(*(uint64_u *)(v187->f0x2f8_64 + 8))), *(uint32_u *)v202);
                            a1 = ((struct s_140179e90_34 *)(*(ptr_u *)&local_208[24]));
                            a3 = *(uint128_t *)&local_208[32];
                            goto L_b92;
                        }
                    }
                    if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_208[8] + 48) + v179 * 22 + 8) <= 3 && v229 == popcnt32((uint32_t)*(uint16_u *)(((char *)(v185)) + 10))) {
                        sub_1418b28c0(((void *)(v187->f0x108_64)), ((void *)(*(uint64_u *)(v187->f0x2f8_64 + 8))), *(uint32_u *)v202);
                    }
                } else {
                    sub_14211a220(((struct s_14211a220_0 *)(v185)), ((struct s_140baee70_34 *)(v187)), a3);
                }
            }
        L_b92:
            if ((~*(uint8_t *)v182 & 5) != 0) {
                v236 = (void *)(v181 + 2);
                v180 = *(uint64_u *)&local_158[88];
                if (*(uint8_t *)v236 != 0) goto continue_b102;
                v237 = *(uint128_t *)(((char *)(v185)) + 304);
                v238 = *(uint128_t *)(((char *)(v185)) + 320);
                v239 = ((struct s_1400bb5d0_32 *)(*(ptr_u *)(*(uint64_u *)&local_1a8[72] + 32)));
                if ((v239->f0x26e_8 & 2) != 0) {
                    *(uint128_t *)local_158 = v238;
                    *(uint128_t *)local_1b8 = v237;
                    sub_1413ad420(((struct class_14667ad00 *)(v239)), 0, local_1b8, local_158);
                    v240 = v25 - 32;
                } else {
                    *(uint128_t *)local_158 = v237;
                    VCALL(v239, 7)(v239, local_158);
                    *(uint128_t *)local_1b8 = v238;
                    VCALL(v239, 8)(v239, local_1b8);
                    v240 = v25 - 32;
                }
                v241 = ((struct s_140166af0_37 *)(*(ptr_u *)&local_158[80]));
                a3 = *(uint128_t *)&local_208[32];
                if ((v241->f0x26e_8 & 2) != 0) {
                    v242 = *(ptr_u *)(((char *)((void *)v241)) + ((uint64_t)*(uint8_t *)v236 << 3) + 784);
                    v243 = *(uint128_t *)(((char *)(v242)) + 48);
                    v244 = ((char *)(v242)) + 224;
                    v245 = *(uint128_t *)v244;
                    v246 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v245, v245, 2, 0, 5, 7)), v_shuffle32x4(v243, v243, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v245, v245, 1, 2, 4, 7), v_shuffle32x4(v243, v243, 2, 0, 5, 7), *(uint128_u *)(((char *)(v242)) + 208)));
                } else {
                    v246 = *(uint128_t *)(((char *)((void *)v241)) + 208);
                    v244 = *(ptr_u *)&local_208[16];
                }
                v247 = *(ptr_u *)&local_208[72];
                *(uint128_t *)(((char *)(v247)) + 144) = v246;
                *(uint128_t *)(((char *)(v247)) + 160) = *(uint128_t *)v244;
                v25 = v240 + 32;
            } else {
                memcpy(((char *)(v185)) + 80, ((char *)(v185)) + 240, 160);
                v180 = *(uint64_u *)&local_158[88];
            }
        continue_b102:
            v179 = v179 + 1;
        } while (v179 != v180);
    }
    v248 = ((struct class_146208640 *)(*(ptr_u *)&local_1a8[72]));
    if ((*(uint8_t *)(*(uint64_u *)&local_158[80] + 622) & 2) != 0) {
        sub_145336810(((struct s_140233fd0_0 *)(v248->f0x20_64 + 768)));
    }
    sub_14060e890(a1, v248);
    sub_1410a2c10(a1, v248, (__clobbered_r8 & 0xffffffffffffff00) | a5, local_298);
    sub_14060e890(a1, v248);
    QueryPerformanceCounter(local_158);
    v249 = a1->f0x0_64 + 28;
    *(float_u *)v249 = f32_fma((float)(int64_t)(*(uint64_u *)local_158 - *(uint64_u *)local_208), *(float_u *)&g_149e4f5c4, *(float_u *)v249);
    return;
}

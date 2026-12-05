#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140034860.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140735f40.h"
#include "unsorted/141e46da0.h"
#include "unsorted/144446b90.h"
#include "unsorted/1450225d0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14521b7f0.h"
#include "unsorted/14521bc40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14002eb40(struct s_14002eb40_0 *a1, uint32_t a2, void *a3)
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
    struct s_14002eb40_33 *v1, *v2;
    uint16_t v3, v38, v39;
    uint64_t v4, v5, v17, v18, v30, v45, v58, v59, v146, v150, v151, v152, v160, v162;
    struct s_14002eb40_34 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v27, v28, v31, v32, v33, v34, v35, v40, v41, v42, v43, v44,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v143, v144, v145;
    struct s_14002eb40_35 *v14, *v15;
    struct s_14002eb40_36 *v16;
    struct s_14002eb40_37 *v19;
    void *v20, *v24, *v25, *v46, *v60, *v61, *v117, *v142, *v153, *v155;
    bool v21;
    uint32_t v22, v23, v161, v164;
    struct s_14002eb40_48 *v26;
    struct s_14002eb40_40 *v29;
    int16_t v36;
    uint8_t v37;
    struct s_14002eb40_41 *v147;
    struct s_14002eb40_42 *v148;
    struct s_14002eb40_43 *v149;
    struct s_14002eb40_44 *v154, *v156, *v159;
    struct s_14002eb40_45 *v157;
    struct s_14002eb40_46 *v158;
    struct s_14002eb40_49 *v163;
    struct s_14002eb40_50 *v165;
    uint8_t local_388[128];
    uint8_t local_308[8];
    uint8_t local_300[24];
    uint8_t local_2e8[256];
    uint8_t local_1e0[40];
    uint8_t local_1b8[48];
    uint8_t local_17c[148];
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
    v1 = (struct s_14002eb40_33 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14002eb40_33 *)v1->f0x4a0_64;
    v3 = *(uint16_u *)((v2 == NULL ? (uint64_t)v1 : (uint64_t)v2) + 468);
    if (v3 == 0) {
        *(uint64_u *)&local_17c[116] = 0;
        v4 = (uint64_t)local_388;
    } else {
        __chkstk();
        v4 = (uint64_t)local_388 - (uint32_t)v3 * 48;
        *(uint64_u *)&local_17c[116] = v4;
    }
    *(ptr_u *)&local_17c[132] = a1;
    *(uint32_u *)&local_17c[128] = a2;
    if (v2 != NULL) {
        *(uint64_u *)local_388 = *(uint64_u *)&local_17c[116];
        *(uint32_u *)&local_388[8] = v3;
        v5 = v4 - 48;
    } else {
        *(uint64_u *)local_388 = *(uint64_u *)&local_17c[116];
        *(uint32_u *)&local_388[8] = v3;
        v5 = v4 - 48;
        v2 = v1;
    }
    *(ptr_u *)(v5 + 32) = a3;
    sub_140034860(v2, 1, local_388, v1, a3);
    v6 = *(ptr_u *)&local_17c[132];
    v7 = v6->f0x14_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint64_u *)&local_17c[52] = 0x8000000080000000;
    *(uint64_u *)&local_17c[60] = 0x8000000080000000;
    v9 = rcpps(v8);
    v10 = *(uint128_u *)&v6->f0x14_32;
    v11 = v_fcmp_une32x4(v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
    *(uint64_u *)&local_1e0[24] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1e0[32] = 0x7f7fffff7f7fffff;
    if ((v_fcmp_une32x4(v11, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v13 = v_fmul32x4(v11, u128(0x4170000041700000, 0x4170000041700000));
        v12 = v_fmul32x4(v13, v13);
    }
    if (((uint8_t)(v10 >> 64) & 4) == 0) {
        *(uint128_t *)&local_1e0[24] = v12;
    }
    v14 = (struct s_14002eb40_35 *)v1->f0x108_64;
    v14->f0x9c_8 = v14->f0x9c_8 | 4;
    v15 = (struct s_14002eb40_35 *)v1->f0x108_64;
    v16 = (struct s_14002eb40_36 *)v6->f0x1a8_64;
    v17 = v1->f0x168_64;
    *(uint64_u *)&local_17c[12] = v14->f0x78_64;
    v18 = v15->f0x80_64;
    *(uint64_u *)&local_17c[100] = v17;
    *(uint64_u *)&local_17c[108] = v18;
    *(uint64_u *)&local_17c[84] = v16->f0x28_64;
    sub_14521b7f0(v6, local_1b8);
    v19 = *(ptr_u *)&local_17c[132];
    v20 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)&local_17c[147] = v19->f0x155_8 == 3;
    v21 = (int8_t)v19->f0x1bc_8 < 0;
    if (*(uint8_t *)(*(uint64_u *)(v20 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = *(ptr_u *)&local_17c[132];
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_388[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_388[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_388[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_388 = v256(0, 0, 0, 0);
    }
    v22 = v1->f0x154_32;
    v23 = *(uint32_u *)&local_17c[128];
    v24 = *(ptr_u *)&local_17c[100];
    v25 = *(ptr_u *)&local_17c[108];
    *(ptr_u *)&local_17c[92] = v1;
    if (v22 == 0) {
        *(uint64_u *)local_2e8 = *(uint64_u *)&local_17c[116];
        *(uint32_u *)&local_2e8[8] = v3;
        sub_14521bc40(v1, local_388, local_1b8, local_2e8);
        v26 = *(ptr_u *)&local_17c[132];
    } else {
        v27 = *(uint128_t *)&local_1b8[16];
        v28 = *(uint128_t *)local_1b8;
        *(uint8_t *)&local_17c[147] = *(uint8_t *)&local_17c[147] & v21;
        v29 = (struct s_14002eb40_40 *)v1->f0x158_64;
        *(uint64_u *)&local_17c[44] = v3;
        *(uint64_u *)&local_17c[76] = 0;
        *(ptr_u *)&local_17c[28] = a3;
        v30 = (uint64_t)v29 + (uint64_t)v22 * 24;
        *(uint64_u *)&local_17c[36] = v30;
        *(uint128_t *)&local_2e8[128] = v27;
        *(uint128_t *)&local_2e8[144] = *(uint128_t *)&local_1b8[32];
        v31 = *(uint32_u *)&local_1b8[8];
        *(uint128_t *)&local_2e8[160] = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v32 = *(uint32_u *)&local_1b8[4];
        *(uint128_t *)&local_2e8[176] = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v33 = *(uint32_u *)local_1b8;
        *(uint128_t *)&local_2e8[192] = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v34 = *(uint32_u *)&local_1b8[12];
        *(uint128_t *)&local_2e8[208] = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v35 = v_shuffle32x4(v28, v28, 2, 0, 5, 7) ^ *(uint128_u *)&local_17c[52];
        *(uint128_t *)&local_2e8[240] = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        *(uint128_t *)&local_2e8[224] = v35;
        do {
            if (*(uint8_t *)&local_17c[147] == 0) {
                v30 = 0;
            } else {
                v30 = (v30 & 0xffffffffffffff00) | (uint8_t)(v29->f0x8_16 == 0);
            }
            *(ptr_u *)&local_17c[20] = v29;
            if (a3 != NULL) {
                v36 = v29->f0xe_16;
                v37 = ~(uint8_t)v30;
                v30 = (v30 & 0xffffffffffffff00) | v37;
                v25 = *(ptr_u *)&local_17c[108];
                if ((v37 & !((*(uint32_u *)(*(uint64_u *)a3 + ((uint64_t)((uint32_t)v36 >> 5) << 2)) >> ((uint32_t)(uint16_t)v36 & 0x1f)) & 1)) != 0) goto continue_b57;
            }
            v38 = v29->f0xa_16;
            v39 = v29->f0xc_16;
            if (v38 >= v39) goto continue_b57;
            v40 = *(uint128_t *)&local_2e8[144];
            v41 = *(uint128_t *)&local_17c[52];
            v42 = *(uint128_t *)&local_2e8[208];
            v43 = *(uint128_t *)&local_2e8[240];
            v44 = *(uint128_t *)&local_2e8[224];
            v45 = *(uint64_u *)&local_17c[116] + ((uint32_t)((uint64_t)v29->f0x12_16 * 3) << 4);
            v46 = *(ptr_u *)&local_17c[84];
            *(uint128_t *)&local_2e8[16] = v_fmul32x4(v40, *(uint128_u *)(v45 + 32));
            v47 = *(uint128_t *)v45;
            v48 = v47 ^ v41;
            v49 = v_shuffle32x4(v48, v47, 4, 1, 2, 7);
            v50 = v_shuffle32x4(v48, v47, 0, 5, 2, 7);
            v51 = v_fmul32x4(v40, *(uint128_u *)(v45 + 16));
            v52 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 0, 7, 6), *(uint128_u *)&local_2e8[160], v_fmuladd32x4(v_shuffle64x2(v47, v48, 1, 2), *(uint128_u *)&local_2e8[176], v_fmuladd32x4(v_shuffle32x4(v50, v50, 3, 2, 5, 4), *(uint128_u *)&local_2e8[192], v_fmul32x4(v47, v42))));
            v53 = v_fmuladd32x4(v44, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v43, v_shuffle32x4(v51, v51, 2, 0, 5, 7)));
            v54 = v_fadd32x4(v53, v53);
            v55 = v_fmuladd32x4(v42, v54, v_fadd32x4(v51, *(uint128_u *)&local_2e8[128]));
            v56 = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
            *(uint128_t *)&local_2e8[96] = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
            v57 = (uint32_t)v52;
            *(uint128_t *)&local_2e8[80] = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            *(uint128_t *)&local_2e8[32] = v_fmuladd32x4(v44, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmuladd32x4(v43, v_shuffle32x4(v54, v54, 2, 0, 5, 7), v55));
            *(uint128_t *)&local_2e8[48] = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            *(uint128_t *)&local_2e8[112] = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
            *(uint128_t *)&local_2e8[64] = v_shuffle32x4(v52, v52, 2, 0, 5, 7) ^ v41;
            v58 = v38;
            do {
                v59 = v58 << 6;
                *(uint32_u *)(*(uint64_u *)(v1->f0x108_64 + 120) + v59 + 60) = 0;
                v60 = v24 + v58 * 6;
                if (*(uint8_t *)(v60 + 4) != 0) {
                    v30 = v58 * 3;
                    goto continue_b56;
                }
                v61 = v46 + ((uint32_t)((uint64_t)*(uint16_u *)v60 * 5) << 4);
                v62 = *(uint128_t *)v61;
                v63 = *(uint32_u *)(v61 + 12);
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                v65 = v_fadd32x4(v62, v62);
                v66 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                v67 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
                v68 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
                v69 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
                v70 = v_fmuladd32x4(v67, v65, v_fmul32x4(v68, v64));
                v71 = v_fmuladd32x4(v_fneg32x4(v64), v69, v_fmul32x4(v66, v65));
                v72 = v_fmuladd32x4(v_fneg32x4(v69), v67, v_fneg32x4(v_fmuladd32x4(v66, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v73 = v_shuffle32x4(v70, v71, 0, 5, 2, 3);
                v74 = v_shuffle32x4(v72, v70, 0, 5, 2, 3);
                v75 = v_shuffle32x4(v74, v73, 0, 4, 1, 5);
                v76 = v_shuffle32x4(v71, v72, 0, -1, 5, -1);
                v77 = v_shuffle32x4(v_shuffle32x4(v71, v72, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v78 = v_shuffle32x4(v75, v76, 0, 4, 1, 5);
                v79 = v_shuffle32x4(v75, v76, 2, 6, 3, 7);
                v80 = v_fmuladd32x4(v77, v77, v_fmuladd32x4(v79, v79, v_fmul32x4(v78, v78)));
                v81 = rsqrtps(v80);
                v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81);
                v85 = (uint32_t)v84;
                v86 = v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v71, v74, 4, 5, 2, 3));
                v87 = v_fmul32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_shuffle32x4(v70, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3));
                v88 = v_fmul32x4(v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_shuffle32x4(v72, v73, 4, 5, 2, 3));
                v89 = v_shuffle32x4(v88, v_shuffle32x4(v86, v87, 0, 5, 2, 3), 4, 5, 2, 3);
                v90 = v_shuffle32x4(v_shuffle32x4(v86, v87, 4, 5, 2, 3), v88, 0, 5, 2, 3);
                v91 = v_shuffle32x4(v90, v90, 1, 2, 4, 4);
                v92 = v_fadd32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 6), v_shuffle32x4(v89, v89, 1, 2, 4, 5));
                v93 = v_fadd32x4(v92, v_shuffle32x4(v89, v89, 0, 1, 6, 4));
                v94 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v89, v92), v93, 0, 1, 2, 7));
                v95 = (uint32_t)v_fcmp_olt32x4(0, v93);
                v96 = rsqrtps(v94);
                v97 = v_shuffle32x4(v87, v87, 1, 1, 5, 5);
                v98 = v_shuffle32x4(v88, v88, 2, 2, 6, 6);
                v99 = v_shuffle32x4(v_shuffle32x4(v87, v88, 4, 5, 2, 3), v86, 2, 0, 5, 4);
                v100 = (uint32_t)v86;
                v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                v102 = v_fadd32x4(v91, v99);
                v103 = v_fsub32x4(v99, v91);
                v104 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96));
                v105 = v_shuffle32x4(v102, v103, 4, 1, 2, 3);
                v106 = v_shuffle32x4(v102, v103, 0, 5, 2, 3);
                v107 = (uint32_t)v104;
                v108 = *(uint128_t *)&local_2e8[64];
                v109 = v_select32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v104, v104, 3, 3, 7, 7), v_shuffle32x4(v103, v94, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v101, v98) & v_fcmp_olt32x4(v97, v98), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v102, v103, 1, 0, 6, 6), v94, 0, 1, 6, 3), v_shuffle32x4(v104, v104, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v101, v97), v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v106, v106, 1, 2), v94, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v105, v105, 0, 2, 5, 4), v94, 4, 1, 2, 3)))));
                v110 = *(uint128_t *)&local_2e8[48];
                v111 = v_fmul32x4(v109, v109);
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = rsqrtps(v113);
                v115 = v_select32x4(v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))), v_fmul32x4(v109, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114)), u128(0x3f80000000000000, 0x0));
                v116 = v_fmul32x4(*(uint128_t *)&local_2e8[16], *(uint128_u *)(v61 + 16));
                v117 = v25 + v59;
                v118 = v_fmuladd32x4(v108, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7), v110));
                v119 = v_fadd32x4(v118, v118);
                v120 = v115 ^ *(uint128_u *)&local_17c[52];
                v121 = v_shuffle32x4(v120, v115, 0, 5, 2, 7);
                v122 = v_shuffle32x4(v120, v115, 4, 1, 2, 7);
                v123 = v_shuffle32x4(v_fmuladd32x4(v108, v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmuladd32x4(v110, v_shuffle32x4(v119, v119, 2, 0, 5, 7), v_fmuladd32x4(v56, v119, v_fadd32x4(v116, *(uint128_u *)&local_2e8[32])))), 0, 0, 1, 2, 7);
                v124 = v_fmuladd32x4(v_shuffle32x4(v122, v122, 1, 0, 7, 6), *(uint128_u *)&local_2e8[112], v_fmuladd32x4(v_shuffle64x2(v115, v120, 1, 2), *(uint128_u *)&local_2e8[96], v_fmuladd32x4(v_shuffle32x4(v121, v121, 3, 2, 5, 4), *(uint128_u *)&local_2e8[80], v_fmul32x4(v56, v115))));
                v125 = v_fmul32x4(v124, v124);
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                v128 = rsqrtps(v127);
                v129 = v_fmul32x4(v124, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128));
                v130 = v_fadd32x4(v129, v129);
                v131 = v_shuffle32x4(v129, v129, 3, 3, 7, 7);
                v132 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
                v133 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
                v134 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
                v135 = v_fmuladd32x4(v133, v130, v_fmul32x4(v134, v131));
                v136 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
                v137 = v_fmuladd32x4(v_fneg32x4(v131), v136, v_fmul32x4(v132, v130));
                v138 = v_fmuladd32x4(v_fneg32x4(v136), v133, v_fneg32x4(v_fmuladd32x4(v132, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v139 = v_shuffle32x4(v138, v_shuffle32x4(v135, v137, 0, 5, 2, 3), 4, 5, 2, 3);
                v140 = v_shuffle32x4(v137, v_shuffle32x4(v138, v135, 0, 5, 2, 3), 4, 5, 2, 3);
                v141 = v_shuffle32x4(v135, v_shuffle32x4(v137, v138, 0, 5, 2, 3), 4, 5, 2, 3);
                if (v23 == 0) {
                    *(uint128_t *)v117 = v140;
                    *(uint128_t *)(v117 + 16) = v141;
                    *(uint128_t *)(v117 + 32) = v139;
                    *(uint128_t *)(v117 + 48) = v123;
                } else {
                    v142 = v117 + 48;
                    v143 = v_fsub32x4(*(uint128_t *)v142, v123);
                    v144 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(*(uint128_t *)&local_1e0[24], v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint128_t *)v117 = v140;
                        *(uint128_t *)(v117 + 16) = v141;
                        *(uint128_t *)(v117 + 32) = v139;
                        *(uint128_t *)v142 = v123;
                        v123 = v_shuffle32x4(v123, 1, 0, 1, 2, 4);
                        v146 = v19->f0x38_64;
                        *(uint64_u *)&local_17c[76] = ((uint64_t)v117 & 0xffffffffffffff00) | 1;
                        if (v146 != 0) {
                            sub_1450f0720(local_300, v19);
                            v147 = *(ptr_u *)&local_300[16];
                            if (v147 != NULL) {
                                v148 = (struct s_14002eb40_42 *)v147->f0x90_64;
                                for (; v148 != NULL; v148 = v148->f0x98_64) {
                                    v149 = *(ptr_u *)&g_14abbf348;
                                    v150 = v148->f0xb0_64;
                                    v151 = ((uint64_t)v149 & 0xffffffffffff0000) | 0xffff;
                                    v152 = v149->f0x28_64 + ((uint32_t)(uint16_t)v150 << 4);
                                    if (*(uint16_u *)(v152 + 8) == (uint16_t)(v150 >> 16)) {
                                        v153 = *(ptr_u *)v152;
                                        if (v153 != NULL) {
                                            if ((uint16_t)(v150 >> 32) == 0xfffe) {
                                                v151 = ((uint64_t)v149 & 0xffffffffffff0000) | 0xfffe;
                                            } else {
                                                v151 = sub_1403dc2f0(v153, v150 >> 32);
                                            }
                                        }
                                    }
                                    if (v58 != (uint16_t)v151) continue;
                                    sub_1450f0720(local_1e0, v148->f0x80_64);
                                    v154 = *(ptr_u *)&local_1e0[16];
                                    if (v154 == NULL) {
                                        v155 = NULL;
                                    } else {
                                        v156 = v154;
                                        for (;;) {
                                            v157 = (struct s_14002eb40_45 *)v156->f0x98_64;
                                            if (v157 != NULL) break;
                                            v156 = (struct s_14002eb40_44 *)v156->f0x88_64;
                                            if (v156 == NULL) {
                                                v155 = NULL;
                                                goto L_b42;
                                            }
                                        }
                                        v155 = (void *)v157->f0x80_64;
                                    }
                                L_b42:
                                    v158 = *(ptr_u *)&local_1e0[8];
                                    while (v158 != v155) {
                                        if ((*(uint8_t *)(v158->f0x38_64 + 206) & 4) != 0) {
                                            *(uint8_t *)local_17c = 0;
                                            *(uint64_u *)&local_17c[4] = 0;
                                            sub_141e46da0(v158, local_17c);
                                        }
                                        if (v154 != NULL) {
                                            v159 = (struct s_14002eb40_44 *)v154->f0xa0_64;
                                            if (v159 != NULL) {
                                                v158 = (struct s_14002eb40_46 *)v159->f0x80_64;
                                                v154 = v159;
                                                continue;
                                            }
                                        }
                                        v158 = NULL;
                                    }
                                    sub_140735f40(local_1e0);
                                }
                            }
                            sub_140735f40(local_300);
                            v1 = *(ptr_u *)&local_17c[92];
                            v24 = *(ptr_u *)&local_17c[100];
                            v46 = *(ptr_u *)&local_17c[84];
                            v25 = *(ptr_u *)&local_17c[108];
                            v23 = *(uint32_u *)&local_17c[128];
                            v19 = *(ptr_u *)&local_17c[132];
                        }
                    }
                }
                v160 = *(uint64_u *)&local_17c[12] + v59;
                *(uint128_t *)v160 = v140;
                *(uint128_t *)(v160 + 16) = v141;
                *(uint128_t *)(v160 + 32) = v139;
                *(uint128_t *)(v160 + 48) = v123;
                v161 = (uint32_t)1 << ((uint8_t)v58 & 0x1f);
                v162 = (uint64_t)local_308 + ((uint64_t)((uint32_t)v58 >> 5) << 2) - 128;
                *(uint32_u *)v162 = *(uint32_u *)v162 | v161;
                v30 = v161;
            continue_b56:
                v58 = v58 + 1;
            } while (v58 != v39);
        continue_b57:
            a3 = *(ptr_u *)&local_17c[28];
            v29 = (struct s_14002eb40_40 *)(*(uint64_u *)&local_17c[20] + 24);
        } while ((uint64_t)v29 != *(uint64_u *)&local_17c[36]);
        *(uint64_u *)local_2e8 = *(uint64_u *)&local_17c[116];
        *(uint32_u *)&local_2e8[8] = *(uint64_u *)&local_17c[44];
        sub_14521bc40(v1, local_388, local_1b8, local_2e8);
        v26 = *(ptr_u *)&local_17c[132];
        if ((*(uint8_t *)&local_17c[76] & 1) != 0 && (v26->f0x1ba_8 & 8) != 0) {
            sub_1450228c0(v26, 0.0f);
            v26 = *(ptr_u *)&local_17c[132];
        }
    }
    sub_14444c020(v26, local_388, (v26->f0x1c_8 & 4) == 0, (v1->f0x51b_8 & 8) == 0);
    v163 = (struct s_14002eb40_49 *)v1->f0x488_64;
    v164 = *(uint32_u *)&local_17c[128];
    while (v163 != NULL) {
        sub_14002eb40(v163->f0x100_64, v164, a3);
        v163 = (struct s_14002eb40_49 *)v163->f0x478_64;
    }
    v165 = *(ptr_u *)&local_17c[92];
    v165->f0x4ec_32 = *(uint32_u *)&g_146d82780;
    if ((uint8_t)sub_1450227f0(v165) != 0) {
        sub_145022920(v165, 1);
    }
    return;
}

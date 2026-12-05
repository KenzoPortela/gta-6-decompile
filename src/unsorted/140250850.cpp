#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140250850.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034860.h"
#include "unsorted/140034db0.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140069300.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140084d70.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140165f30.h"
#include "unsorted/14026db50.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1403719f0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140681530.h"
#include "unsorted/1406815b0.h"
#include "unsorted/140a96750.h"
#include "unsorted/142680800.h"
#include "unsorted/142ade1c0.h"
#include "unsorted/1440a9ac0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e2b9f0.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144e73460.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451040e0.h"
#include "unsorted/1451048f0.h"
#include "unsorted/14521e1e0.h"
#include "unsorted/14521e900.h"
#include "unsorted/14521eb60.h"
#include "unsorted/1452f0710.h"
#include "unsorted/145326580.h"
#include "unsorted/145361c50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_140250850(struct s_140250850_0 *a1)
{
    struct s_140250850_32 *v1;
    uint64_t local_10;

    sub_140347fd0(&local_10, ((struct s_1400716e0_0 *)(&g_1477aee78)));
    v1 = (struct s_140250850_32 *)a1->f0x450_64;
    while (v1 != NULL) {
        sub_140250970(v1);
        v1 = (struct s_140250850_32 *)v1->f0x438_64;
    }
    return sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
}

void sub_1402508a0(struct s_1402525a0_0 *a1, struct s_1402508a0_1 *a2)
{
    void *v1;
    uint128_t v2;
    uint16_t v3;
    uint16_t local_1a;

    if (__builtin_expect(!!(a2->f0x1b4_32 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((a2->f0x2a_8 & 8) != 0), 0)) {
        v1 = (void *)a2->f0x108_64;
        v2 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 32), *(uint128_u *)(((char *)(v1)) + 48));
        if (as_f32((uint32_t)v2) > 0.75f) {
            return;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) > 0.75f) {
            return;
        }
        if (as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) > 0.75f) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140a96750(a1, a2, 0, 1, 0) == 0), 1)) {
        return;
    }
    v3 = a2->f0x448_16;
    local_1a = v3;
    if (v3 > 2047) {
        sub_1402525a0(a1, ((struct s_140251240_0 *)(a2)), &local_1a);
        a2->f0x448_16 = local_1a;
    } else if ((uint8_t)sub_140251240(((struct s_140251240_0 *)(a2)), v3) != 0) {
        sub_1451040e0(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    return;
}

uint64_t sub_140250970(struct s_140250970_0 *a1)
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
    struct s_140250970_32 *v1;
    struct s_140250970_0 *v2;
    uint16_t v3, v93;
    uint64_t v4, v5, v7, v95, v96, v108, v131;
    void *v6, *v10, *v22;
    struct s_140250970_34 *v8;
    struct s_140250970_35 *v9;
    uint128_t v11, v13, v14, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150;
    uint32_t v12, v15, v94, v129, v130, v151;
    int32_t v127, v128;
    uint8_t local_1e8[48];
    uint8_t local_1b8[48];
    uint8_t local_188[96];
    uint8_t local_128[64];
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
    v1 = (struct s_140250970_32 *)a1->f0x468_64;
    v2 = (struct s_140250970_0 *)a1->f0x4a0_64;
    v3 = *(uint16_u *)((v2 == NULL ? (uint64_t)a1 : (uint64_t)v2) + 468);
    if (v3 == 0) {
        v4 = 0;
        v5 = (uint64_t)local_1e8;
    } else {
        __chkstk();
        v4 = (uint64_t)local_1e8 - (uint32_t)v3 * 48;
        v5 = v4;
    }
    v6 = (void *)(v1->f0x100_64 + 376);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        *(uint64_u *)local_188 = v4;
        *(uint32_u *)&local_188[8] = v3;
        v7 = v5 - 48;
    } else {
        *(uint64_u *)local_188 = v4;
        *(uint32_u *)&local_188[8] = v3;
        v7 = v5 - 48;
        v2 = a1;
    }
    *(uint64_u *)(v7 + 32) = 0;
    sub_140034860(v2, 0, ((struct s_140004ce0_1 *)(local_188)), a1, 0);
    v8 = ((struct class_146699e40 *)(*(ptr_u *)v6));
    v9 = (struct s_140250970_35 *)a1->f0x100_64;
    v10 = (void *)v8->f0x8_64;
    v11 = *(uint128_t *)(((char *)((void *)v9)) + 128);
    v12 = v8->f0x1d4_32;
    v13 = *(uint128_t *)(((char *)(v10)) + 48);
    *(uint128_t *)&local_188[48] = v_sub16x8(v11, v13);
    v14 = v_shuffle32x4(v_fsub32x4(v11, v13), *(uint128_u *)&local_188[48], 0, 1, 2, 7);
    v15 = a1->f0x154_32;
    if (v15 == 0) {
        return v15;
    }
    v16 = *(uint128_t *)v10;
    v17 = *(uint128_t *)(((char *)(v10)) + 16);
    v18 = *(uint128_t *)(((char *)(v10)) + 32);
    v19 = v9->f0x58_32;
    v20 = v9->f0x68_32;
    v21 = v9->f0x78_32;
    v22 = (void *)a1->f0x158_64;
    *(uint32_u *)&local_128[60] = v12;
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v14);
    *(ptr_u *)&local_128[48] = ((char *)(v22)) + (uint64_t)v15 * 24;
    v25 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v_fmul32x4(v18, v24), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v16, v18, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v_fmul32x4(v24, v16), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v24, v17), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_shuffle32x4(v16, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v31 = v_shuffle32x4(v27, v25, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v27, v25, 2, 6, 3, 7);
    v33 = v9->f0x50_32;
    v34 = v9->f0x54_32;
    v35 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
    v36 = v9->f0x60_32;
    v37 = v_fmuladd32x4(v30, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v31)));
    v38 = v9->f0x64_32;
    v39 = v9->f0x70_32;
    v40 = v_fmuladd32x4(v30, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v31)));
    v41 = v9->f0x74_32;
    v42 = v_fmuladd32x4(v30, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v31)));
    v43 = v_fadd32x4(v_shuffle32x4(v26, v29, 0, 2, 4, 6), v_shuffle32x4(v26, v29, 1, 3, 5, 7));
    v44 = *(uint128_u *)&v9->f0x60_32;
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = rcpps(v45);
    v47 = v_shuffle32x4(v_shuffle32x4(v37, v42, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v48 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
    *(uint128_t *)&local_188[64] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v_fadd32x4(v_shuffle32x4(v35, v43, 0, 2, 4, 6), v_shuffle32x4(v35, v43, 1, 3, 5, 7)));
    v49 = v_shuffle32x4(v37, v42, 0, 4, 1, 5);
    v50 = v_shuffle32x4(v49, v48, 0, 4, 1, 5);
    v51 = v_shuffle32x4(v49, v48, 2, 6, 3, 7);
    v52 = v_fmuladd32x4(v47, v47, v_fmuladd32x4(v51, v51, v_fmul32x4(v50, v50)));
    v53 = rsqrtps(v52);
    v54 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53);
    v55 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rcpps(v54);
    v58 = (uint32_t)v54;
    v59 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), 0);
    v60 = v59 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57);
    v61 = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v37);
    v62 = v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v40);
    v63 = v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v42);
    v64 = v_shuffle32x4(v63, v_shuffle32x4(v61, v62, 0, 5, 2, 3), 4, 5, 2, 3);
    v65 = v_shuffle32x4(v_shuffle32x4(v61, v62, 4, 5, 2, 3), v63, 0, 5, 2, 3);
    v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 4);
    v67 = v_fadd32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 6), v_shuffle32x4(v64, v64, 1, 2, 4, 5));
    v68 = v_fadd32x4(v67, v_shuffle32x4(v64, v64, 0, 1, 6, 4));
    v69 = (uint32_t)v_fcmp_olt32x4(0, v68);
    v70 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v64, v67), v68, 0, 1, 2, 7));
    v71 = v_shuffle32x4(v63, v63, 2, 2, 6, 6);
    v72 = v_shuffle32x4(v62, v62, 1, 1, 5, 5);
    v73 = v_shuffle32x4(v_shuffle32x4(v62, v63, 4, 5, 2, 3), v61, 2, 0, 5, 4);
    v74 = (uint32_t)v61;
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = v_fsub32x4(v73, v66);
    v77 = v_fadd32x4(v73, v66);
    v78 = rsqrtps(v70);
    v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v80 = (uint32_t)v79;
    v81 = v_shuffle32x4(v77, v76, 0, 5, 2, 3);
    v82 = v_shuffle32x4(v77, v76, 4, 1, 2, 3);
    v83 = v_select32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v79, v79, 3, 3, 7, 7), v_shuffle32x4(v76, v70, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v75, v71) & v_fcmp_olt32x4(v72, v71), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v77, v76, 1, 0, 6, 6), v70, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v75, v72), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v81, v81, 1, 2), v70, 0, 5, 2, 3), v_shuffle32x4(v79, v79, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 2, 5, 4), v70, 4, 1, 2, 3)))));
    v84 = v_fmul32x4(v83, v83);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = rsqrtps(v86);
    v88 = v_select32x4(v59, v_fmul32x4(v83, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87)), u128(0x3f80000000000000, 0x0));
    v89 = (uint32_t)v88;
    v90 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
    v91 = v_shuffle32x4(v88, v88, 3, 3, 7, 7);
    v92 = v_shuffle32x4(v88, v88, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_188[80] = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
    do {
        v93 = *(uint16_u *)(((char *)(v22)) + 18);
        v94 = *(int16_u *)(((char *)(v22)) + 14);
        v95 = sub_144e2c200(((struct class_146699e40 *)(*(uint64_u *)v6)), v94);
        v96 = v4 + ((uint32_t)((uint64_t)v93 * 3) << 4);
        v97 = v_fmul32x4(v60, *(uint128_u *)(v96 + 16));
        v98 = v_fmul32x4(v60, *(uint128_u *)(v96 + 32));
        v99 = *(uint128_t *)v96;
        v100 = v_fmuladd32x4(v92, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v90, v_shuffle32x4(v97, v97, 2, 0, 5, 7)));
        v101 = v_fadd32x4(v100, v100);
        v102 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
        v103 = v_fmuladd32x4(v92, v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmuladd32x4(v90, v_shuffle32x4(v101, v101, 2, 0, 5, 7), v_fmuladd32x4(v91, v101, v_fadd32x4(v97, *(uint128_u *)&local_188[64]))));
        v104 = v_shuffle32x4(v102, v99, 0, 5, 2, 7);
        v105 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 3, 2, 5, 4), *(uint128_u *)&local_188[80], v_fmul32x4(v91, v99));
        v106 = v_shuffle32x4(v102, v99, 4, 1, 2, 7);
        v107 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_shuffle32x4(v106, v106, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_shuffle64x2(v99, v102, 1, 2), v105));
        *(uint128_t *)local_188 = v107;
        *(uint128_t *)&local_188[16] = v103;
        *(uint128_t *)&local_188[32] = v98;
        v108 = sub_140251170(((struct s_14002e3c0_40 *)(v6)), v94, local_188, v105);
        if ((uint32_t)v95 != -1) {
            sub_144f48620(((struct s_14002e3c0_40 *)(v6)), (uint32_t)v95, local_128, __noarg);
            v109 = *(uint128_t *)local_128;
            v110 = *(uint128_t *)&local_128[32];
            v111 = v_shuffle32x4(v109 ^ u128(0x8000000080000000, 0x8000000080000000), v109, 0, 1, 2, 7);
            v112 = rcpps(v110);
            v113 = v_fsub32x4(v103, *(uint128_u *)&local_128[16]);
            v114 = v_fcmp_une32x4(v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v110, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112);
            v115 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
            v116 = v_fneg32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7));
            v117 = v_fmuladd32x4(v116, v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v115));
            v118 = v_fadd32x4(v117, v117);
            v119 = *(uint32_u *)&local_128[8];
            v120 = *(uint32_u *)&local_128[12];
            v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
            v122 = *(uint32_u *)local_128;
            v123 = *(uint32_u *)&local_128[4];
            v124 = v107 ^ u128(0x8000000080000000, 0x8000000080000000);
            v125 = v_shuffle32x4(v124, v107, 0, 5, 2, 7);
            v126 = v_shuffle32x4(v124, v107, 4, 1, 2, 7);
            *(uint128_t *)local_1b8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0)), v_shuffle32x4(v126, v126, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle64x2(v107, v124, 1, 2), v_fmuladd32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_shuffle32x4(v125, v125, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v107, v121))))));
            *(uint128_t *)&local_1b8[16] = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v121, v118, v113), v_fmuladd32x4(v116, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7), v115))), v114);
            *(uint128_t *)&local_1b8[32] = v_fmul32x4(v114, v98);
            v108 = sub_144e72ff0(((struct s_14002e3c0_40 *)(v6)), v94, local_1b8);
        }
        v127 = *(uint32_u *)&local_128[60];
        v128 = v94 + 1;
        if (v128 >= v127) goto continue_b11;
        v129 = v128;
        v130 = v127;
        do {
            v108 = a1->f0x1c8_64;
            if (*(uint16_u *)(v108 + (uint64_t)v129 * 6) == v93) {
                sub_144e73460(((struct s_14002e3c0_40 *)(v6)), v129, local_128, __noarg);
                v131 = sub_144e2c200(((struct class_146699e40 *)(*(uint64_u *)v6)), v129);
                sub_144f48620(((struct s_14002e3c0_40 *)(v6)), (uint32_t)v131, local_1b8, __noarg);
                v132 = *(uint128_t *)&local_1b8[32];
                v133 = *(uint128_t *)local_1b8;
                v134 = *(uint32_u *)&local_1b8[8];
                v135 = v_fmul32x4(v132, *(uint128_u *)&local_128[32]);
                v136 = v_fmul32x4(v132, *(uint128_u *)&local_128[16]);
                v137 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
                v138 = v_fneg32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7));
                v139 = v_fmuladd32x4(v138, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v137, v_shuffle32x4(v136, v136, 2, 0, 5, 7)));
                v140 = v_fadd32x4(v139, v139);
                v141 = *(uint32_u *)local_1b8;
                v142 = *(uint32_u *)&local_1b8[12];
                v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
                v144 = *(uint32_u *)&local_1b8[4];
                v145 = v_fadd32x4(v_fmuladd32x4(v143, v140, v_fadd32x4(v136, *(uint128_u *)&local_1b8[16])), v_fmuladd32x4(v138, v_shuffle32x4(v140, v140, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7), v137)));
                v146 = *(uint128_t *)local_128;
                v147 = v146 ^ u128(0x8000000080000000, 0x8000000080000000);
                v148 = v_shuffle32x4(v147, v146, 0, 5, 2, 7);
                v149 = v_shuffle32x4(v147, v146, 4, 1, 2, 7);
                v150 = v_fmuladd32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v149, v149, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle64x2(v146, v147, 1, 2), v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 3, 2, 5, 4), v_fmul32x4(v146, v143))));
                *(uint128_t *)local_1e8 = v150;
                *(uint128_t *)&local_1e8[16] = v145;
                *(uint128_t *)&local_1e8[32] = v135;
                v108 = sub_140251170(((struct s_14002e3c0_40 *)(v6)), v129, local_1e8, v150);
                v130 = *(uint32_u *)&local_128[60];
            }
            v151 = v129 + 1;
            v129 = v151;
        } while (v130 != v129);
    continue_b11:
        v22 = ((char *)(v22)) + 24;
    } while ((uint64_t)v22 != *(uint64_u *)&local_128[48]);
    return v108;
}

uint64_t sub_140251170(struct s_140251170_0 *a1, int32_t a2, void *a3, uint128_t a4)
{
    struct s_1440a9ac0_0 *v1;
    void *v2;
    struct s_144e2ab30_2 *v3;
    struct s_140251170_32 *v4;
    int32_t v5;
    int16_t v6;
    v256_t v7;
    uint64_t v8;
    uint8_t local_50[40];

    v1 = (struct s_1440a9ac0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1440a9ac0(v1, (uint32_t)a2, a3, a4);
        v2 = (void *)a1->f0x18_64;
        *(uint8_t *)v2 = 1;
    } else {
        v3 = (struct s_144e2ab30_2 *)a1->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_144e2aae0(v3) != 0), 0)) {
            sub_144e2ab00(((struct s_1405668f0_0 *)(local_50)), ((struct class_146699e40 *)(a1->f0x0_64)), v3);
            sub_1440a9ac0(((struct s_1405668f0_0 *)(local_50)), (uint32_t)a2, a3, __noarg);
            a1->f0x20_8 = 1;
            v2 = (void *)sub_144e2aa90(local_50);
        } else {
            v4 = (struct s_140251170_32 *)a1->f0x0_64;
            v5 = v4->f0x1d8_32;
            v2 = (void *)v4->f0x0_64;
            v6 = *(uint16_u *)(((char *)(v2)) + (int64_t)v5 * 96 + ((int64_t)a2 << 1) + 48);
            if (v6 != -1) {
                v7 = *(v256_u *)a3;
                v2 = ((char *)(v2)) + (uint64_t)(uint32_t)v5 * 48;
                v8 = (int64_t)v6 * 48 + (uint64_t)v2;
                *(v256_u *)(v8 + 64) = *(v256_u *)(((char *)(a3)) + 16);
                *(v256_u *)(v8 + 48) = v7;
            }
        }
    }
    return (uint64_t)v2;
}

int8_t sub_140251240(struct s_140251240_0 *a1, uint16_t a2)
{
    struct s_140251240_32 *v1, *v10;
    int32_t v2, v3, v8, v23, v48, v49;
    void *v4, *v9, *v11, *v12, *v13, *v41, *v54;
    uint128_t v5, v6, v14, v16, v17, v18, v19, v21, v22, v26, v28, v32, v34, v35, v38, v40, v44, v45,
        v47, v50, v51, v52, v53;
    float v7, v24, v25, v27, v29, v30, v31, v33, v36, v37, v39, v46;
    uint64_t v15, v20, v43, v55;
    uint8_t v42;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_140251240_32 *)a1->f0x100_64;
    v2 = v1->f0x64_32;
    v3 = v1->f0x70_32;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14924f9a0 + 32);
    v5 = v1->f0x50_32;
    v6 = v1->f0x58_32;
    v7 = v1->f0x68_f32;
    v8 = v1->f0x78_32;
    local_f8 = v1->f0x60_32;
    local_100 = v2;
    local_fc = v3;
    v9 = ((char *)(v4)) + (uint64_t)a2 * 1696;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v9)) + 1681) & 1) != 0), 0)) {
        return 0;
    }
    v10 = (struct s_140251240_32 *)a1->f0x100_64;
    v11 = ((char *)(v9)) + 1665;
    v12 = ((char *)(v9)) + 672;
    v13 = ((char *)(v9)) + 32;
    v14 = *(uint128_t *)(((char *)((void *)v10)) + 128);
    v15 = (*(uint8_t *)v11 & 2) == 0 ? (uint64_t)v13 : (uint64_t)v12;
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14), *(uint128_u *)v15);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
        v20 = *(uint64_u *)atan2f;
        v21 = ((fn_t)v20)(v10, local_100, v2);
        v22 = ((fn_t)v20)(local_fc, v5);
        v23 = -(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f);
        v24 = *(float_u *)(v15 + 608) - as_f32((uint32_t)v_select32x4((uint128_t)v23, v22, v21));
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v26 = fmodf(v25 + v24, 6.2831855f);
        v27 = as_f32((uint32_t)v26) - v25;
        v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
        if (0.034906585f > f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28))) {
            if (__builtin_expect(!!(!(v7 > -1.0f)), 0)) {
                v29 = -1.5707964f;
            } else if (!(1.0f > v7)) {
                v29 = 1.5707964f;
            } else {
                v29 = as_f32((uint32_t)as_u128(asinf(v7)));
            }
            v30 = *(float_u *)(v15 + 616) - v29;
            v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v32 = fmodf(v31 + v30, 6.2831855f);
            v33 = as_f32((uint32_t)v32) - v31;
            v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
            if (__builtin_expect(!!(0.034906585f > f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34))), 1)) {
                v35 = atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
                v36 = *(float_u *)(v15 + 612) - as_f32(~v23 & (uint32_t)v35);
                v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v38 = fmodf(v37 + v36, 6.2831855f);
                v39 = as_f32((uint32_t)v38) - v37;
                v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
                if (0.034906585f > f32_max_x86(as_f32((uint32_t)(v40 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v40))) {
                    return 0;
                }
            }
        }
    }
    sub_145361c50();
    v41 = ((char *)(v9)) + 1682;
    v42 = *(uint8_t *)v41;
    *(uint8_t *)v41 = 1;
    if (__builtin_expect(!!(v42 != 0), 1)) {
        return 0;
    }
    sub_140251fc0(((struct s_140251fc0_0 *)(v12)), a1);
    v43 = *(uint64_u *)atan2f;
    v44 = ((fn_t)v43)(local_f8 ^ u128(0x8000000080000000, 0x8000000080000000), local_100);
    v45 = ((fn_t)v43)(local_fc, v5);
    v46 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f;
    *(uint32_u *)(((char *)(v9)) + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), v45, v44);
    v47 = ((fn_t)v43)(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
    if (__builtin_expect(!!(v46 >= 0.0f), 1)) {
        v48 = 0;
    } else {
        v48 = v47;
    }
    *(uint32_u *)(((char *)(v9)) + 1284) = v48;
    if (__builtin_expect(!!(!(v7 > -1.0f)), 0)) {
        v49 = 0xbfc90fdb;
    } else if (!(1.0f > v7)) {
        v49 = 0x3fc90fdb;
    } else {
        v49 = (uint32_t)as_u128(asinf(v7));
    }
    *(uint32_u *)(((char *)(v9)) + 1288) = v49;
    *(uint32_u *)(((char *)(v9)) + 1292) = v8;
    sub_1452f1170(v13, v12);
    *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v50);
    sub_14026db50(&local_e8, ((struct s_14002cd70_0 *)(v1)), (uint32_t)(uint16_t)v50 | 0x10000);
    v51 = local_e8;
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = ((char *)(v9)) + 1664;
    v55 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > 1.0f) << 29;
    *(uint64_u *)v54 = (*(uint64_u *)v54 & 0xffffffffdfffffff) | v55;
    *(uint8_t *)v41 = 0;
    return 1;
}

uint64_t class_146528770::vf6()
{
    return ((uint64_t)(this->vf5()));
}

int32_t sub_140251770(struct s_140251770_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v34, v46, v54, v55, v56, v57, v69,
        v83, v89, v90, v91, v92, v93;
    uint8_t v2, v4, v12, v53, v76, v77, v82, v84;
    struct s_140251770_35 *v3;
    uint16_t v5, v7, v10, v13, v24, v27, v80, v85, v87, v88;
    uint32_t v9, v22, v23, v31, v32, v35, v37, v39, v58, v59, v60, v62, v63, v70, v78, v79;
    bool v11, v17, v21, v25, v33, v36, v41, v45, v61, v67, v71, v72, v75, v81, v86, v94;
    void *v30, *v64, *v68;
    uint64_t v38, v40, v42, v43, v44, v65, v66, v73, v74;
    uint128_t v47, v48, v49, v50, v51, v52;
    uint8_t local_78[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a1 == NULL) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_140251770_35 *)sub_1450bb780(a1->f0x9c_32);
        if (v3 == NULL || v2 == 0) {
            if (v3 == NULL) {
                v1 = (rdi & 0xffffffffffffff00) | 1;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v4 = 1;
        } else {
            v5 = v3->f0x214_16;
            v6 = (uint64_t)v5 & 0xff;
            if (v6 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                    v4 = 1;
                    goto L_b43;
                }
            }
            v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
            v8 = v5;
            v9 = v5;
            for (;;) {
                v10 = v3->f0x214_16;
                v11 = (uint16_t)v8 == v10;
                v3->f0x214_16 = v11 ? v7 : v10;
                v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                if (v11) break;
                v7 = (uint32_t)v8 + 256;
                v9 = v8;
            }
            if (__builtin_expect(!!((uint16_t)v9 > 255), 0)) {
                if ((uint8_t)v9 != 255) {
                    v12 = v9;
                } else {
                    do {
                        v13 = v3->f0x214_16;
                    } while ((uint8_t)v13 == 255);
                    v12 = v13;
                }
            } else {
                for (;;) {
                continue_140251877:
                    v14 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v14 >> 32) == 64) continue;
                    v15 = v14 >> 48;
                    v16 = *(uint64_u *)&g_14a9b3da8;
                    v17 = v14 == v16;
                    *(uint64_u *)&g_14a9b3da8 = v17 ? (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48)) : v16;
                    if (v17) {
                        v12 = v14 >> 32;
                    } else {
                        v18 = v17 ? v14 : v16;
                        for (;;) {
                            if ((uint16_t)(v18 >> 32) == 64) goto continue_140251877;
                            v19 = v18 >> 48;
                            v20 = *(uint64_u *)&g_14a9b3da8;
                            v21 = v18 == v20;
                            *(uint64_u *)&g_14a9b3da8 = v21 ? (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48)) : v20;
                            if (v18 != v20) {
                                v18 = v21 ? v18 : v20;
                            } else {
                                v12 = v18 >> 32;
                                break;
                            }
                        }
                    }
                    if (v12 <= 63) break;
                }
                v22 = v12;
                v23 = v9 | 0x100;
                v24 = v3->f0x214_16;
                v25 = (uint16_t)v23 == v24;
                v3->f0x214_16 = v25 ? (uint16_t)(v22 | 0x100) : v24;
                v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
                while (!v25) {
                    v27 = v3->f0x214_16;
                    v25 = (uint16_t)v26 == v27;
                    v3->f0x214_16 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
                    v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
                }
            }
            v28 = (uint64_t)v12 * 24;
            v29 = v28 + (uint64_t)g_14a9b3708;
            v30 = ((char *)((void *)g_14a9b3710)) + v28;
            v31 = *(uint32_u *)v29;
            for (;;) {
                if (__builtin_expect(!!((v31 & 0x1ff0000) == 0), 0)) {
                    v32 = *(uint32_u *)v29;
                    v33 = v31 == v32;
                    *(uint32_u *)v29 = v33 ? v31 + 1 : v32;
                    if (v31 == v32) break;
                    v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                } else {
                    v34 = v31;
                    v35 = *(uint32_u *)v29;
                    v36 = v31 == v35;
                    *(uint32_u *)v29 = v36 ? v31 + 256 : v35;
                    if (v31 != v35) {
                        v31 = v36 ? v34 : (uint64_t)v35;
                        continue;
                    }
                    v37 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
                    if (v37 != 0) {
                        v38 = *(uint64_u *)v30;
                        v39 = v37;
                        for (;;) {
                            if (v38 < 4294967296) {
                                pause();
                                v38 = *(uint64_u *)v30;
                            } else {
                                v40 = *(uint64_u *)v30;
                                v41 = v38 == v40;
                                *(uint64_u *)v30 = v41 ? v38 + -4294967296 : v40;
                                v42 = v41 ? v38 : v40;
                                if (v38 == v42) goto L_b42;
                                v38 = v42;
                            }
                            if (v39 == 1) break;
                            v39 = v39 - 1;
                        }
                    }
                    v43 = *(uint64_u *)v30;
                    do {
                        *(uint64_u *)local_78 = v43;
                        for (; v43 <= 4294967295; v43 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v30, 1, local_78) != 0) goto L_b42;
                        }
                        v44 = *(uint64_u *)v30;
                        v45 = v43 == v44;
                        *(uint64_u *)v30 = v45 ? v43 + -4294967296 : v44;
                        v43 = v45 ? v43 : v44;
                    } while (*(uint64_u *)local_78 != (uint64_t)v43);
                L_b42:
                    v31 = v34;
                }
            }
            v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
            *(uint64_u *)v46 = *(uint64_u *)v46 | ((uint64_t)1 << (v12 & 0x3f));
            v4 = 0;
        }
    L_b43:
        sub_144fe4920(((struct class_14653e240 *)(v3)), local_78);
        v47 = *(uint128_t *)local_78;
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        sub_144e40a00(((struct class_14653e240 *)(v3)), local_78);
        v50 = *(uint128_t *)local_78;
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v1 = (uint32_t)(v_fcmp_uge32x4(0x3effec36, v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) & v_fcmp_uge32x4(0x3c2a758a, v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))));
        if (__builtin_expect(!!(v4 != 0), 0)) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v53 = v3->f0x214_16;
        v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v53 >> 6) << 3) + 5016;
        *(uint64_u *)v54 = *(uint64_u *)v54 & rol64(0xfffffffffffffffe, v53 & 0x3f);
        v55 = (uint8_t)v3->f0x214_16;
        v56 = v55 * 24;
        v57 = v56 + (uint64_t)g_14a9b3708;
        v58 = *(uint32_u *)v57 - 1;
        *(uint32_u *)v57 = v58;
        if ((uint8_t)v58 == 0) {
            if ((v58 & 0xff0000) == 0) {
                if ((v58 & 0xff00) != 0) {
                    v59 = *(uint32_u *)v57;
                    for (;;) {
                        v60 = *(uint32_u *)v57;
                        v61 = v59 == v60;
                        *(uint32_u *)v57 = v61 ? v59 & 0xffff00ff : v60;
                        v62 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                        if (v59 != v60) {
                            v59 = v62;
                        } else {
                            break;
                        }
                    }
                    v63 = (v62 >> 8) & 0xff;
                    if (v63 != 0) {
                        v64 = ((char *)((void *)g_14a9b3710)) + v56;
                        v65 = *(uint64_u *)v64;
                        *(uint64_u *)local_78 = v65;
                        for (;;) {
                            if (v65 < 0) {
                                if ((uint8_t)sub_1400062d0(v64, v63, local_78) != 0) break;
                                v65 = *(uint64_u *)local_78;
                            } else {
                                v66 = *(uint64_u *)v64;
                                v67 = v65 == v66;
                                *(uint64_u *)v64 = v67 ? v65 + ((uint64_t)v63 << 32) : (uint64_t)v66;
                                v65 = v67 ? v65 : v66;
                                if (*(uint64_u *)local_78 == (uint64_t)v65) break;
                                *(uint64_u *)local_78 = v65;
                            }
                        }
                    }
                }
            } else {
                v68 = ((char *)((void *)g_14a9b3718)) + v56;
                v69 = v58;
                for (;;) {
                    if (((uint32_t)v69 & 0xff0000) == 0) break;
                    v70 = *(uint32_u *)v57;
                    v71 = (uint32_t)v69 == v70;
                    *(uint32_u *)v57 = v71 ? (uint32_t)(v69 - 0x10000) : v70;
                    v72 = (uint32_t)v69 != v70;
                    if (__builtin_expect(!!(v72), 1)) {
                        v69 = v71 ? (uint64_t)(uint32_t)v69 : (uint64_t)v70;
                    } else {
                        v73 = *(uint64_u *)v68;
                        for (;;) {
                            *(uint64_u *)local_78 = v73;
                            for (;;) {
                                if (v73 > -1) {
                                    v74 = *(uint64_u *)v68;
                                    v75 = v73 == v74;
                                    *(uint64_u *)v68 = v75 ? v73 + 4294967296 : v74;
                                    v73 = v75 ? v73 : v74;
                                    if (*(uint64_u *)local_78 == (uint64_t)v73) goto break_b64;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v68, 1, local_78) != 0) goto break_b64;
                                v73 = *(uint64_u *)local_78;
                            }
                        }
                    }
                break_b64:
                    if (!v72) break;
                }
            }
        }
        v76 = v3->f0x215_8;
        v77 = v3->f0x214_8;
        v78 = (uint64_t)v76 - 1;
        v79 = ((uint32_t)v76 << 8) | v77;
        v80 = v3->f0x214_16;
        v81 = (uint16_t)v79 == v80;
        v3->f0x214_16 = v81 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v78 == 0) | v77) | ((uint32_t)(uint8_t)v78 << 8)) : v80;
        if (v81) {
            v82 = v78;
        } else {
            v83 = v81 ? (uint64_t)v79 : ((uint64_t)v79 & 0xffffffffffff0000) | v80;
            for (;;) {
                v84 = (uint8_t)(v83 >> 8) - 1;
                v85 = v3->f0x214_16;
                v86 = (uint16_t)v83 == v85;
                v3->f0x214_16 = v86 ? (uint16_t)(((uint8_t)(v83 >> 8) == 1 ? 255 : (uint32_t)v83 & 0xff) | ((uint32_t)v84 << 8)) : v85;
                if ((uint16_t)v83 != v85) {
                    v83 = v86 ? v83 : (v83 & 0xffffffffffff0000) | v85;
                } else {
                    v82 = v84;
                    break;
                }
            }
        }
        if (v82 == 0) {
            v87 = *(uint16_u *)&g_14a9b3dac;
            v88 = *(uint16_u *)&g_14a9b3dae;
            v89 = *(uint32_u *)&g_14a9b3da8;
            do {
                v90 = v87;
                *(uint16_u *)(g_14a9b3d20 + (v55 << 1)) = v87;
                v91 = (uint32_t)v89;
                v92 = (v90 << 32) | ((uint64_t)v88 << 48) | v91;
                v93 = *(uint64_u *)&g_14a9b3da8;
                v94 = v92 == v93;
                *(uint64_u *)&g_14a9b3da8 = v94 ? (v90 << 48) | (v55 << 32) | v91 : v93;
                v89 = v94 ? v92 : v93;
                v87 = v89 >> 32;
                v88 = v89 >> 48;
            } while (v92 != v93);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t class_146528770::vf12()
{
    void *v1;
    struct s_140251d30_32 *v2;
    struct s_140251d30_33 *v3;
    uint128_t v4;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140251d30_32 *)sub_144fbbe70(*(uint32_u *)(((char *)(v1)) + 156));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return sub_140251db0(((struct s_1400016d0_33 *)(v1)));
    }
    v3 = (struct s_140251d30_33 *)v2->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v3->f0xe4_16,   &v4);
    if (0.0f > as_f32((uint32_t)v4)) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (as_f32((uint32_t)v4) > 0.05f) {
        if (0.9f > as_f32((uint32_t)v4) && v3->f0x20_16 == 1) {
            return 0;
        }
    }
    return sub_140251db0(((struct s_1400016d0_33 *)(v1)));
}

int8_t sub_140251db0(struct s_140251db0_0 *a1)
{
    uint32_t v1;
    struct s_140251db0_32 *v2;
    uint64_t v3;
    struct s_144e40a00_0 *v4;
    uint8_t v5;
    uint128_t v6, v7, v8;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        v2 = (struct s_140251db0_32 *)sub_144de6230(v1);
        if (v2 != NULL) {
            if (__builtin_expect(!!(v2->f0x30_8 < 2), 0)) {
                return 0;
            }
            v3 = sub_140251e60(a1);
            return (uint8_t)v3 ^ 1;
        }
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v4 == NULL) {
        v5 = __clobbered_rcx;
    } else {
        sub_144e40a00(v4, &local_28);
        v6 = local_28;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v5 = 1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    }
    return (v4 != NULL) & v5;
}

void class_146528770::vf11()
{
    sub_1402523c0(((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0)), ((struct class_14650f7a0 *)(this))); return;
}

int8_t sub_140251e60(struct s_140251e60_0 *a1)
{
    struct s_140251e60_32 *v1;
    uint32_t v2;
    struct s_140251e60_33 *v3;
    uint64_t v4, v11;
    void *v5, *v7;
    uint8_t v6;
    struct s_140251e60_34 *v8;
    struct s_140251e60_35 *v9;
    uint64_t v10;
    uint64_t local_10;

    if (a1->f0x30_8 == 2) {
        return 0;
    }
    v1 = (struct s_140251e60_32 *)sub_1450bb780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_145326580(v1->f0x8_64, &local_10);
    v2 = local_10;
    if (v2 != 0) {
        v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v4 = v3->f0x28_64;
        v5 = (void *)(v4 + ((uint32_t)(uint16_t)v2 << 4));
        if (*(uint16_u *)(((char *)(v5)) + 8) != (uint16_t)(v2 >> 16)) {
            v2 = v4;
            v6 = 0;
        } else {
            v7 = *(ptr_u *)v5;
            if (v7 == NULL) {
                v2 = (uint32_t)(uint64_t)v5;
                v6 = 0;
            } else {
                v8 = (struct s_140251e60_34 *)VCALL(v7, 6)(v7, v3, v2 >> 16);
                if (v8 == NULL) {
                    v2 = 0;
                    v6 = 0;
                } else {
                    v9 = (struct s_140251e60_35 *)v8->f0x20_64;
                    if (v9 == NULL) {
                        v6 = __clobbered_rdx;
                        if (v8->f0x30_8 == 2) {
                            v2 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                            v6 = 1;
                            return (uint8_t)v2 & v6;
                        }
                        v2 = 0;
                        v6 = 0;
                        return (uint8_t)v2 & v6;
                    }
                    v10 = v9->f0x60_64;
                    v6 = 1;
                    if (v10 > 2128909582387636040) {
                        if (v10 == 2128909582387636041 || v10 == 5930928719208527440) {
                            v2 = 0;
                            return (uint8_t)v2 & v6;
                        }
                        v11 = 0x786497c08fd081f8;
                    } else {
                        if (v10 == -132478857316129363 || v10 == -8543110160055605412) {
                            v2 = 0;
                            return (uint8_t)v2 & v6;
                        }
                        v11 = 0x14b868d41cbf2b96;
                    }
                    if ((uint64_t)v10 == v11) {
                        v2 = 0;
                        return (uint8_t)v2 & v6;
                    }
                    v9 = NULL;
                    if (v8->f0x30_8 == 2) {
                        v2 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                        v6 = 1;
                    } else {
                        v2 = 0;
                        v6 = 0;
                    }
                }
            }
        }
    } else {
        v6 = 0;
    }
    return (uint8_t)v2 & v6;
}

uint64_t class_146208640::vf6()
{
    uint64_t v1;
    struct s_142696b70_0 *v2;

    if ((this->f0x154_8 & 1) != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            return v1;
        }
    }
    v2 = (struct s_142696b70_0 *)this->f0x170_64;
    if (v2 != NULL) {
        return sub_142696b70(v2);
    }
    return 0;
}

void sub_140251fc0(struct s_140251fc0_0 *a1, struct s_140251fc0_1 *a2)
{
    void *v1, *v2;
    v256_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25,
        v26, v30, v31, v32, v33, v34, v35;
    float v16, v17, v18, v27, v28, v29;
    uint32_t local_1ac;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[104];
    uint8_t local_d8[64];

    local_1ac = 0x3e800000;
    v1 = (void *)a2->f0x108_64;
    v2 = (void *)a2->f0x100_64;
    v3 = *(v256_u *)(((char *)(v2)) + 80);
    v4 = *(uint128_t *)(((char *)(v1)) + 32);
    v5 = *(uint128_t *)(((char *)(v1)) + 48);
    *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)(v2)) + 96);
    *(v256_u *)local_d8 = v3;
    v6 = *(uint128_t *)(((char *)(v2)) + 128);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    *(uint128_t *)&local_d8[48] = v8;
    a1->f0x0_64 = v8;
    a1->f0x8_32 = (uint32_t)(v8 >> 64);
    local_158 = v4;
    local_168 = v5;
    sub_140252350(((struct s_14521eb60_0 *)(local_148)), &local_168, &local_158, ((struct s_142adf5c0_3 *)(local_d8)), ((uint64_t)(((char *)((void *)a1)) + 8)), ((uint64_t)(&local_1ac)), 1);
    sub_14521e210(local_148, local_1a8);
    v9 = *(uint128_t *)local_1a8;
    v10 = *(uint128_t *)&local_1a8[16];
    v11 = *(uint128_t *)&local_1a8[32];
    v12 = *(uint128_t *)&local_1a8[48];
    v13 = v_fsub32x4(v9, v10);
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v9, v10), v_fadd32x4(v11, v12)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    a1->f0x10_64 = v15;
    a1->f0x18_32 = (uint32_t)(v15 >> 64);
    v18 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * v16, 0.5f), v17, v17) * v16) & (uint32_t)-(int32_t)(1.1754944e-38f <= v16));
    if (__builtin_expect(!!(0.25f > v18), 0)) {
        v19 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = (uint128_t)as_u32(f32_fma(-0.5f, v18, 0.125f));
        v23 = rsqrtps(v21);
        v24 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v13));
        v9 = v_fadd32x4(v24, v9);
        v12 = v_fadd32x4(v24, v12);
        v10 = v_fsub32x4(v10, v24);
        v11 = v_fsub32x4(v11, v24);
        *(uint128_t *)local_1a8 = v9;
        *(uint128_t *)&local_1a8[48] = v12;
        *(uint128_t *)&local_1a8[16] = v10;
        *(uint128_t *)&local_1a8[32] = v11;
    }
    v25 = v_fsub32x4(v12, v9);
    v26 = v_fmul32x4(v25, v25);
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    v29 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27) & (uint32_t)-(int32_t)(1.1754944e-38f <= v27));
    if (__builtin_expect(!!(0.25f > v29), 0)) {
        v30 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = (uint128_t)as_u32(f32_fma(v29, -0.5f, 0.125f));
        v34 = rsqrtps(v32);
        v35 = v_fmul32x4(v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v25), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
        *(uint128_t *)&local_1a8[48] = v_fadd32x4(v35, v12);
        *(uint128_t *)&local_1a8[32] = v_fadd32x4(v35, v11);
        *(uint128_t *)local_1a8 = v_fsub32x4(v9, v35);
        *(uint128_t *)&local_1a8[16] = v_fsub32x4(v10, v35);
    }
    a1->f0xc_32 = *(uint32_u *)&local_148[96];
    a1->f0x1c_32 = *(uint32_u *)&local_148[100];
    sub_14521e1e0(((struct s_14033a450_0 *)(a1)), local_1a8, 4);
    sub_14521e900(((struct s_14033a450_0 *)(a1)), 0.25f);
    return;
}

struct s_14521eb60_0 *sub_140252350(struct s_14521eb60_0 *a1, void *a2, void *a3, struct s_144edb5f0_0 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    uint128_t v4;
    uint32_t v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    v4 = *(uint128_t *)a2;
    v5 = *(uint32_u *)v1;
    local_28 = *(uint128_t *)a3;
    local_18 = v4;
    sub_1403719f0(a1, &local_18, &local_28, a4, v3, v5, v2);
    return a1;
}

int8_t sub_1402523c0(struct s_144e258f0_0 *a1, struct class_14650f7a0 *a2)
{
    struct s_1402523c0_32 *v1;
    uint64_t v2, v7, v15;
    struct s_1402523c0_33 *v3;
    uint16_t v4;
    void *v5;
    uint32_t v6, v14, v19;
    uint128_t v8, v9, v10, v16, v17, v18;
    struct s_1402523c0_34 *v11;
    struct s_1402523c0_35 *v12;
    struct s_1402523c0_36 *v13;
    int32_t v20;

    v1 = (struct s_1402523c0_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x1bb_8 & 0x20) == 0 && (v1->f0x1b9_8 & 0x10) == 0) {
        if ((uint8_t)sub_144e34620(((struct s_140007c20_0 *)(v1->f0x170_64))) == 0) {
            return 0;
        }
    }
    if (a2->f0xed_8 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a2->f0xec_8 & 8) == 0), 0)) {
        v2 = __clobbered_r8;
    } else {
        v3 = (struct s_1402523c0_33 *)sub_144e258f0(a1);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return 0;
        }
        v4 = a2->f0x58_16;
        v5 = (void *)a2->f0x50_64;
        v6 = v3->f0x10_32;
        v7 = ((uint64_t)(sub_140252580(v5, v4, v6)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = v_fsub32x4(*(uint128_t *)(v7 + 48), *(uint128_u *)(((char *)((void *)v3)) + 144));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.040000003f) {
                v2 = v6;
                goto L_b16;
            }
        }
        v11 = (struct s_1402523c0_34 *)v1->f0x170_64;
        if (v11 == NULL) {
            return 0;
        }
        v12 = (struct s_1402523c0_35 *)v11->f0x450_64;
        if (v12 == NULL) {
            return 0;
        }
        for (;;) {
            v13 = (struct s_1402523c0_36 *)v12->f0x100_64;
            v14 = v13->f0x10_32;
            v15 = ((uint64_t)(sub_140252580(v5, v4, v14)));
            if (v15 != 0) {
                v16 = v_fsub32x4(*(uint128_t *)(v15 + 48), *(uint128_u *)(((char *)((void *)v13)) + 144));
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.040000003f) {
                    v2 = v14;
                    break;
                }
            }
            v12 = (struct s_1402523c0_35 *)v12->f0x438_64;
            if (v12 == NULL) {
                return 0;
            }
        }
    }
L_b16:
    v19 = *(uint32_u *)&g_14abbef40;
    v20 = v19 - a2->f0x90_32;
    a2->f0x90_32 = v19;
    sub_1451048f0(((struct s_140005030_32 *)(*(uint64_u *)*(uint64_u *)&g_149975a58)), a1, (v2 & 0xffffffffffffff00) | 2, (uint32_t)(v20 < 1000 ? -(v20 - 1000) : 0));
    return 1;
}

void *sub_140252580(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)(a1)) + (v1 << 3));
            if (*(uint32_u *)v2 == a3) {
                return v2;
            }
            v1 = v1 + 1;
        } while (a2 != v1);
    }
    return NULL;
}

void sub_1402525a0(struct s_1402525a0_0 *a1, struct s_1402525a0_1 *a2, void *a3)
{
    struct s_1402525a0_32 *v1;
    struct s_1402525a0_33 *v2;
    uint128_t v3, v4, v5, v6, v8, v17, v18, v20, v24, v25, v26, v27;
    float v7, v19;
    uint32_t v9, v21, v22;
    uint64_t v10, v11, v12, v16, v30;
    uint8_t v13;
    void *v14, *v15, *v23, *v28, *v29;
    uint64_t local_e0;
    uint128_t local_d8;

    v1 = ((struct s_1402525a0_32 *)(*(ptr_u *)&g_14924f9a0));
    if (__builtin_expect(!!(v1->f0x30_32 == 2048), 1)) {
        *(uint16_u *)a3 = 0xfffe;
        return;
    }
    v2 = (struct s_1402525a0_33 *)a2->f0x100_64;
    v3 = v2->f0x50_32;
    v4 = v2->f0x58_32;
    v5 = v2->f0x60_32;
    v6 = v2->f0x64_32;
    v7 = v2->f0x68_f32;
    v8 = v2->f0x70_32;
    v9 = v2->f0x78_32;
    v10 = 0x4fe96;
    v11 = 192;
    for (;;) {
        v12 = v1->f0x20_64 + v10;
        v13 = *(uint8_t *)v12;
        *(uint8_t *)v12 = v13 == 0 ? 1 : v13;
        if ((uint8_t)-v13 == 0) break;
        if (__builtin_expect(!!(v11 == 2047), 0)) {
            *(uint16_u *)a3 = 0xfffe;
            return;
        }
        v10 = v10 + 1696;
        v11 = v11 + 1;
    }
    local_e0 = (uint64_t)a3;
    v1->f0x30_32 = v1->f0x30_32 + 1;
    v14 = (void *)(v1->f0x20_64 + (uint64_t)(uint16_t)v11 * 1696);
    sub_1406815b0(((struct s_1406815b0_0 *)(v14)));
    v15 = ((char *)(v14)) + 672;
    sub_140251fc0(((struct s_140251fc0_0 *)(v15)), a2);
    v16 = *(uint64_u *)atan2f;
    v17 = ((fn_t)v16)(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
    v18 = ((fn_t)v16)(v8, v3);
    v19 = -1.0f + f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7);
    *(uint32_u *)(((char *)(v14)) + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), v18, v17);
    v20 = ((fn_t)v16)(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v9);
    if (v19 >= 0.0f) {
        v21 = 0;
    } else {
        v21 = v20;
    }
    *(uint32_u *)(((char *)(v14)) + 1284) = v21;
    if (__builtin_expect(!!(!(v7 > -1.0f)), 0)) {
        v22 = 0xbfc90fdb;
    } else if (!(1.0f > v7)) {
        v22 = 0x3fc90fdb;
    } else {
        v22 = (uint32_t)as_u128(asinf(v7));
    }
    v23 = (void *)local_e0;
    *(uint32_u *)(((char *)(v14)) + 1288) = v22;
    *(uint32_u *)(((char *)(v14)) + 1292) = v9;
    sub_1452f1170(((char *)(v14)) + 32, v15);
    sub_1452f1180(((struct s_1452f1180_0 *)(v14)));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v24);
    sub_14026db50(&local_d8, ((struct s_14002cd70_0 *)(v2)), (uint32_t)(uint16_t)v24 | 0x10000);
    v25 = local_d8;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = ((char *)(v14)) + 1664;
    *(uint64_u *)v28 = (*(uint64_u *)v28 & 0xffffffffdfffffff) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 1.0f) << 29);
    *(uint16_u *)v23 = v11;
    *(uint64_u *)v28 = (*(uint64_u *)v28 & 0xffffffeaff9b47ff) | 0x500000000;
    v29 = (void *)a1->f0x20_64;
    v30 = VCALL(v29, 16)(v29, &g_149247eb0);
    *(uint64_u *)v28 = (*(uint64_u *)v28 & 0xfffffdffffffffff) | ((uint64_t)(uint8_t)v30 << 41);
    sub_140681530(((struct s_140050480_35 *)(*(uint64_u *)&g_14924f9a0 + 32)), ((struct s_140681530_1 *)(v14))); return;
}

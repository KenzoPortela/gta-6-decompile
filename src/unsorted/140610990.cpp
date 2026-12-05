#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140610990.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140030e40.h"
#include "unsorted/140030e90.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400f5540.h"
#include "unsorted/14016a240.h"
#include "unsorted/1402653d0.h"
#include "unsorted/14026bba0.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140888c50.h"
#include "unsorted/140b3ec00.h"
#include "unsorted/140c96050.h"
#include "unsorted/1430a5360.h"
#include "unsorted/1436259d0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/144fb8210.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145126410.h"
#include "unsorted/145243df0.h"
#include "unsorted/1452444e0.h"
#include "unsorted/145244870.h"
#include "unsorted/1452503a0.h"
#include "unsorted/1452503d0.h"
#include "unsorted/1453453d0.h"
#include "unsorted/1453454b0.h"
#include "unsorted/1453457a0.h"
#include "unsorted/14551dd20.h"
#include "unsorted/1455db8cc.h"

void sub_140610990(struct class_1463d67a0 *a1, void *a2, struct s_140610990_2 *a3, struct s_140610990_3 *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v3, v5, v7, v8, v9, v29, v35, v43, v52, v57, v61, v66, v139, v162;
    void *v2, *v42, *v153;
    int64_t v4, v10, v11, v12, v26, v55, v160, v163;
    struct s_140610990_32 *v6;
    bool v13, v16, v62;
    struct s_144fb8210_0 *v14;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v25, v30, v31, v33, v38, v41, v44, v48, v50, v54, v56,
        v58, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103,
        v105, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v123,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v140, v141, v143,
        v146, v147, v149, v158, v161, v164, v165, v166, v169;
    struct s_140610990_33 *v23, *v24;
    float v27, v32, v34, v36, v37, v39, v45, v46, v47, v49, v51, v53, v59, v60, v63, v64, v65, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v101, v104, v106,
        v121, v122, v124, v125, v142, v144, v145, v148, v150, v152, v154, v155, v156, v167, v168, v170,
        v172, v173, v174, v175;
    struct s_140610990_34 *v28;
    struct s_140610990_35 *v40;
    struct s_140610990_36 *v151;
    struct s_140610990_37 *v157;
    struct s_140610990_38 *v159;
    struct s_140610990_39 *v171;
    uint64_t local_2f0;
    uint8_t local_2e4[28];
    uint8_t local_2c8[24];
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_29c;
    uint8_t local_298[25];
    uint8_t local_278[96];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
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
    uint8_t local_108[25];

    v1 = a4->f0x9c_32;
    *(ptr_u *)&local_2e4[20] = a2;
    v2 = (void *)sub_144d9f7c0(v1);
    v3 = a1->f0x1c_32;
    if ((uint8_t)sub_140611b10(v2) == 0) {
        v3 = a1->f0x90_32;
    }
    v4 = ((uint64_t)(sub_145243f40(((void *)(a1->f0x10_64)), v3)));
    v5 = a4->f0x9c_32;
    *(uint64_u *)&local_2c8[16] = v4;
    v6 = (struct s_140610990_32 *)sub_1452503a0(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0xd0_32;
    if ((v7 & 0x7ff) != 280) {
        if ((int32_t)(v7 << 21) >> 21 != 277) {
            return;
        }
        if (__builtin_expect(!!(v6->f0x807_8 != 1), 1)) {
            return;
        }
    }
    local_2f0 = (uint64_t)v6;
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0x3f00000000000000;
    *(uint8_t *)&local_108[24] = 2;
    local_2b0 = 0;
    local_29c = 0;
    sub_140612080(a4, &local_218, ((struct s_140030e90_1 *)(local_108)), &local_2b0, ((uint64_t)(&local_29c)));
    v8 = local_29c;
    v9 = a4->f0x9c_32;
    v10 = ((uint64_t)(sub_144d9f7c0(v9)));
    if (v3 == 1) {
        v11 = ((uint64_t)(sub_144ecfea0(((void *)(v10)))));
    } else {
        v11 = (uint64_t)local_108;
    }
    *(uint128_t *)local_278 = *(uint128_t *)v11;
    v12 = *(uint64_u *)(v11 + 16);
    *(uint64_u *)&local_278[16] = v12;
    *(uint8_t *)&local_278[24] = *(uint8_t *)(v11 + 24);
    v13 = v8 != 1;
    if (v13) {
        if ((uint8_t)sub_140611c00(v9) == 0) {
            v14 = (struct s_144fb8210_0 *)sub_144edcb10(((void *)(v10)));
        } else {
            v14 = (struct s_144fb8210_0 *)sub_144ecfea0(((void *)(v10)));
        }
        sub_144fb81a0(v14, local_2c8, 1);
    } else {
        local_188 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        sub_144dc3790(&local_188, &local_138);
        *(uint128_t *)local_2c8 = v_fsub32x4(local_218, local_138);
    }
    v15 = a5;
    v16 = (uint8_t)sub_144ead850(a4) != 0;
    if (!v16) {
        *(uint32_u *)&local_2c8[8] = 0;
    }
    v17 = *(uint128_t *)local_2c8;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    sub_1403cd450(a1, ((struct s_140030e90_1 *)(local_298)), v15, a3, v10);
    sub_144fb81a0(((struct s_140030e40_0 *)(local_298)), &local_148, 1);
    v21 = rsqrtps(v20);
    v22 = local_148;
    v23 = (struct s_140610990_33 *)a1->f0x48_64;
    v24 = (struct s_140610990_33 *)local_2f0;
    a1->f0x48_64 = (uint64_t)v24;
    *(ptr_u *)&local_2e4[12] = v23;
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), v22);
    if (v23 != v24) {
        v26 = local_2b0;
        *(uint64_u *)&local_298[16] = 0x3f00000000000000;
        *(uint128_t *)local_298 = 0;
        *(uint8_t *)&local_298[24] = 2;
        *(uint64_u *)&local_2e4[4] = v26;
        local_198 = v25;
        sub_1452444e0(local_298, &local_198);
        v24 = (struct s_140610990_33 *)local_2f0;
        sub_140030e90(((struct s_140030e40_0 *)(((char *)((void *)a1)) + 80)), ((struct s_140030e90_1 *)(local_298)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2e4[4])));
    }
    if (__builtin_expect(!!(!v13 && as_f32((uint32_t)v20) > 0.09f), 0)) {
        *(uint128_t *)local_298 = 0;
        *(uint64_u *)&local_298[16] = 0x3f00000000000000;
        *(uint8_t *)&local_298[24] = 2;
        local_1a8 = v25;
        sub_1452444e0(local_298, &local_1a8);
        v24 = (struct s_140610990_33 *)local_2f0;
        sub_140611e80(((struct s_140030e40_0 *)(((char *)((void *)a1)) + 80)), ((struct s_140030e90_1 *)(local_298)));
    }
    v27 = as_f32(a6);
    v28 = (struct s_140610990_34 *)sub_144ecfea0(((void *)(v10)));
    v29 = v28->f0x10_32;
    local_1b8 = *(uint128_t *)v28;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1b8, v29, 1,   &v30);
    local_1c8 = *(uint128_t *)local_278;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1c8, (uint32_t)v12, 1,   &v31);
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31)), 0x40490fdb, 0xc0490fdb));
    v33 = fmodf(v32 + as_f32((uint32_t)v31), 6.2831855f);
    v34 = as_f32((uint32_t)v33) - v32;
    v35 = a3->f0x2d8_32;
    v36 = as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32))) - as_f32((uint32_t)v30);
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, 0xc0490fdb));
    v38 = fmodf(v37 + v36, 6.2831855f);
    v39 = as_f32((uint32_t)v38) - v37;
    v40 = ((struct s_140610990_35 *)(*(ptr_u *)&local_2c8[16]));
    v41 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
    if (v35 == 3) {
        v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41)), v41, insert128(v41, as_u32(as_f32((uint32_t)v41) + 6.2831855f), 0, 32));
    } else if (v35 == 2) {
        v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41)), insert128(v41, as_u32(as_f32((uint32_t)v41) + -6.2831855f), 0, 32), v41);
    } else if (v35 == 1) {
        v41 = insert128(v41, as_u32(as_f32((uint32_t)v41) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
    }
    v42 = ((char *)((void *)a1)) + 80;
    sub_1402653d0(((struct s_140030e40_0 *)(v42)));
    v43 = a1->f0x60_32;
    local_1d8 = *(uint128_t *)v42;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1d8, v43, 1,   &v44);
    v45 = as_f32((uint32_t)sub_1403cdc30(v30, v15, a3, a4->f0x9c_32));
    v46 = as_f32((uint32_t)v44) - v45;
    v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v48 = fmodf(v47 + v46, 6.2831855f);
    v49 = as_f32((uint32_t)v48) - v47;
    *(uint32_u *)local_2e4 = 0x3f800000;
    v50 = sub_14088a1c0(a4, v15, local_2e4);
    v51 = *(float_u *)local_2e4;
    v52 = a4->f0x9c_32;
    *(uint32_u *)&local_2e4[4] = v50;
    v53 = v51 * v27;
    v54 = (uint128_t)as_u32(v51 * v40->f0x2c_f32);
    v55 = sub_140611ba0(v52, 0);
    *(uint128_t *)&local_278[80] = v54;
    if ((uint8_t)v55 != 0) {
        v56 = 0x3f800000;
    } else {
        v57 = a1->f0x1c_32 - 1;
        v56 = sub_1453454b0(((struct s_140030e40_0 *)(local_278)), v52, 2, v57 < 5 ? v57 : 5);
        v51 = *(float_u *)local_2e4;
    }
    v58 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32));
    v59 = as_f32((uint32_t)sub_1453453d0(v56, v40->f0x44_32, v40->f0x40_32, v40->f0x48_32)) / v51;
    v60 = f32_max_x86(*(float_u *)&local_2e4[4], 0.0f);
    v61 = f32_to_i64_trunc(f32_round_floor(v60 / v53));
    v62 = v61 == 0;
    if (v62) {
        v63 = 0.0f;
        v64 = 0.0f;
    } else {
        v63 = 0.0f;
        v65 = 0.0f;
        v66 = v61;
        do {
            v67 = v53 / (v59 - v63);
            if (v67 > 1.0f) {
                v65 = as_f32((uint32_t)v41);
                goto continue_b22;
            }
            if (f32_max_x86(0.0f, v67) > 0.0f) {
                v68 = 1.0f / f32_fma(v67 * v67, 0.5f, v67 + 1.0f);
                v65 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v68 < 0.0f) & as_u32(f32_min_x86(1.0f, v68))), v65 - as_f32((uint32_t)v41), as_f32((uint32_t)v41));
            }
        continue_b22:
            v63 = v53 + v63;
            v66 = v66 - 1;
        } while (v66 != 0);
        v64 = v65;
    }
    v69 = v60 - v63;
    v70 = v59 - v60;
    if (v69 > 0.0f) {
        v71 = v69 / v70;
        if (v71 > 1.0f) {
            v64 = as_f32((uint32_t)v41);
        } else if (f32_max_x86(0.0f, v71) > 0.0f) {
            v72 = 1.0f / f32_fma(v71 * v71, 0.5f, v71 + 1.0f);
            v64 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(f32_min_x86(1.0f, v72))), v64 - as_f32((uint32_t)v41), as_f32((uint32_t)v41));
        }
    }
    if (v62) {
        v73 = 0.0f;
        v74 = 0.0f;
    } else {
        v73 = 0.0f;
        v75 = 0.0f;
        do {
            v76 = v53 / (v59 - v73);
            if (v76 > 1.0f) {
                v75 = as_f32((uint32_t)v58);
                goto continue_b32;
            }
            if (f32_max_x86(0.0f, v76) > 0.0f) {
                v77 = 1.0f / f32_fma(v76 * v76, 0.5f, v76 + 1.0f);
                v75 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v77 < 0.0f) & as_u32(f32_min_x86(1.0f, v77))), v75 - as_f32((uint32_t)v58), as_f32((uint32_t)v58));
            }
        continue_b32:
            v73 = v53 + v73;
            v61 = v61 - 1;
        } while (v61 != 0);
        v74 = v75;
    }
    v78 = v60 - v73;
    if (v78 > 0.0f) {
        v79 = v78 / v70;
        if (v79 > 1.0f) {
            v74 = as_f32((uint32_t)v58);
        } else if (f32_max_x86(0.0f, v79) > 0.0f) {
            v80 = 1.0f / f32_fma(v79 * v79, 0.5f, v79 + 1.0f);
            v74 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v80 < 0.0f) & as_u32(f32_min_x86(1.0f, v80))), v74 - as_f32((uint32_t)v58), as_f32((uint32_t)v58));
        }
    }
    a3->f0x24_f32 = v64;
    if (*(uint64_u *)&local_2e4[12] != (uint64_t)v24) {
        v81 = as_f32((uint32_t)v44);
    } else {
        v82 = v45 + v74;
        v83 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v82), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v84 = fmodf(v83 + v82, 6.2831855f);
        v85 = as_f32((uint32_t)v84) - v83;
        v81 = as_f32((uint32_t)v_select32x4(insert128(v84, (uint32_t)-(int32_t)(v85 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v84, as_u32(v85), 0, 32)));
    }
    *(uint64_u *)&local_278[64] = 0x3f0000003f000000;
    *(uint64_u *)&local_278[72] = 0x3f0000003f000000;
    v86 = (uint128_t)as_u32(v81 * 0.63661975f);
    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    v88 = v_ftosi_rtz32x4(v_fadd32x4(v87, (v87 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v89 = v_sitof32x4(v88);
    v90 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v89, v_fmuladd32x4(v89, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0)));
    v91 = v_fmul32x4(v90, v90);
    v92 = v_fmuladd32x4(v_fmul32x4(v91, v90), v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v90);
    v93 = v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_278[48] = 0x100000001;
    *(uint64_u *)&local_278[56] = 0x100000001;
    v94 = v88 & u128(0x100000001, 0x100000001);
    v95 = v_select32x4(v_eq32x4(v94, 0), v92, v93);
    v96 = v_select32x4(v_sub32x4(0, v94), v92, v93);
    v97 = v_select32x4(v_eq32x4(v_sub32x4(v88, v_eq32x4(v95, v95)) & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000));
    v98 = v_fmul32x4(v_select32x4(v_eq32x4(v88 & u128(0x200000002, 0x200000002), 0), v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v99 = v_fmul32x4(v_shuffle32x4(v97, v97, 1, 0, 7, 7), 0x3f800000);
    *(uint64_u *)&local_278[32] = 0x3f800000;
    *(uint64_u *)&local_278[40] = 0;
    v100 = v_fsub32x4(v99, v98);
    v101 = v64 + as_f32((uint32_t)v30);
    v102 = v_shuffle32x4(v100, v_fadd32x4(v98, v99), 0, 4, 1, 5);
    v103 = v_shuffle32x4(v102, v100, 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v103;
    v104 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v101), 0x40490fdb, 0xc0490fdb));
    v105 = fmodf(v104 + v101, 6.2831855f);
    v106 = as_f32((uint32_t)v105) - v104;
    v107 = v_fmul32x4(v103, v103);
    v108 = (uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v108, v108, 0, 0, 0, 0));
    v110 = rsqrtps(v109);
    v111 = v_fmul32x4(v_shuffle32x4(v102, v102, 2, 1, 6, 5), u128(0x3f80000000000000, 0x3f80000000000000));
    v112 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), 0x3f800000)));
    v113 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v114 = v113 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v115 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v114);
    v116 = rsqrtps(v115);
    v117 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v115);
    v118 = v_fmul32x4(v113, v113);
    v119 = v_fmuladd32x4(v_fmul32x4(v118, v118), v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v120 = v_select32x4(v113, v_fmuladd32x4(v_fneg32x4(v119), v117, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v119, v117));
    v121 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v112, v112, 1, 3), v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000))) - as_f32((uint32_t)v_select32x4(insert128(v105, (uint32_t)-(int32_t)(v106 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v105, as_u32(v106), 0, 32)));
    v122 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v121), 0x40490fdb, 0xc0490fdb));
    v123 = fmodf(v122 + v121, 6.2831855f);
    v124 = as_f32((uint32_t)v123) - v122;
    v125 = as_f32((uint32_t)v_select32x4(insert128(v123, (uint32_t)-(int32_t)(v124 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v123, as_u32(v124), 0, 32)));
    v126 = (uint128_t)as_u32(v125 * 0.63661975f);
    v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
    v128 = v_ftosi_rtz32x4(v_fadd32x4(v127, (v127 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_278[64]));
    v129 = v_sitof32x4(v128);
    v130 = v_fmuladd32x4(v129, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v129, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v125), (uint128_t)as_u32(v125), 0, 0, 0, 0)));
    v131 = v_fmul32x4(v130, v130);
    v132 = v_fmuladd32x4(v_fmul32x4(v131, v130), v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v130);
    v133 = v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v134 = v128 & *(uint128_u *)&local_278[48];
    v135 = v_select32x4(v_eq32x4(v134, 0), v132, v133);
    v136 = v_select32x4(v_sub32x4(0, v134), v132, v133);
    v137 = v_select32x4(v_eq32x4(v_sub32x4(v128, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000));
    v138 = v_fmul32x4(v_select32x4(v_eq32x4(v128 & u128(0x200000002, 0x200000002), 0), v135, v135 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v139 = a5;
    v140 = v_fmul32x4(v_shuffle32x4(v137, v137, 1, 0, 7, 7), *(uint128_u *)&local_278[32]);
    v141 = v_fadd32x4(v138, v140);
    local_1e8 = v_shuffle32x4(v_shuffle32x4(v141, v141, 0, 0, 6, 5), v_fsub32x4(v140, v138), 5, 1, -1, 3);
    sub_1403cd410(a3, &local_1e8, ((struct s_140060340_1 *)(v40)), v139, 0);
    sub_1402653d0(((struct s_140030e40_0 *)(v42)));
    sub_144fb81a0(((struct s_140030e40_0 *)(v42)), &local_158, 1);
    v142 = *(float_u *)&local_2e4[4];
    v143 = *(uint128_t *)&local_278[80];
    *(uint128_t *)(((char *)((void *)a3)) + 256) = local_158;
    v144 = a3->f0x24_f32;
    v145 = a3->f0x78_f32;
    v146 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v142), (uint128_t)as_u32(v144 / v142), (uint128_t)as_u32(v144 * 1000000.0f));
    v147 = v143 ^ u128(0x8000000080000000, 0x8000000080000000);
    v148 = *(float_u *)local_2e4 * v40->f0x30_f32;
    v149 = v_select32x4(insert128(v146, (uint32_t)-(int32_t)(as_f32((uint32_t)v146) < as_f32((uint32_t)v147)), 0, 32), v147, insert128(v143, as_u32(f32_min_x86(as_f32((uint32_t)v143), as_f32((uint32_t)v146))), 0, 32));
    if (as_f32((uint32_t)v149) > v145) {
        v150 = f32_fma(v142, v148, v145);
        v151 = ((struct s_14057eb70_48 *)(*(ptr_u *)&local_2e4[20]));
        if (!(v150 > as_f32((uint32_t)v149))) {
            v149 = (uint128_t)as_u32(v150);
        }
    } else {
        v151 = ((struct s_14057eb70_48 *)(*(ptr_u *)&local_2e4[20]));
        if (!(v145 > as_f32((uint32_t)v149))) {
            v149 = (uint128_t)as_u32(v145);
        } else {
            v152 = f32_fma(-v142, v148, v145);
            if (!(as_f32((uint32_t)v149) > v152)) {
                v149 = (uint128_t)as_u32(v152);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a3)) + 112) = v_shuffle32x4(v149, v149, -1, -1, 4, -1);
    *(uint128_t *)(((char *)((void *)a3)) + 128) = 0;
    v153 = ((char *)((void *)a3)) + 160;
    v154 = v142 / (v151->f0x7c_f32 - v142);
    if (!(v154 > 1.0f)) {
        v155 = a3->f0xa8_f32;
        if (__builtin_expect(!!(!(f32_max_x86(0.0f, v154) > 0.0f)), 0)) {
            v149 = (uint128_t)as_u32(v155);
        } else {
            v156 = 1.0f / f32_fma(v154 * v154, 0.5f, v154 + 1.0f);
            v149 = insert128(v149, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v156 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v156)), 0, 32))), v155 - as_f32((uint32_t)v149), as_f32((uint32_t)v149))), 0, 32);
        }
    }
    local_168 = v_shuffle32x4(v149, v149, -1, -1, 4, -1);
    *(uint128_t *)local_298 = *(uint128_t *)v153;
    sub_1453457a0(((struct s_14001b8c0_0 *)(&local_178)), &local_168, ((struct s_140105560_49 *)(local_298)), ((struct s_1406e8cd0_34 *)(v40)), v142, ((uint64_t)(a3)));
    *(uint128_t *)v153 = local_178;
    a3->f0x11c_64 = 0;
    a3->f0x128_64 = 0;
    v157 = (struct s_140610990_37 *)sub_144e63d10(a4->f0x9c_32);
    if (v157 == NULL) {
        v158 = 0;
    } else {
        v159 = (struct s_140610990_38 *)v157->f0x860_64;
        if (v159 == NULL) {
            sub_144e40a00(v157, local_298);
            v158 = v_fsub32x4(*(uint128_t *)local_298, *(uint128_u *)(((char *)((void *)v157)) + 2096));
        } else if ((v159->f0x1d_8 & 2) != 0) {
            v160 = v157->f0x688_64;
            local_2a8 = 0xffffffff00000000;
            *(uint64_u *)local_298 = v160;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v161);
            v162 = (uint32_t)(uint16_t)v161 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v157))->vf47(local_298, &local_2a8, v162) == 0) {
                v24 = (struct s_140610990_33 *)local_2f0;
                sub_144e40a00(v157, local_298);
                v158 = v_fsub32x4(*(uint128_t *)local_298, *(uint128_u *)(((char *)((void *)v157)) + 2096));
            } else {
                sub_144e40a00(v157, local_298);
                local_1f8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                sub_144dc3790(&local_1f8, &local_128);
                v163 = local_2a8;
                local_208 = local_128;
                sub_14551dd20(v163, &local_118, &local_208, v162);
                v158 = v_fsub32x4(*(uint128_t *)local_298, local_118);
                v24 = (struct s_140610990_33 *)local_2f0;
            }
        } else {
            sub_144e40a00(v157, local_298);
            v158 = v_fsub32x4(*(uint128_t *)local_298, *(uint128_u *)(((char *)((void *)v157)) + 2096));
        }
    }
    v164 = v_fmul32x4(v158, v158);
    if (v16) {
        v165 = v_shuffle32x4(v164, 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v167 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)));
    } else {
        v167 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)));
    }
    v168 = as_f32(rsqrtss(as_u32(v167)));
    v169 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v167), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v168 * v168 * v167, -0.5f, 0.5f), v168, v168) * v167), 0, 32);
    if ((v24->f0xd0_32 & 0x7ff) != 280) {
        v170 = as_f32((uint32_t)v169);
    } else {
        v171 = (struct s_140610990_39 *)v24->f0x290_64;
        if (__builtin_expect(!!(v171 == NULL || v171->f0x30_32 != 8192 || v24->f0x904_8 != 1), 1)) {
            v170 = as_f32((uint32_t)v169);
        } else {
            if (*(uint64_u *)&local_2e4[12] != (uint64_t)v24) {
                a1->f0x98_32 = v169;
                v172 = as_f32((uint32_t)sub_1436259d0(v169));
                a1->f0x94_f32 = v172;
                v173 = as_f32((uint32_t)v169);
            } else {
                v172 = a1->f0x94_f32;
                v173 = a1->f0x98_f32;
            }
            v174 = (as_f32(a5) + *(float_u *)(local_2f0 + 216)) / v172;
            v175 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v174 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v174)), 0, 32)));
            v170 = f32_fma(v173, f32_fma(v175, v175, -1.0f), v173);
        }
    }
    a3->f0xb0_f32 = v170;
    a3->f0x374_8 = a3->f0x374_8 | 0x10;
    a3->f0xec_f32 = v170;
    a3->f0xf0_32 = 0;
    a3->f0x17c_64 = 0;
    return;
}

int32_t sub_140611b10(void *a1)
{
    return sub_140611b30(a1, 0.01f, 0.017453f);
}

int32_t sub_140611b30(void *a1, uint128_t a2, uint128_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 8144;
    if (__builtin_expect(!!((uint8_t)sub_140611c50(((struct s_140030170_0 *)(v1)), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), 0.0f)), 0, 32)) != 0), 0)) {
        return sub_140611f00(((struct s_140030170_0 *)(v1)), insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), 0.0f)), 0, 32));
    }
    return 0;
}

int8_t sub_140611ba0(uint32_t a1, uint8_t a2)
{
    struct s_140611ba0_32 *v1;
    struct s_140611ba0_33 *v2;
    uint32_t v3, v5;
    uint8_t v4;

    v1 = (struct s_140611ba0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140611ba0_33 *)v1->f0x1eb0_64;
    if (v2 != NULL) {
        v3 = v2->f0xf0_32;
        v4 = (v3 != 0xae2016c6) & (v3 != 0x981f195b);
        if (((a2 ^ 1) | v4) != 0) {
            return v4;
        }
        v5 = v2->f0xf4_32;
        if (__builtin_expect(!!(v5 != 0x981f195b), 0)) {
            return v5 != 0xae2016c6;
        }
    }
    return 0;
}

int32_t sub_140611c00(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_140611c30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))));
}

int8_t sub_140611c30(struct s_140066b50_0 *a1)
{
    bool v1;

    v1 = (uint8_t)sub_140066b50(a1, 0xd74d43bf) == 0;
    return v1;
}

int32_t sub_140611c50(struct s_140611c50_0 *a1, float a2)
{
    struct s_140611c50_33 *v1;
    struct s_140611c50_34 *v2;
    struct s_140611c50_36 *v3;
    struct s_140611c50_37 *v4;
    int32_t v5;
    uint32_t v6;
    uint64_t v7;
    void *v8;
    uint128_t v9, v10;

    if ((uint8_t)sub_145126e40(a1) == 0) {
        return 0;
    }
    v1 = (struct s_140611c50_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_140611c50_34 *)a1->f0x6b8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140611c50_36 *)(*(ptr_u *)(v1->f0x668_64 + 32)));
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x68_32 == 0) {
        return 0;
    }
    v4 = (struct s_140611c50_37 *)v3->f0x20_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v4, 1)(v4, 0x342fb499)   == 0) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if (v5 != 8192) {
        if (__builtin_expect(!!(v5 < 4096), 0)) {
            if (__builtin_expect(!!(v5 <= 255), 1)) {
                v6 = v5 - 1;
                if (v6 <= 63) {
                    v7 = (uint64_t)v6 & 0x3f;
                    if (lshr64(139, v7) & 1) {
                        return 1;
                    }
                    if (lshr64(0x8000000080008000, v7) & 1) {
                        return 0;
                    }
                }
                if (v5 == 128) {
                    return 0;
                }
                return 1;
            }
            if (v5 <= 511) {
                if (v5 == 256) {
                    return 0;
                }
                return 1;
            }
            if (v5 == 512 || v5 == 1024 || v5 == 2048) {
                return 0;
            }
            return 1;
        }
        if (__builtin_expect(!!(v5 != 16384), 1)) {
            if (__builtin_expect(!!(v5 == 4096), 1)) {
                return 0;
            }
            if (v5 != 32768) {
                return 1;
            }
        }
    }
    if (sub_1452503d0(((struct s_1452503d0_0 *)(v4))) == 0) {
        return 1;
    }
    v8 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156)))) + 4944);
    if ((uint8_t)sub_140611de0(((struct s_140611de0_0 *)(v8)), 0) == 0) {
        return 0;
    }
    v9 = *(uint128_t *)v8;
    v10 = v_fmul32x4(v9, v9);
    return (uint32_t)(a2 * a2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
}

int8_t sub_140611de0(struct s_140611de0_0 *a1, int32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e371c0(*(uint32_u *)(a1->f0xa0_64 + 156))));
    return sub_140611e60(a1->f0xa8_32, a1->f0xac_8, *(uint32_u *)&g_14abbef40, (a2 > 0 ? *(uint32_u *)&g_14abbef50 * a2 : 0) + (uint32_t)f32_to_i64_trunc(f32_round_ceil(*(float_u *)(v1 != 0 ? v1 + 84 : (uint64_t)&g_14abbef4c) * 1000.0f)));
}

int8_t sub_140611e60(uint32_t a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;

    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        v1 = 0;
    } else if (a3 > a1) {
        v1 = a3 - a1 <= a4;
    } else {
        v1 = 1;
    }
    return v1;
}

void sub_140611e80(struct s_140611e80_0 *a1, struct s_140030e90_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140611e80_32 *v3;
    struct s_140030e90_2 *v6;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_140030e90_2 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            sub_140030e90(a1, a2, v6); return;
        }
    }
    sub_140030e90(a1, a2, 0); return;
}

int32_t sub_140611f00(struct s_140611f00_0 *a1, float a2)
{
    struct s_140611f00_33 *v1;
    struct s_140611f00_34 *v2;
    struct s_140611f00_36 *v3;
    struct s_140611f00_37 *v4;
    int32_t v5;
    uint32_t v6;
    uint64_t v7;
    struct s_140611f00_38 *v8;
    float v9;

    if ((uint8_t)sub_145126e40(a1) == 0) {
        return 0;
    }
    v1 = (struct s_140611f00_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_140611f00_34 *)a1->f0x6b8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140611f00_36 *)(*(ptr_u *)(v1->f0x668_64 + 32)));
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x68_32 == 0) {
        return 0;
    }
    v4 = (struct s_140611f00_37 *)v3->f0x20_64;
    if (v4 == NULL || (v4->f0xd0_32 & 0x7ff) != 269) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if (__builtin_expect(!!(v5 != 8192), 0)) {
        if (__builtin_expect(!!(v5 < 4096), 0)) {
            if (v5 <= 127) {
                v6 = v5 - 1;
                if (v6 > 63) {
                    return 1;
                }
                v7 = (uint64_t)v6 & 0x3f;
                if (lshr64(139, v7) & 1) {
                    return 1;
                }
                if (lshr64(0x8000000080008000, v7) & 1) {
                    return 0;
                }
                return 1;
            }
            if (v5 > 511) {
                if (v5 == 512 || v5 == 1024) {
                    return 0;
                }
                return 1;
            }
            if (v5 == 128 || v5 == 256) {
                return 0;
            }
            return 1;
        }
        if (__builtin_expect(!!(v5 != 16384), 0)) {
            if (v5 == 4096) {
                return 0;
            }
            if (v5 != 32768) {
                return 1;
            }
        }
    }
    if (__builtin_expect(!!(sub_1452503d0(((struct s_1452503d0_0 *)(v4))) == 0), 0)) {
        return 1;
    }
    v8 = (struct s_140611f00_38 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if ((uint8_t)sub_140611de0(((struct s_140611de0_0 *)(((char *)((void *)v8)) + 4944)), 0) == 0) {
        return 0;
    }
    v9 = v8->f0x1378_f32;
    return (uint32_t)(a2 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9));
}

uint64_t sub_140612080(struct s_140612080_0 *a1, void *a2, struct s_140612080_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v11, *v12, *v16, *v17;
    bool v2;
    struct s_140612080_33 *v3;
    uint32_t v4, v5, v6, v19, v22, v23, v53, v56, v57, v58;
    v256_t v7, v8, v9;
    uint64_t v10, v14, v20, v24, v25, v54, v59;
    uint128_t v13, v18, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint8_t v15;
    struct s_140612080_36 *v21;
    struct s_140612080_35 *v55;
    uint8_t local_128[64];
    uint8_t local_e8[72];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a5;
    v2 = v1 == NULL;
    if (!v2) {
        *(uint32_u *)v1 = 0;
    }
    v3 = (struct s_140612080_33 *)sub_1452503a0(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = v3->f0xd0_32;
        v5 = v4 & 0x1fc0000;
        v6 = v4 << 21;
        if (__builtin_expect(!!(v6 == 0x23000000 && v5 != 0), 1)) {
            v7 = *(v256_u *)(((char *)((void *)v3)) + 2080);
            v8 = *(v256_u *)(((char *)((void *)v3)) + 2112);
            v9 = *(v256_u *)(((char *)((void *)v3)) + 2144);
            *(v256_u *)&local_e8[24] = *(v256_u *)(((char *)((void *)v3)) + 2168);
            *(v256_u *)local_e8 = v9;
            *(v256_u *)&local_128[32] = v8;
            *(v256_u *)local_128 = v7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_e8[56] = v3->f0x898_32;
            *(uint64_u *)&local_e8[64] = v3->f0x8a0_64;
            v10 = (uint64_t)&local_128[16];
            goto L_b7;
        }
        if (__builtin_expect(!!(((v5 == 0x80000) | (v6 != 0x21e00000)) == 0), 1)) {
            v11 = ((char *)((void *)v3)) + 1984;
            sub_140066dc0(((struct s_140066dc0_0 *)(v11)));
            v12 = ((char *)((void *)v3)) + 2032;
            *(uint128_t *)a2 = *(uint128_t *)v11;
            sub_1402653d0(((struct s_140030e40_0 *)(v12)));
            sub_144fb81a0(((struct s_140030e40_0 *)(v12)), &local_78, 1);
            v13 = local_78;
            *(uint128_t *)local_128 = 0;
            *(uint64_u *)&local_128[16] = 0x3f00000000000000;
            *(uint8_t *)&local_128[24] = 2;
            local_88 = v13;
            v14 = sub_1452444e0(local_128, &local_88);
            *(uint128_t *)a3 = *(uint128_t *)local_128;
            a3->f0x10_64 = *(uint64_u *)&local_128[16];
            v15 = *(uint8_t *)&local_128[24];
            a3->f0x18_8 = v15;
            if (a4 == NULL) {
                return (v14 & 0xffffffffffffff00) | v15;
            }
            v3 = (struct s_140612080_33 *)sub_1430a5360(v3->f0x7e0_32, v3->f0x7e5_8);
            *(ptr_u *)a4 = v3;
            return (uint64_t)v3;
        }
        if (__builtin_expect(!!(((v6 != 0x22a00000) | (v5 == 0)) == 0), 1)) {
            if (v3->f0x807_8 == 1) {
                v16 = ((char *)((void *)v3)) + 1920;
                sub_140066dc0(((struct s_140066dc0_0 *)(v16)));
                v17 = ((char *)((void *)v3)) + 1968;
                *(uint128_t *)a2 = *(uint128_t *)v16;
                sub_145127250(((struct s_1406046d0_16 *)(v17)));
                v18 = *(uint128_t *)v17;
                a3->f0x10_64 = 0x3f00000000000000;
                a3->f0x18_8 = 2;
                *(uint128_t *)local_128 = v18;
                sub_145244870(a3, local_128);
                if (a4 != NULL) {
                    if (v3->f0x7a5_8 == 1) {
                        v19 = v3->f0x7a0_32;
                        v20 = (uint64_t)v19 & 0x1ffff;
                        if (v20 != 0x1ffff) {
                            v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                            if (v21 != NULL) {
                                v22 = v21->f0x30_32;
                                v23 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                                v24 = (((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64 : 0;
                                goto L_b27;
                            }
                        }
                    }
                    v24 = 0;
                L_b27:
                    *(uint64_u *)a4 = v24;
                }
                if (v2) {
                    return (uint64_t)v3;
                }
                v3 = (struct s_140612080_33 *)(uint64_t)v3->f0x7e4_32;
                *(uint32_u *)v1 = (uint32_t)(uint64_t)v3;
                return (uint64_t)v3;
            }
        }
    }
    v25 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (v25 == 0) {
        v26 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
        v28 = *(uint128_t *)&a1->f0x40_32;
        v29 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v30 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v31 = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
        v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
        v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = rsqrtps(v34);
        v36 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v28, 2, 0, 5, 4);
        v37 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v30, 0, 5, 2, 3);
        v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
        v39 = v_fadd32x4(v36, v38);
        v40 = v_fsub32x4(v36, v38);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v42 = a1->f0x68_32;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
        v45 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
        v46 = (uint32_t)v41;
        v47 = a1->f0x40_32;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = a1->f0x54_32;
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = (uint32_t)v_fcmp_olt32x4(0, v33);
        a3->f0x10_64 = 0x3f00000000000000;
        a3->f0x18_8 = 2;
        *(uint128_t *)local_128 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v43) & v_fcmp_olt32x4(v50, v43), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
        sub_145244870(a3, local_128);
        v3 = (struct s_140612080_33 *)sub_144e63d10(a1->f0x9c_32);
        if (a4 == NULL) {
            return (uint64_t)v3;
        }
        if (v3 == NULL) {
            *(ptr_u *)a4 = v3;
            return (uint64_t)v3;
        }
        v3 = (struct s_140612080_33 *)sub_1450021b0(*(uint64_u *)(((char *)((void *)v3)) + 1672));
        *(ptr_u *)a4 = v3;
        return (uint64_t)v3;
    }
    sub_145127700(((struct s_140b3f0b0_0 *)(local_128)));
    v3 = (struct s_140612080_33 *)sub_140b3f1e0(((struct s_1400f5540_0 *)(v25 + 0x28e0)), ((struct s_140b3f0b0_0 *)(local_128)));
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v10 = (uint64_t)&local_128[16];
L_b7:
    sub_140066dc0(((struct s_140066dc0_0 *)(v10)));
    *(uint128_t *)a2 = *(uint128_t *)v10;
    v3 = (struct s_140612080_33 *)sub_145127250(((struct s_1406046d0_16 *)(local_e8)));
    v52 = *(uint128_t *)local_e8;
    a3->f0x10_64 = 0x3f00000000000000;
    a3->f0x18_8 = 2;
    local_98 = v52;
    sub_145244870(a3, &local_98);
    if (a4 != NULL) {
        if (*(uint8_t *)&local_128[53] == 1) {
            v53 = *(uint32_u *)&local_128[48];
            v54 = (uint64_t)v53 & 0x1ffff;
            if (v54 == 0x1ffff) {
                v3 = (struct s_140612080_33 *)(uint64_t)v53;
            } else {
                v55 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
                if (v55 != NULL) {
                    v56 = v55->f0x30_32;
                    v57 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
                    v58 = ((v53 >> 22) ^ ((v57 >> 17) & 0x3ff)) | ((v57 & v56) ^ v56);
                    v59 = v58 == 0 ? v55->f0x8_32 * (uint32_t)v54 + v55->f0x0_64 : 0;
                    v3 = (struct s_140612080_33 *)(uint64_t)v58;
                    goto L_b10;
                }
                v3 = (struct s_140612080_33 *)(uint64_t)v53;
            }
        }
        v59 = 0;
    L_b10:
        *(uint64_u *)a4 = v59;
    }
    if (v2) {
        return (uint64_t)v3;
    }
    v3 = (struct s_140612080_33 *)(uint64_t)*(uint32_u *)&local_e8[52];
    *(uint32_u *)v1 = (uint32_t)(uint64_t)v3;
    return (uint64_t)v3;
}

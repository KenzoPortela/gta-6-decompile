#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450a76f0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/peds/peds_1451685d0.h"

void sub_1450a76f0(struct s_1450a76f0_0 *a1, struct s_1450a76f0_1 *a2, uint64_t a3)
{
    uint64_t rsi;
    uint128_t v1, v2, v3, v4, v5, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v42, v43, v45,
        v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86,
        v87, v88, v90, v91, v96, v97, v98, v99, v100, v101, v102, v104, v106, v108, v110, v111, v112;
    struct s_1450a76f0_32 *v7;
    struct class_14667bba0 *v8;
    void *v9, *v10, *v38, *v40, *v105;
    uint32_t v44, v89, v92, v95, v103, v109;
    uint64_t v48, v93;
    int32_t v68;
    uint8_t v84, v94, v107;
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint8_t local_1a8[144];
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v7 = (struct s_1450a76f0_32 *)a2->f0x90_64;
    v8 = (struct class_14667bba0 *)a2->f0x98_64;
    v9 = ((char *)((void *)a1)) + 64;
    v10 = ((char *)((void *)a1)) + 128;
    local_1d0 = a3;
    *(uint128_t *)&local_1a8[48] = v3;
    *(uint128_t *)&local_1a8[64] = v4;
    *(uint128_t *)&local_1a8[32] = v1;
    v11 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v1, v5), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v1, v6), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v4, v2), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v3, v5), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v4, v5), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v3, v6), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v4, v6), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v11, v14, 0, 2, 4, 6), v_shuffle32x4(v11, v14, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v14, v16, 0, 2, 4, 6), v_shuffle32x4(v14, v16, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v15, v17, 0, 2, 4, 6), v_shuffle32x4(v15, v17, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v12, v16, 0, 2, 4, 6), v_shuffle32x4(v12, v16, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v13, 0, 0, 2, 4, 6), v_shuffle32x4(v13, 0, 1, 3, 5, 7));
    *(uint128_t *)&local_1a8[128] = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v13, v18, 0, 2, 4, 6), v_shuffle32x4(v13, v18, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v18, 0, 0, 2, 4, 6), v_shuffle32x4(v18, 0, 1, 3, 5, 7));
    *(uint128_t *)&local_1a8[112] = v_fadd32x4(v_shuffle32x4(v25, v27, 0, 2, 4, 6), v_shuffle32x4(v25, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v19, 0, 0, 2, 4, 6), v_shuffle32x4(v19, 0, 1, 3, 5, 7));
    *(uint128_t *)&local_1a8[96] = v_fadd32x4(v_shuffle32x4(v28, v30, 0, 2, 4, 6), v_shuffle32x4(v28, v30, 1, 3, 5, 7));
    v32 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 112), *(uint128_u *)(((char *)((void *)a2)) + 48));
    a1->f0x134_32 = 0;
    a1->f0x110_8 = 0;
    v33 = v_shuffle32x4(v_fmul32x4(v32, v1), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v32, v3), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v32, v4), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
    *(uint128_t *)&local_1a8[80] = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
    v38 = ((char *)((void *)a1)) + 192;
    *(uint64_u *)v38 = 0;
    *(uint64_u *)(((char *)(v38)) + 8) = 0x3f8000003f800000;
    v39 = *(uint128_u *)(((char *)((void *)v7)) + 32);
    v40 = ((char *)((void *)v8)) + 32;
    v41 = *(uint128_u *)v40;
    *(uint128_t *)&local_1a8[16] = v_fadd32x4(v_shuffle32x4(v41, v41, 3, 3, 3, 3), v_shuffle32x4(v39, v39, 3, 3, 3, 3));
    v42 = u128(0x3f8000003f800000, 0x0);
    v43 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v44 = 1001;
    v45 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    for (;;) {
        v46 = (uint32_t)v42;
        *(uint128_t *)local_1a8 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
        v47 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v24, v31, 0, 2, 4, 6), v_shuffle32x4(v24, v31, 1, 3, 5, 7)), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v23, v29, 0, 2, 4, 6), v_shuffle32x4(v23, v29, 1, 3, 5, 7)), v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v22, v26, 0, 2, 4, 6), v_shuffle32x4(v22, v26, 1, 3, 5, 7)), v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
        VCALL(v7, 20)(v7, local_1a8, local_108);
        *(uint128_t *)local_1a8 = v47;
        v48 = (uint64_t)v8->vt->vf20__purecall;
        if (v48 == (uint64_t)class_14667c280__vf20) {
            v49 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            v50 = *(uint128_t *)(((char *)((void *)v8)) + 128);
            v51 = *(uint128_t *)(((char *)((void *)v8)) + 144);
            v52 = v_shuffle32x4(v_fmul32x4(v47, v49), 0, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v_fmul32x4(v47, v50), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v47, v51), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v60 = v_fcmp_olt32x4(v59, v58);
            v61 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), v_fmax_x86_32x4(v58, v59));
            *(uint128_t *)local_1c8 = v_select32x4(v61, v_select32x4(v60, v49, v50), v51);
            *(uint128_t *)&local_1c8[16] = v_select32x4(v61, ~v60 & u128(0x100000001, 0x100000001), u128(0x200000002, 0x200000002));
        } else if (v48 == (uint64_t)class_14667bba0__vf20) {
            class_14667bba0__vf20(v8, local_1a8, local_1c8);
        } else if (v48 == (uint64_t)class_14667b090__vf20) {
            v62 = v8->f0x2c_32;
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            v64 = v_fcmp_olt32x4(0, v47);
            *(uint128_t *)local_1c8 = v_select32x4(v64, v_fsub32x4(*(uint128_t *)v40, v63), v_fadd32x4(v63, *(uint128_u *)(((char *)((void *)v8)) + 48)));
            *(uint128_t *)&local_1c8[16] = v64;
        } else {
            ((fn_t)v48)(v8, local_1a8, local_1c8);
        }
        v65 = *(uint32_u *)local_1c8;
        v66 = *(uint32_u *)&local_1c8[8];
        v67 = *(uint128_t *)local_1c8;
        v68 = a1->f0x134_32;
        v69 = *(uint32_u *)&local_1c8[4];
        v70 = *(uint128_t *)local_108;
        v71 = v_fadd32x4(v70, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0)), *(uint128_u *)&local_1a8[96], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)&local_1a8[112], v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)&local_1a8[128], *(uint128_t *)&local_1a8[80])))));
        if (__builtin_expect(!!(v68 == 2), 1)) {
            v72 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            if (__builtin_expect(!!(v68 != 3), 1)) {
                if (v68 == 1) {
                    v73 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    goto L_b12;
                }
                v74 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                goto L_b13;
            }
            v75 = v_fsub32x4(v71, *(uint128_u *)(((char *)((void *)a1)) + 32));
            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v72 = v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
        }
        v78 = v_fsub32x4(v71, *(uint128_u *)(((char *)((void *)a1)) + 16));
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v73 = v_fmin_x86_32x4(v72, v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
    L_b12:
        v81 = v_fsub32x4(v71, *(uint128_u *)a1);
        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v74 = v_fmin_x86_32x4(v73, v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
    L_b13:
        v84 = 1;
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v74, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v85 = v_shuffle32x4(v_fmul32x4(v42, v71), 0, 0, 1, 2, 7), v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fsub32x4(v43, v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))), v_fmul32x4(v43, u128(0x358637be358637be, 0x358637be358637be))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)), 1)) {
            v87 = *(uint128_t *)&local_108[16];
            if (v7->f0x10_8 == 3) {
                v88 = v87 & u128(0x4, 0x200000001);
                v89 = (uint32_t)v_shuffle32x4(v88, v88, 2, 3, 6, 7) | (uint32_t)v_shuffle32x4(v88, v88, 1, 1, 5, 5) | (uint32_t)v88;
            } else {
                v89 = v87;
            }
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v68 << 2) + 276) = v89;
            v90 = *(uint128_t *)&local_1c8[16];
            if (v8->f0x10_8 == 3) {
                v91 = v90 & u128(0x4, 0x200000001);
                v92 = (uint32_t)v_shuffle32x4(v91, v91, 2, 3, 6, 7) | (uint32_t)v_shuffle32x4(v91, v91, 1, 1, 5, 5) | (uint32_t)v91;
            } else {
                v92 = v90;
            }
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x134_32 << 2) + 292) = v92;
            a1->f0x110_8 = 1;
            *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x134_32 << 4)) = v71;
            *(uint128_t *)(((char *)(v9)) + ((int64_t)(int32_t)a1->f0x134_32 << 4)) = v70;
            *(uint128_t *)(((char *)(v10)) + ((int64_t)(int32_t)a1->f0x134_32 << 4)) = v67;
            a1->f0x134_32 = a1->f0x134_32 + 1;
            local_118 = v43;
            v93 = sub_1450a8d10(a1, &local_118, 0, 0);
            if ((uint32_t)v93 == 2) {
                v84 = 0;
                v94 = 1;
                break;
            }
            if ((uint32_t)v93 != 0) {
                v95 = a1->f0x134_32;
                v96 = *(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if (v95 == 2) {
                    v96 = v_fadd32x4(*(uint128_u *)(((char *)((void *)a1)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v96);
                } else if (v95 == 3) {
                    v97 = v_fadd32x4(*(uint128_u *)(((char *)((void *)a1)) + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v96);
                    v96 = v_fadd32x4(*(uint128_u *)(((char *)((void *)a1)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v97);
                }
                v42 = *(uint128_t *)v38;
                v98 = v_shuffle32x4(v_fmul32x4(v96, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)), 0, 0, 1, 2, 7);
                v99 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v102 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a));
                if ((v_fcmp_uge32x4(v43, v_fmul32x4(v102, v102)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v84 = 1;
                    v45 = v43;
                    v94 = 1;
                    break;
                }
                v103 = v44 - 1;
                if (v44 != 0) goto continue_1450a7ca5;
                v84 = 0;
                v45 = v43;
                v94 = 0;
                break;
            }
            v84 = 1;
        }
        v94 = 0;
        break;
    continue_1450a7ca5:
        rsi = 0;
        v44 = v103;
        v45 = v43;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x134_32 > 3), 0)) {
        a1->f0x134_32 = 3;
    }
    if (__builtin_expect(!!(v84 == 0), 0)) {
        v104 = 0;
        v105 = (void *)local_1d0;
        v106 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v107 = 0;
    } else {
        v108 = (uint32_t)v42;
        v105 = (void *)local_1d0;
        v104 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), *(uint128_t *)&local_1a8[64], v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), *(uint128_t *)&local_1a8[48], v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)&local_1a8[32])));
        v109 = movemask32x4(v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v45));
        if (v109 != 0) {
            v106 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v110 = rsqrtps(v45);
            v111 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v45, v_fmul32x4(v110, v110)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110));
            v112 = rcpps(v111);
            v104 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112), v104);
            v106 = v_fsub32x4(v111, *(uint128_u *)&local_1a8[16]);
        }
        v107 = (uint8_t)v109 == 0;
    }
    *(uint128_t *)v105 = v104;
    *(uint128_t *)(((char *)(v105)) + 16) = v106;
    *(uint8_t *)(((char *)(v105)) + 32) = v107;
    *(uint8_t *)(((char *)(v105)) + 33) = v94;
    *(uint8_t *)(((char *)(v105)) + 34) = 0;
    return;
}

struct s_141204fc0_32 *class_14667b850::vf20(void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (struct s_1450a8040_16 *)sub_1450a8040(this, &local_18, a3);
}

uint128_t class_14667b090__vf20(struct class_14667b090 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = self->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_fcmp_olt32x4(0, *(uint128_u *)a2);
    *(uint128_t *)a3 = v_select32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)((void *)self)) + 32), v2), v_fadd32x4(v2, *(uint128_u *)(((char *)((void *)self)) + 48)));
    *(uint128_t *)(((char *)(a3)) + 16) = v3;
    return v3;
}

uint128_t class_14667bba0__vf20(struct class_14667bba0 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)a2;
    v2 = self->f0x78_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = self->f0x74_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = self->f0x70_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fmuladd32x4(v3, 0x3f00000000000000, *(uint128_u *)(((char *)((void *)self)) + 64));
    v9 = v_fmin_x86_32x4(v7, v5);
    v10 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v1), 0x3f800000);
    v15 = v_fmuladd32x4(v14, v_fsub32x4(v5, v9), v_fmuladd32x4(v3, u128(0x8000000080000000, 0xbf80000080000000), v8));
    v16 = v_fmuladd32x4(v14, v_fsub32x4(v7, v9), v8);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v1), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v15, v1), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), v15, v16);
    *(uint128_t *)(((char *)(a3)) + 16) = 0;
    return 0;
}

struct s_1450a8040_16 *sub_1450a8040(struct class_14667b850 *a1, void *a2, void *a3)
{
    struct s_1450a8040_16 *v1;
    uint128_t v2, v5, v6, v7, v12, v19, v21, v22, v23, v24, v25, v27, v28, v29, v32, v33, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v118, v120, v122,
        v124, v129, v130, v132, v133, v134, v135, v136, v137, v138, v142, v143, v145, v146, v148, v149,
        v150, v151, v152, v153, v155, v156, v157, v158, v159, v160, v161, v162, v164, v165, v166, v167,
        v168, v169, v170, v171, v173, v174, v175, v176, v177, v178, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v201, v202, v204,
        v205, v207, v208, v209, v210, v211, v212, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v233, v235, v236, v237, v238, v239, v240, v241,
        v242, v243;
    void *v3, *v9, *v128, *v141, *v144, *v154, *v163, *v172, *v199, *v203, *v213, *v231;
    uint16_t v4;
    uint64_t v8, v26, v31, v65, v77, v102, v114, v115, v117, v234;
    double v10, v11, v101, v119, v121, v232;
    v256_t v13, v14, v15, v16, v17, v18, v123, v125, v126, v127;
    uint32_t v20, v116, v131;
    struct s_1450a8040_32 *v30;
    bool v34, v81, v147, v206;
    struct s_1450a8040_33 *v78;
    uint64_t v139, v140, v179, v200;
    uint8_t local_188[32];
    uint8_t local_168[32];

    v1 = (struct s_1450a8040_16 *)a1->f0x78_64;
    if (v1 == NULL) {
        v1 = (struct s_1450a8040_16 *)a1->f0xb0_64;
    }
    v2 = *(uint128_t *)a2;
    v3 = (void *)a1->f0xc0_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = a1->f0x84_16;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 224);
        v8 = (uint64_t)v4 - 1;
        v9 = ((char *)((void *)v1)) + v8 * 6;
        v10 = (double)as_f32((uint32_t)v5);
        v11 = (double)as_f32((uint32_t)v6);
        v12 = insert128((uint128_t)*(uint32_u *)v9, *(uint16_u *)(((char *)(v9)) + 4), 32, 16);
        v13 = zext256_128(v_fconvert32to64x2((uint64_t)v_shuffle32x4(v5, v5, 1, 2, 6, 7)));
        *(v256_u *)local_168 = v13;
        v14 = zext256_128(v_fconvert32to64x2((uint64_t)v_shuffle32x4(v6, v6, 1, 2, 6, 7)));
        *(v256_u *)local_188 = v14;
        v15 = v_shuffle32x8(v_shuffle64x4(v13, v13, 0, 0, 1, 3), zext256_128(insert128(v5, as_u64(v10), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v16 = v_shuffle64x4(v15, v15, 0, 1, 2, 0);
        v17 = v_shuffle32x8(v_shuffle64x4(v14, v14, 0, 0, 1, 3), zext256_128(insert128(v6, as_u64(v11), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v18 = v_shuffle64x4(v17, v17, 0, 1, 2, 0);
        v19 = v_fconvert64to32x4(v_fmuladd64x4(v16, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v12, v12, 0, 1, 2, 0, 4, 5, 6, 7))), v18));
        v20 = movemask32x4(v_fcmp_une32x4(0, v7));
        if (__builtin_expect(!!(v20 != 0), 0)) {
            v21 = v_shuffle32x4(v_fmul32x4(v7, v19), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)));
            v19 = v_fmuladd32x4(v_fneg32x4(v7), v_fmax_x86_32x4(0, v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v19);
        }
        v24 = (uint32_t)v8;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = (uint32_t)((uint64_t)v4 - 2);
        v27 = v_shuffle32x4(v_fmul32x4(v19, v2), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (v4 >= 5) {
            v30 = ((struct s_140037f30_1 *)(((char *)((void *)v1)) + v26 * 6));
            v31 = (uint32_t)v4 - 5;
            for (;;) {
                v32 = insert128((uint128_t)v30->f0x0_32, v30->f0x4_16, 32, 16);
                v33 = v_fconvert64to32x4(v_fmuladd64x4(v16, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v32, v32, 0, 1, 2, 0, 4, 5, 6, 7))), v18));
                v34 = (uint8_t)v20 != 0;
                if (__builtin_expect(!!(v34), 0)) {
                    v35 = v_shuffle32x4(v_fmul32x4(v33, v7), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)));
                    v33 = v_fmuladd32x4(v_fneg32x4(v7), v_fmax_x86_32x4(0, v_shuffle32x4(v37, v37, 0, 0, 0, 0)), v33);
                }
                v38 = insert128((uint128_t)*(uint32_u *)(((char *)((void *)v30)) - 6), *(uint16_u *)(((char *)((void *)v30)) - 2), 32, 16);
                v39 = v_fconvert64to32x4(v_fmuladd64x4(v16, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v38, v38, 0, 1, 2, 0, 4, 5, 6, 7))), v18));
                if (v34) {
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v7), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)));
                    v39 = v_fmuladd32x4(v_fneg32x4(v7), v_fmax_x86_32x4(0, v_shuffle32x4(v42, v42, 0, 0, 0, 0)), v39);
                }
                v43 = insert128((uint128_t)*(uint32_u *)(((char *)((void *)v30)) - 12), *(uint16_u *)(((char *)((void *)v30)) - 8), 32, 16);
                v44 = v_fconvert64to32x4(v_fmuladd64x4(v16, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v43, v43, 0, 1, 2, 0, 4, 5, 6, 7))), v18));
                if (v34) {
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v7), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)));
                    v44 = v_fmuladd32x4(v_fneg32x4(v7), v_fmax_x86_32x4(0, v_shuffle32x4(v47, v47, 0, 0, 0, 0)), v44);
                }
                v48 = insert128((uint128_t)*(uint32_u *)(((char *)((void *)v30)) - 18), *(uint16_u *)(((char *)((void *)v30)) - 14), 32, 16);
                v49 = v_fconvert64to32x4(v_fmuladd64x4(v16, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v48, v48, 0, 1, 2, 0, 4, 5, 6, 7))), v18));
                if (v34) {
                    v50 = v_shuffle32x4(v_fmul32x4(v49, v7), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)));
                    v49 = v_fmuladd32x4(v_fneg32x4(v7), v_fmax_x86_32x4(0, v_shuffle32x4(v52, v52, 0, 0, 0, 0)), v49);
                }
                v53 = v_shuffle32x4(v_fmul32x4(v33, v2), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = (uint32_t)(v31 + 3);
                v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v57 = v_fcmp_olt32x4(v29, v56);
                v58 = v_fmax_x86_32x4(v56, v29);
                v59 = v_shuffle32x4(v_fmul32x4(v39, v2), 0, 0, 1, 2, 7);
                v60 = (uint32_t)(v31 + 2);
                v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fcmp_olt32x4(v58, v62);
                v64 = v_fmax_x86_32x4(v62, v58);
                v65 = v26 - 4;
                v66 = v_shuffle32x4(v_fmul32x4(v44, v2), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = (uint32_t)(v31 + 1);
                v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v70 = v_fcmp_olt32x4(v64, v69);
                v71 = v_fmax_x86_32x4(v69, v64);
                v72 = v_shuffle32x4(v_fmul32x4(v49, v2), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = (uint32_t)v31;
                v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v76 = v_fcmp_olt32x4(v71, v75);
                v29 = v_fmax_x86_32x4(v75, v71);
                v19 = v_select32x4(v76, v49, v_select32x4(v70, v44, v_select32x4(v63, v39, v_select32x4(v57, v33, v19))));
                v25 = v_select32x4(v76, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_select32x4(v70, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_select32x4(v63, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_select32x4(v57, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v25))));
                if (v26 > 6) {
                    v30 = ((struct s_140037f30_1 *)(((char *)((void *)v30)) - 24));
                    v31 = (uint32_t)v31 - 4;
                    v26 = v65;
                } else {
                    v26 = v65;
                    break;
                }
            }
        }
        if (__builtin_expect(!!((int32_t)v26 > 0), 0)) {
            v77 = (uint32_t)v26;
            v78 = ((struct s_140037f30_1 *)(((char *)((void *)v1)) + v77 * 6));
            for (;;) {
                v79 = insert128((uint128_t)v78->f0x0_32, v78->f0x4_16, 32, 16);
                v80 = v_fconvert64to32x4(v_fmuladd64x4(v16, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v79, v79, 0, 1, 2, 0, 4, 5, 6, 7))), v18));
                v81 = (uint8_t)v20 != 0;
                if (__builtin_expect(!!(v81), 0)) {
                    v82 = v_shuffle32x4(v_fmul32x4(v80, v7), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)));
                    v80 = v_fmuladd32x4(v_fneg32x4(v7), v_fmax_x86_32x4(0, v_shuffle32x4(v84, v84, 0, 0, 0, 0)), v80);
                }
                v85 = insert128((uint128_t)*(uint32_u *)(((char *)((void *)v78)) - 6), *(uint16_u *)(((char *)((void *)v78)) - 2), 32, 16);
                v86 = v_fconvert64to32x4(v_fmuladd64x4(v16, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v85, v85, 0, 1, 2, 0, 4, 5, 6, 7))), v18));
                if (__builtin_expect(!!(v81), 0)) {
                    v87 = v_shuffle32x4(v_fmul32x4(v86, v7), 0, 0, 1, 2, 7);
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    v89 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)));
                    v86 = v_fmuladd32x4(v_fneg32x4(v7), v_fmax_x86_32x4(0, v_shuffle32x4(v89, v89, 0, 0, 0, 0)), v86);
                }
                v26 = v77 - 2;
                v78 = ((struct s_140037f30_1 *)(((char *)((void *)v78)) - 12));
                v90 = v_shuffle32x4(v_fmul32x4(v80, v2), 0, 0, 1, 2, 7);
                v91 = (uint32_t)v77;
                v92 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = v_fcmp_olt32x4(v29, v93);
                v95 = v_fmax_x86_32x4(v93, v29);
                v96 = v_shuffle32x4(v_fmul32x4(v86, v2), 0, 0, 1, 2, 7);
                v97 = (uint32_t)(v77 - 1);
                v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = v_fcmp_olt32x4(v95, v99);
                v29 = v_fmax_x86_32x4(v99, v95);
                v19 = v_select32x4(v100, v86, v_select32x4(v94, v80, v19));
                v25 = v_select32x4(v100, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_select32x4(v94, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v25));
                if (v77 < 3) break;
                v77 = v26;
            }
        }
        if (__builtin_expect(!!((int32_t)v26 >= 0), 1)) {
            v101 = f64_fma((double)(int32_t)(int16_t)v1->f0x0_16, v10, v11);
            v102 = v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v1->f0x2_32)), trunc128_256(*(v256_u *)local_168), *(uint128_u *)local_188));
            v103 = insert128(insert128(v5, as_u64(v101), 0, 64), as_u32((float)v101), 0, 32);
            v104 = v_shuffle32x4(v_shuffle32x4(insert128(v103, v102, 64, 64), (uint128_t)v102, 0, 2, 5, 7), v103, 0, 1, 2, 4);
            if (__builtin_expect(!!((uint8_t)v20 != 0), 0)) {
                v105 = v_shuffle32x4(v_fmul32x4(v104, v7), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v107 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)));
                v104 = v_fmuladd32x4(v_fneg32x4(v7), v_fmax_x86_32x4(0, v_shuffle32x4(v107, v107, 0, 0, 0, 0)), v104);
            }
            v108 = v_shuffle32x4(v_fmul32x4(v104, v2), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = v_fcmp_olt32x4(v29, v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)));
            v19 = v_select32x4(v110, v104, v19);
            v25 = ~v110 & v25;
        }
    } else {
        v111 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        v112 = v_fcmp_olt32x4(v2, 0) & u128(0x4, 0x200000001);
        v113 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        v114 = (uint32_t)v_shuffle32x4(v112, v112, 2, 3, 6, 7) | (uint32_t)v_shuffle32x4(v112, v112, 1, 1, 5, 5) | (uint32_t)v112;
        v115 = *(uint64_u *)(a1->f0xc8_64 + (v114 << 3));
        v116 = *(uint32_u *)(((char *)(v3)) + (v114 << 2));
        v117 = (uint64_t)v116 << 2;
        v118 = *(uint32_u *)(v115 + v117 - 4);
        v25 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
        v119 = (double)as_f32((uint32_t)v113);
        v120 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v113, v113, 1, 2, 6, 7));
        v121 = (double)as_f32((uint32_t)v111);
        v122 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v111, v111, 1, 2, 6, 7));
        v123 = v_shuffle32x8(v_shuffle64x4(zext256_128(v120), zext256_128(v120), 0, 0, 1, 3), zext256_128(insert128(v113, as_u64(v119), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v124 = *(uint128_t *)(((char *)((void *)a1)) + 224);
        v125 = v_shuffle64x4(v123, v123, 0, 1, 2, 0);
        v126 = v_shuffle32x8(v_shuffle64x4(zext256_128(v122), zext256_128(v122), 0, 0, 1, 3), zext256_128(insert128(v111, as_u64(v121), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v127 = v_shuffle64x4(v126, v126, 0, 1, 2, 0);
        v128 = ((char *)((void *)v1)) + ((uint64_t)((uint32_t)v25 * 3) << 1);
        v129 = *(uint32_u *)v128;
        *(uint128_t *)local_168 = v124;
        v130 = insert128(v129, *(uint16_u *)(((char *)(v128)) + 4), 32, 16);
        v131 = movemask32x4(v_fcmp_une32x4(v124, 0));
        *(uint128_t *)local_188 = v_shuffle32x4(v124, v124, 3, 3, 7, 7);
        v19 = v_fconvert64to32x4(v_fmuladd64x4(v125, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v130, v130, 0, 1, 2, 0, 4, 5, 6, 7))), v127));
        if (v131 != 0) {
            v132 = *(uint128_t *)local_168;
            v133 = v_shuffle32x4(v_fmul32x4(v132, v19), 0, 0, 1, 2, 7);
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))) - *(float_u *)local_188);
            v19 = v_fmuladd32x4(v_fneg32x4(v132), v_fmax_x86_32x4(0, v_shuffle32x4(v135, v135, 0, 0, 0, 0)), v19);
        }
        v136 = v_shuffle32x4(v_fmul32x4(v19, v2), 0, 0, 1, 2, 7);
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        if (__builtin_expect(!!(v116 < 5), 0)) {
            v139 = v117 - 8;
        } else {
            v140 = v117 + 8;
            for (;;) {
                v141 = (void *)(v115 + v140);
                v142 = *(uint32_u *)(((char *)(v141)) - 16);
                v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
                v144 = ((char *)((void *)v1)) + ((uint64_t)((uint32_t)v143 * 3) << 1);
                v145 = insert128((uint128_t)*(uint32_u *)v144, *(uint16_u *)(((char *)(v144)) + 4), 32, 16);
                v146 = v_fconvert64to32x4(v_fmuladd64x4(v125, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v145, v145, 0, 1, 2, 0, 4, 5, 6, 7))), v127));
                v147 = (uint8_t)v131 != 0;
                if (v147) {
                    v148 = *(uint128_t *)local_168;
                    v149 = v_shuffle32x4(v_fmul32x4(v146, v148), 0, 0, 1, 2, 7);
                    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                    v151 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7))) - *(float_u *)local_188);
                    v146 = v_fmuladd32x4(v_fneg32x4(v148), v_fmax_x86_32x4(0, v_shuffle32x4(v151, v151, 0, 0, 0, 0)), v146);
                }
                v152 = *(uint32_u *)(((char *)(v141)) - 20);
                v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
                v154 = ((char *)((void *)v1)) + ((uint64_t)((uint32_t)v153 * 3) << 1);
                v155 = insert128((uint128_t)*(uint32_u *)v154, *(uint16_u *)(((char *)(v154)) + 4), 32, 16);
                v156 = v_fconvert64to32x4(v_fmuladd64x4(v125, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v155, v155, 0, 1, 2, 0, 4, 5, 6, 7))), v127));
                if (v147) {
                    v157 = *(uint128_t *)local_168;
                    v158 = v_shuffle32x4(v_fmul32x4(v156, v157), 0, 0, 1, 2, 7);
                    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                    v160 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7))) - *(float_u *)local_188);
                    v156 = v_fmuladd32x4(v_fneg32x4(v157), v_fmax_x86_32x4(0, v_shuffle32x4(v160, v160, 0, 0, 0, 0)), v156);
                }
                v161 = *(uint32_u *)(((char *)(v141)) - 24);
                v162 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
                v163 = ((char *)((void *)v1)) + ((uint64_t)((uint32_t)v162 * 3) << 1);
                v164 = insert128((uint128_t)*(uint32_u *)v163, *(uint16_u *)(((char *)(v163)) + 4), 32, 16);
                v165 = v_fconvert64to32x4(v_fmuladd64x4(v125, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v164, v164, 0, 1, 2, 0, 4, 5, 6, 7))), v127));
                if (v147) {
                    v166 = *(uint128_t *)local_168;
                    v167 = v_shuffle32x4(v_fmul32x4(v166, v165), 0, 0, 1, 2, 7);
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v169 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7))) - *(float_u *)local_188);
                    v165 = v_fmuladd32x4(v_fneg32x4(v166), v_fmax_x86_32x4(0, v_shuffle32x4(v169, v169, 0, 0, 0, 0)), v165);
                }
                v170 = *(uint32_u *)(((char *)(v141)) - 28);
                v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
                v172 = ((char *)((void *)v1)) + ((uint64_t)((uint32_t)v171 * 3) << 1);
                v173 = insert128((uint128_t)*(uint32_u *)v172, *(uint16_u *)(((char *)(v172)) + 4), 32, 16);
                v174 = v_fconvert64to32x4(v_fmuladd64x4(v125, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v173, v173, 0, 1, 2, 0, 4, 5, 6, 7))), v127));
                if (v147) {
                    v175 = *(uint128_t *)local_168;
                    v176 = v_shuffle32x4(v_fmul32x4(v175, v174), 0, 0, 1, 2, 7);
                    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    v178 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7))) - *(float_u *)local_188);
                    v174 = v_fmuladd32x4(v_fneg32x4(v175), v_fmax_x86_32x4(0, v_shuffle32x4(v178, v178, 0, 0, 0, 0)), v174);
                }
                v179 = v140 - 16;
                v180 = v_shuffle32x4(v_fmul32x4(v146, v2), 0, 0, 1, 2, 7);
                v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                v183 = v_fcmp_olt32x4(v138, v182);
                v184 = v_fmax_x86_32x4(v182, v138);
                v185 = v_shuffle32x4(v_fmul32x4(v156, v2), 0, 0, 1, 2, 7);
                v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                v188 = v_fcmp_olt32x4(v184, v187);
                v189 = v_fmax_x86_32x4(v187, v184);
                v190 = v_shuffle32x4(v_fmul32x4(v2, v165), 0, 0, 1, 2, 7);
                v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                v193 = v_fcmp_olt32x4(v189, v192);
                v194 = v_fmax_x86_32x4(v192, v189);
                v195 = v_shuffle32x4(v_fmul32x4(v2, v174), 0, 0, 1, 2, 7);
                v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                v198 = v_fcmp_olt32x4(v194, v197);
                v138 = v_fmax_x86_32x4(v197, v194);
                v19 = v_select32x4(v198, v174, v_select32x4(v193, v165, v_select32x4(v188, v156, v_select32x4(v183, v146, v19))));
                v25 = v_select32x4(v198, v171, v_select32x4(v193, v162, v_select32x4(v188, v153, v_select32x4(v183, v143, v25))));
                if (v179 > 27) {
                    v140 = v179;
                } else {
                    break;
                }
            }
            v139 = v140 - 32;
        }
        v199 = (void *)(v115 + v139);
        if (v139 > 3) {
            v200 = v139 + 8;
            for (;;) {
                v201 = *(uint32_u *)v199;
                v202 = v_shuffle32x4(v201, v201, 0, 0, 0, 0);
                v203 = ((char *)((void *)v1)) + ((uint64_t)((uint32_t)v202 * 3) << 1);
                v204 = insert128((uint128_t)*(uint32_u *)v203, *(uint16_u *)(((char *)(v203)) + 4), 32, 16);
                v205 = v_fconvert64to32x4(v_fmuladd64x4(v125, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v204, v204, 0, 1, 2, 0, 4, 5, 6, 7))), v127));
                v206 = (uint8_t)v131 != 0;
                if (__builtin_expect(!!(v206), 0)) {
                    v207 = *(uint128_t *)local_168;
                    v208 = v_shuffle32x4(v_fmul32x4(v207, v205), 0, 0, 1, 2, 7);
                    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                    v210 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))) - *(float_u *)local_188);
                    v205 = v_fmuladd32x4(v_fneg32x4(v207), v_fmax_x86_32x4(0, v_shuffle32x4(v210, v210, 0, 0, 0, 0)), v205);
                }
                v211 = *(uint32_u *)(((char *)(v199)) - 4);
                v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
                v213 = ((char *)((void *)v1)) + ((uint64_t)((uint32_t)v212 * 3) << 1);
                v214 = insert128((uint128_t)*(uint32_u *)v213, *(uint16_u *)(((char *)(v213)) + 4), 32, 16);
                v215 = v_fconvert64to32x4(v_fmuladd64x4(v125, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v214, v214, 0, 1, 2, 0, 4, 5, 6, 7))), v127));
                if (v206) {
                    v216 = *(uint128_t *)local_168;
                    v217 = v_shuffle32x4(v_fmul32x4(v216, v215), 0, 0, 1, 2, 7);
                    v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                    v219 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7))) - *(float_u *)local_188);
                    v215 = v_fmuladd32x4(v_fneg32x4(v216), v_fmax_x86_32x4(0, v_shuffle32x4(v219, v219, 0, 0, 0, 0)), v215);
                }
                v199 = ((char *)(v199)) - 8;
                v200 = v200 - 8;
                v220 = v_shuffle32x4(v_fmul32x4(v205, v2), 0, 0, 1, 2, 7);
                v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                v223 = v_fcmp_olt32x4(v138, v222);
                v224 = v_fmax_x86_32x4(v222, v138);
                v225 = v_shuffle32x4(v_fmul32x4(v2, v215), 0, 0, 1, 2, 7);
                v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                v228 = v_fcmp_olt32x4(v224, v227);
                v138 = v_fmax_x86_32x4(v227, v224);
                v19 = v_select32x4(v228, v215, v_select32x4(v223, v205, v19));
                v25 = v_select32x4(v228, v212, v_select32x4(v223, v202, v25));
                if (v200 < 12) break;
            }
        }
        while ((uint64_t)v199 >= v115) {
            v229 = *(uint32_u *)v199;
            v230 = v_shuffle32x4(v229, v229, 0, 0, 0, 0);
            v231 = ((char *)((void *)v1)) + ((uint64_t)((uint32_t)v230 * 3) << 1);
            v232 = f64_fma(v119, (double)(int32_t)*(int16_u *)v231, v121);
            v233 = insert128((uint128_t)as_u64(v232), as_u32((float)v232), 0, 32);
            v234 = v_fconvert64to32x2(v_fmuladd64x2(v120, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v231)) + 2))), v122));
            v235 = v_shuffle32x4(v_shuffle32x4(insert128(v233, v234, 64, 64), (uint128_t)v234, 0, 2, 5, 7), v233, 0, 1, 2, 4);
            if ((uint8_t)v131 != 0) {
                v236 = *(uint128_t *)local_168;
                v237 = v_shuffle32x4(v_fmul32x4(v235, v236), 0, 0, 1, 2, 7);
                v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                v239 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7))) - *(float_u *)local_188);
                v235 = v_fmuladd32x4(v_fneg32x4(v236), v_fmax_x86_32x4(0, v_shuffle32x4(v239, v239, 0, 0, 0, 0)), v235);
            }
            v199 = ((char *)(v199)) - 4;
            v240 = v_shuffle32x4(v_fmul32x4(v235, v2), 0, 0, 1, 2, 7);
            v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
            v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
            v243 = v_fcmp_olt32x4(v138, v242);
            v19 = v_select32x4(v243, v235, v19);
            v25 = v_select32x4(v243, v230, v25);
            v138 = v_fmax_x86_32x4(v242, v138);
        }
    }
    *(uint128_t *)a3 = v19;
    *(uint128_t *)(((char *)(a3)) + 16) = v25;
    return v1;
}

int8_t sub_1450a8d10(struct s_1450a8d10_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v238;
    void *v3, *v13, *v19, *v163, *v164;
    bool v18;
    uint32_t v162;
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    a1->f0x110_8 = 0;
    v1 = a1->f0x134_32;
    if (v1 != 3) {
        if (!(v1 == 2)) {
            if (v1 == 1) {
                *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)a1;
                return 1;
            }
            v19 = ((char *)((void *)a1)) + 48;
            v20 = *(uint128_t *)v19;
            v21 = *(uint128_t *)a2;
            v22 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), v20);
            v23 = v_fsub32x4(*(uint128_t *)a1, v20);
            v24 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), v20);
            v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v26 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v27 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
            v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
            v29 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v30 = v_fmuladd32x4(v_fneg32x4(v29), v28, v_fmul32x4(v26, v25));
            v31 = v_fneg32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7));
            v32 = v_fmuladd32x4(v31, v28, v_fmul32x4(v27, v25));
            v33 = v_fmuladd32x4(v31, v26, v_fmul32x4(v27, v29));
            v34 = v_shuffle32x4(v_fmul32x4(v30, v20), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            local_228 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v36 = v_shuffle32x4(v_fmul32x4(v32, v20), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            *(uint128_t *)local_238 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v38 = v_shuffle32x4(v_fmul32x4(v33, v20), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if (a3 == 0 && (v41 = v_shuffle32x4(v_fmul32x4(v30, v24), 0, 0, 1, 2, 7), v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v44 = rcpps(v43), v45 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v46 = v_fmul32x4(v45, *(uint128_u *)local_238), v47 = v_fmul32x4(v45, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), v48 = v_fmul32x4(v45, local_228 ^ u128(0x8000000080000000, 0x8000000080000000)), (v_fcmp_ole32x4(0, v47) & v_fcmp_ole32x4(0, v46) & (v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_ole32x4(0, v48)) & v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v47, v46), v48), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
                return 2;
            }
            v49 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            local_d8 = v21;
            local_218 = v32;
            local_e8 = v40;
            local_108 = v23;
            local_1e8 = v20;
            v50 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
            v51 = v_fmuladd32x4(v50, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v49));
            v52 = v_fmuladd32x4(v50, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v49));
            local_f8 = v_fmuladd32x4(v50, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v49));
            v53 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rcpps(v55);
            v57 = v_shuffle32x4(v_fmul32x4(v23, v20), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56)), v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
            v60 = v_fmuladd32x4(v59, v23, v20);
            *(uint128_t *)local_118 = v59;
            v61 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59);
            local_138 = v61;
            local_128 = v60;
            v62 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v63 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v68 = v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v55) & v_fcmp_olt32x4(0, v59) & v_fcmp_olt32x4(0, v61) & v_fcmp_olt32x4(v67, v66);
            v69 = v_select32x4(v68, v67, v66);
            local_148 = v68;
            v70 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = rcpps(v72);
            v74 = v_shuffle32x4(v_fmul32x4(v22, v20), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), v73, v_fneg32x4(v73)), v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
            *(uint128_t *)local_158 = v76;
            v77 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76);
            local_168 = v77;
            v78 = v_fmuladd32x4(v76, v22, v20);
            local_178 = v78;
            v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v72) & v_fcmp_olt32x4(0, v76) & v_fcmp_olt32x4(0, v77) & v_fcmp_olt32x4(v81, v69);
            v83 = v_select32x4(v82, v81, v69);
            local_188 = v82;
            v84 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = rcpps(v86);
            v88 = v_shuffle32x4(v_fmul32x4(v24, v20), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v86, v87, u128(0xbf800000bf800000, 0xbf800000bf800000)), v87, v_fneg32x4(v87)), v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
            *(uint128_t *)local_198 = v90;
            v91 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90);
            local_1a8 = v91;
            v92 = v_fmuladd32x4(v90, v24, v20);
            local_1b8 = v92;
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = v_fcmp_olt32x4(v95, v83) & (v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v86) & v_fcmp_olt32x4(0, v90) & v_fcmp_olt32x4(0, v91));
            v97 = v_select32x4(v96, v95, v83);
            local_1c8 = v96;
            v98 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = rcpps(v100);
            v102 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101);
            v103 = v_fmul32x4(v30, local_228);
            v104 = v_shuffle32x4(v_fmul32x4(v51, v22), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            local_228 = v106;
            v107 = local_108;
            v108 = v_shuffle32x4(v_fmul32x4(v51, v107), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = v_fadd32x4(v110, v_fsub32x4(v100, v106));
            local_1d8 = v110;
            v112 = v_fmul32x4(v103, v102);
            local_1f8 = v112;
            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = v_fcmp_olt32x4(v115, v97) & (v_fcmp_olt32x4(0, v106) & v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v100) & v_fcmp_olt32x4(v110, 0) & v_fcmp_olt32x4(0, v111));
            local_208 = v116;
            v117 = v_select32x4(v116, v115, v97);
            v118 = local_218;
            v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = rcpps(v121);
            v123 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122);
            v124 = local_f8;
            v125 = v_fmul32x4(v_fmul32x4(v118, *(uint128_u *)local_238), v123);
            v126 = v_shuffle32x4(v_fmul32x4(v24, v124), 0, 0, 1, 2, 7);
            v127 = v_shuffle32x4(v_fmul32x4(v107, v124), 0, 0, 1, 2, 7);
            v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            local_218 = v125;
            v130 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v133 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v135 = v_fadd32x4(v134, v_fsub32x4(v121, v132));
            *(uint128_t *)local_238 = v135;
            v136 = v_fcmp_olt32x4(v133, v117) & (v_fcmp_olt32x4(0, v132) & v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v121) & v_fcmp_olt32x4(v134, 0) & v_fcmp_olt32x4(0, v135));
            v137 = v_select32x4(v136, v133, v117);
            v138 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v139 = v_shuffle32x4(v_fmul32x4(v52, v22), 0, 0, 1, 2, 7);
            v140 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v141 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v143 = rcpps(v142);
            v144 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v142, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v143, v143);
            v145 = v_shuffle32x4(v_fmul32x4(v52, v24), 0, 0, 1, 2, 7);
            v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
            v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            v148 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v149 = v_fmul32x4(v_fmul32x4(v33, local_e8), v144);
            v150 = v_fadd32x4(v148, v_fsub32x4(v142, v147));
            v151 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
            v154 = v_fcmp_olt32x4(v153, v137) & (v_fcmp_olt32x4(v148, 0) & (v_fcmp_olt32x4(0, v147) & v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v142)) & v_fcmp_olt32x4(0, v150));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_select32x4(v154, v153, v137), local_d8) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v155 = local_148;
                v156 = local_188;
                v157 = local_1c8;
                v158 = local_208;
                v159 = v_select32x4(v158, v_fmul32x4(v_shuffle32x4(v_shuffle32x4(local_1d8 ^ u128(0x8000000080000000, 0x8000000080000000), local_228, 4, 1, 6, 7), v111, 0, 1, -1, 7), v102), v_select32x4(v157, v_shuffle32x4(local_1a8, (uint128_t)*(uint32_u *)&local_198[8], -1, -1, 4, 3), v_select32x4(v156, v_shuffle32x4(local_168, (uint128_t)*(uint32_u *)&local_158[4], -1, 4, -1, 3), v_select32x4(v155, v_shuffle32x4(local_138, (uint128_t)*(uint32_u *)local_118, 4, -1, -1, 3), u128(0x3f80000000000000, 0x0)))));
                v160 = v_fmul32x4(v123, v_shuffle32x4(v_shuffle32x4(v134 ^ u128(0x8000000080000000, 0x8000000080000000), v132, 4, 5, 2, 3), (uint128_t)*(uint32_u *)&local_238[12], 0, -1, 2, 4));
                *(uint128_t *)(((char *)((void *)a1)) + 192) = v_select32x4(v154, v149, v_select32x4(v136, local_218, v_select32x4(v158, local_1f8, v_select32x4(v157, local_1b8, v_select32x4(v156, local_178, v_select32x4(v155, local_128, local_1e8))))));
                v161 = v_select32x4(v154, v_fmul32x4(v144, v_shuffle32x4(v_shuffle32x4(v148 ^ u128(0x8000000080000000, 0x8000000080000000), v147, 4, 5, 2, 3), v150, -1, 1, 2, 7)), v_select32x4(v136, v160, v159));
                local_c8 = v161;
                sub_1450a9b20(a1, ((struct s_140005a50_0 *)(&local_c8)));
                v162 = a1->f0x134_32;
                if (v162 <= 2) {
                    v163 = ((char *)((void *)a1)) + ((int64_t)v162 << 4);
                    *(uint128_t *)v163 = *(uint128_t *)v19;
                    v164 = ((char *)((void *)a1)) + ((int64_t)v162 << 2);
                    *(uint32_u *)(((char *)(v164)) + 276) = a1->f0x120_32;
                    *(uint32_u *)(((char *)(v164)) + 292) = a1->f0x130_32;
                    *(uint128_t *)(((char *)(v163)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    *(uint128_t *)(((char *)(v163)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 176);
                }
                *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v162 << 4) + 208) = v_shuffle32x4(v161, v161, 3, 3, 7, 7);
                a1->f0x134_32 = a1->f0x134_32 + 1;
                return 1;
            }
            a1->f0x134_32 = v1 - 1;
        } else {
            v2 = *(uint128_t *)a1;
            v3 = ((char *)((void *)a1)) + 16;
            v4 = v_fsub32x4(*(uint128_t *)v3, v2);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_shuffle32x4(v_fmul32x4(v4, v2), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rcpps(v7);
            v11 = v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v11, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint128_t *)a1 = *(uint128_t *)v3;
                    a1->f0x114_32 = a1->f0x118_32;
                    a1->f0x124_32 = a1->f0x128_32;
                    v12 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 80);
                    *(uint128_t *)(((char *)((void *)a1)) + 128) = v12;
                    a1->f0x134_32 = 1;
                    v13 = ((char *)((void *)a1)) + 192;
                    *(uint128_t *)v13 = *(uint128_t *)v3;
                    v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v15 = *(uint128_t *)v13;
                } else {
                    v15 = v_fmuladd32x4(v11, v4, v2);
                    *(uint128_t *)(((char *)((void *)a1)) + 192) = v15;
                    *(uint128_t *)(((char *)((void *)a1)) + 224) = v11;
                    v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
                }
                *(uint128_t *)(((char *)((void *)a1)) + 208) = v14;
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                return v18;
            }
            a1->f0x134_32 = 1;
            *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x3f8000003f800000;
            *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)a1;
        }
        return 0;
    }
    v165 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v166 = *(uint128_t *)a1;
    v167 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint128_t *)local_238 = *(uint128_t *)a2;
    v168 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
    v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
    v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
    if (a4 != 0) {
        v171 = v_fsub32x4(v167, v166);
        v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
        v173 = v_shuffle32x4(v_fmul32x4(v171, v166), 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        v175 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v176 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v177 = rcpps(v176);
        v178 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v176) & v_fmul32x4(v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v177, v176, u128(0xbf800000bf800000, 0xbf800000bf800000)), v177, v_fneg32x4(v177))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v179 = v_fmuladd32x4(v178, v171, v166);
        v180 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
        v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
        v183 = v_fcmp_olt32x4(v182, v170);
        v170 = v_fmin_x86_32x4(v182, v170);
        v184 = v_select32x4(v183, v179, v165);
        v185 = v_select32x4(v183, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v178), v178, 0, 5, -1, -1), u128(0x3f800000, 0x0));
    } else {
        v184 = v165;
        v185 = u128(0x3f800000, 0x0);
    }
    v186 = v_fsub32x4(v166, v165);
    v187 = v_fsub32x4(v167, v165);
    v188 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v186, v186, 2, 0, 5, 7)), v_shuffle32x4(v187, v187, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v186, v186, 1, 2, 4, 7), v_shuffle32x4(v187, v187, 2, 0, 5, 7)));
    v189 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
    v192 = v_shuffle32x4(v_fmul32x4(v186, v165), 0, 0, 1, 2, 7);
    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
    v194 = rcpps(v191);
    v195 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v191, v194, u128(0xbf800000bf800000, 0xbf800000bf800000)), v194, v_fneg32x4(v194)), v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7)));
    v196 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v195);
    v197 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v165, v165, 2, 0, 5, 7)), v_shuffle32x4(v188, v188, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v188, v188, 2, 0, 5, 7), v_shuffle32x4(v165, v165, 1, 2, 4, 7)));
    v198 = v_fmuladd32x4(v195, v186, v165);
    v199 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
    v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
    v202 = v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v191) & v_fcmp_olt32x4(0, v195) & v_fcmp_olt32x4(0, v196) & v_fcmp_olt32x4(v201, v170);
    v203 = v_select32x4(v202, v201, v170);
    v204 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
    v205 = v_shuffle32x4(v_fmul32x4(v187, v165), 0, 0, 1, 2, 7);
    v206 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
    v207 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
    v208 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
    v209 = rcpps(v208);
    v210 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v208, v209, u128(0xbf800000bf800000, 0xbf800000bf800000)), v209, v_fneg32x4(v209)), v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)));
    v211 = v_fmuladd32x4(v210, v187, v165);
    v212 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v210);
    v213 = v_shuffle32x4(v_fmul32x4(v188, v165), 0, 0, 1, 2, 7);
    v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
    v215 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
    v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
    v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
    v218 = v_fcmp_olt32x4(0, v210) & v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v208) & v_fcmp_olt32x4(0, v212) & v_fcmp_olt32x4(v217, v203);
    v219 = v_select32x4(v218, v217, v203);
    v220 = v_shuffle32x4(v_fmul32x4(v197, v186), 0, 0, 1, 2, 7);
    v221 = v_shuffle32x4(v_fmul32x4(v197, v187), 0, 0, 1, 2, 7);
    v222 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
    v223 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
    v224 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
    v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
    v226 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
    v227 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
    v228 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
    v229 = v226 ^ u128(0x8000000080000000, 0x8000000080000000);
    v230 = rcpps(v228);
    v231 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v228, v230, u128(0xbf800000bf800000, 0xbf800000bf800000))), v230, v230);
    v232 = v_fadd32x4(v226, v_fsub32x4(v228, v227));
    v233 = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7)), v188), v231);
    v234 = v_shuffle32x4(v_fmul32x4(v233, v233), 0, 0, 1, 2, 7);
    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
    v237 = v_fcmp_olt32x4(0, v227) & v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v228) & v_fcmp_olt32x4(v226, v229) & v_fcmp_olt32x4(0, v232) & v_fcmp_olt32x4(v236, v219);
    v238 = v_fcmp_uge32x4(v_select32x4(v237, v236, v219), *(uint128_u *)local_238);
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_select32x4(v237, v233, v_select32x4(v218, v211, v_select32x4(v202, v198, v184)));
    local_b8 = v_select32x4(v237, v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v227, v229, 0, 5, 2, 3), v232, 0, 1, 6, -1), v231), v_select32x4(v218, v_shuffle32x4(v210, v212, -1, 1, 6, -1), v_select32x4(v202, v_shuffle32x4(v195, v196, 0, -1, 6, -1), v185)));
    sub_1450a9b20(a1, ((struct s_140005a50_0 *)(&local_b8)));
    v18 = (v238 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    return v18;
}

void sub_1450a9b20(struct s_1450a9b20_0 *a1, struct s_1450a9b20_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9;
    uint32_t v7, v10, v11;
    uint64_t v12;
    void *v13, *v14;

    v1 = a2->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a2->f0x8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if ((v_fcmp_une32x4(v2, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (__builtin_expect(!!((v_fcmp_une32x4(v4, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v7 = 0;
        } else {
            v8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            a1->f0x114_32 = a1->f0x118_32;
            a1->f0x124_32 = a1->f0x128_32;
            *(uint128_t *)(((char *)((void *)a1)) + 64) = v8;
            *(uint128_t *)(((char *)((void *)a1)) + 128) = v9;
            v10 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + (v10 << 4) + 208) = v4;
            v7 = v10 + 1;
        }
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 208) = v2;
        if ((v_fcmp_une32x4(v4, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v11 = 1;
            *(uint128_t *)(((char *)((void *)a1)) + (v11 << 4) + 208) = v4;
            v7 = v11 + 1;
        } else {
            v7 = 1;
        }
    }
    if ((v_fcmp_une32x4(v6, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        a1->f0x134_32 = v7;
        return;
    }
    if (v7 > 1) {
        v12 = 2;
    } else {
        v12 = v7;
        v13 = ((char *)((void *)a1)) + (v7 << 4);
        *(uint128_t *)v13 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v14 = ((char *)((void *)a1)) + (v12 << 2);
        *(uint32_u *)(((char *)(v14)) + 276) = a1->f0x11c_32;
        *(uint32_u *)(((char *)(v14)) + 292) = a1->f0x12c_32;
        *(uint128_t *)(((char *)(v13)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 96);
        *(uint128_t *)(((char *)(v13)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 160);
    }
    *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v12 << 4) + 208) = v6;
    v7 = v7 + 1;
    a1->f0x134_32 = v7;
    return;
}

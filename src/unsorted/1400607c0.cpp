#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400607c0.h"
#include "unsorted/14005c4d0.h"
#include "unsorted/144e9e1f0.h"
#include "unsorted/144e9e390.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144ea23c0.h"
#include "unsorted/144ea2740.h"
#include "unsorted/144ea2c20.h"
#include "unsorted/145052960.h"
#include "unsorted/145200f60.h"
#include "unsorted/1452017b0.h"
#include "unsorted/145647140.h"

int32_t sub_1400607c0(struct s_1400607c0_0 *a1, struct s_1400607c0_1 *a2)
{
    v256_t v1, v2;
    int32_t v3, v5, v31, v118;
    uint64_t v4, v6, v7, v29, v32, v33, v43, v46, v110, v113, v116, v121, v123, v132;
    void *v8, *v9, *v23, *v34, *v36, *v38, *v48, *v49, *v50, *v53, *v105;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v35,
        v37, v39, v40, v41, v42, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v67, v68, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103;
    float v11, v66, v69, v70, v71, v72, v125;
    uint32_t v30, v44, v104, v106, v107, v108, v109, v111, v112, v114, v115, v117, v119, v120, v124, v128,
        v129, v130, v131;
    int64_t v45;
    uint8_t v47;
    bool v122;
    struct s_1400614a0_0 *v126;
    uint16_t v127;
    uint8_t local_1208[16];
    uint8_t local_11f8[16];
    uint8_t local_11dc[4];
    uint8_t local_11d8[139];

    __chkstk();
    a1->f0x4_8 = (uint8_t)(a2->f0xd0_32 >> 26) & 1;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 0x55c0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 0x55e0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v1;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 0x5600);
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_u *)(((char *)((void *)a2)) + 0x5620);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v2;
    v3 = a2->f0xe4_32;
    v4 = a1->f0x15910_64;
    v5 = v3 - 1;
    if (v3 >= 2) {
        v6 = 3260;
        v7 = (uint32_t)v5;
        do {
            v8 = ((char *)((void *)a2)) + (v6 << 2);
            v9 = ((char *)((void *)a2)) + (v6 << 1);
            v10 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)(v8)) - 0x3080), *(uint128_u *)(((char *)(v8)) - 0x3090)), 0, 0, 1, 6, 3);
            if ((*(uint8_t *)(((char *)(v9)) - 4872) & 0x10) != 0) {
                v11 = 0.024639944f * (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v9)) - 4868);
                v12 = v_select32x4(insert128(0x3cc9d9b5, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), insert128(0x3cc9d9b5, as_u32(v11), 0, 32), insert128(0xc0c90fdb, as_u32(-6.2831855f + v11), 0, 32));
                *(uint128_t *)local_11f8 = v12;
                *(uint128_t *)local_1208 = as_u128(cosf(v12)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v13 = sinf(*(uint128_t *)local_11f8);
                v14 = v_shuffle32x4(v_shuffle32x4(v13, *(uint128_u *)local_1208, 0, 4, 1, 5), v13, 0, 1, -1, 4);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f)), 0)) {
                    v14 = v10;
                }
                v10 = v14;
            }
            v17 = v_fmul32x4(v10, v10);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 1e-6f)) {
                *(uint64_u *)(((char *)((void *)a2)) + (v6 << 3)) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)a2)) + (v6 << 3) + 8) = 0;
            } else {
                v18 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v10);
                v23 = ((char *)((void *)a2)) + (v6 << 3);
                *(uint128_t *)v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v22, v22, 1, 2, 4, 7)));
                *(uint32_u *)(((char *)(v23)) + 8) = 0;
                v24 = *(uint128_t *)v23;
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                *(uint128_t *)v23 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
            }
            v6 = v6 + 4;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v29 = (int64_t)v3 << 5;
    v30 = (v29 & 0xffffffffffffff00) | 1;
    *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v5 << 5) + 0x65e0) = *(uint128_t *)(((char *)((void *)a2)) + v29 + 0x65a0);
    v31 = a2->f0xe4_32;
    if (v31 < 1 || v31 == 1) {
        return v30;
    }
    *(uint64_u *)local_1208 = v4;
    v32 = 1;
    v33 = 6528;
    do {
        if (v32 >= (uint32_t)(v31 - 1)) goto continue_140060a96;
        if ((*(uint8_t *)(((char *)((void *)a2)) + v33 - 4872) & 0x10) != 0) {
            v34 = ((char *)((void *)a2)) + (v33 << 2);
            v35 = v_fmuladd32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), *(uint128_u *)v34, v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)(((char *)(v34)) - 32)));
        } else {
            v36 = ((char *)((void *)a2)) + (v33 << 2);
            v35 = v_fadd32x4(*(uint128_t *)(((char *)(v36)) - 32), *(uint128_u *)v36);
        }
        v37 = v_fmul32x4(v35, v35);
        v38 = ((char *)((void *)a2)) + (v33 << 2);
        *(uint128_t *)v38 = v35;
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 1e-6f) {
            v39 = v_shuffle32x4(v37, 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            *(uint128_t *)v38 = v_fcmp_olt32x4(0, v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v35);
        }
    continue_140060a96:
        v32 = v32 + 1;
        v33 = v33 + 8;
    } while ((uint64_t)v31 != v32);
    *(ptr_u *)local_11f8 = a1;
    v43 = v31;
    v44 = 0;
    while ((int32_t)v43 >= 2) {
        v45 = 0;
        v46 = 3264;
        v47 = 0;
        do {
            v48 = ((char *)((void *)a2)) + (v45 << 3);
            if (((uint8_t)(*(uint32_u *)(((char *)(v48)) + 1656) | *(uint32_u *)(((char *)(v48)) + 1648)) & 0x67) != 0) goto continue_b20;
            v49 = ((char *)((void *)a2)) + (v46 << 3);
            v50 = ((char *)(v49)) - 32;
            v51 = *(uint128_t *)v50;
            v52 = *(uint128_t *)v49;
            v53 = ((char *)((void *)a2)) + (v46 << 2);
            v54 = *(uint128_t *)(((char *)(v53)) - 0x30a0);
            v55 = *(uint128_t *)(((char *)(v53)) - 0x3090);
            v56 = v_fmul32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v57 = v_fmul32x4(v52, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v58 = v_fsub32x4(v54, v56);
            v59 = v_fsub32x4(v55, v57);
            v60 = v_fadd32x4(v55, v57);
            v61 = v_fadd32x4(v56, v54);
            if ((uint8_t)sub_144ea2c20(local_11d8, local_11dc, v58, v_shuffle32x4(v58, v58, 1, 1, 3, 3), (uint32_t)v61, (uint32_t)(v61 >> 32), (uint32_t)v59, (uint32_t)(v59 >> 32), (uint32_t)v60, (uint32_t)(v60 >> 32)) == 0) goto continue_b20;
            v62 = *(uint32_u *)local_11d8;
            v63 = v_shuffle32x4(v_fmul32x4(v52, v51), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v65) > -1.0f)), 0)) {
                v66 = 3.1415927f;
            } else if (!(1.0f > as_f32((uint32_t)v65))) {
                v66 = 0.0f;
            } else {
                v66 = as_f32((uint32_t)as_u128(acosf(v65)));
            }
            v67 = v_shuffle32x4(v_fmul32x4(v51, v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fsub32x4(v59, v58), v_fneg32x4(v56))), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
            if (!(v69 > 0.0f)) {
                v70 = -0.075f;
            } else {
                v70 = 0.075f;
            }
            v71 = v66 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < v69), u128(0x3d99999a3d99999a, 0x3d99999a3d99999a), u128(0xbd99999abd99999a, 0xbd99999abd99999a)));
            v72 = v66 * v70;
            v73 = (uint128_t)as_u32(0.63661975f * v71);
            v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            v75 = (uint128_t)as_u32(v72 * 0.63661975f);
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v77 = v_ftosi_rtz32x4(v_fadd32x4(v74, (v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v78 = v_sitof32x4(v77);
            v79 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v78, v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0)));
            v80 = v_fmul32x4(v79, v79);
            v81 = v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
            v82 = v77 & u128(0x100000001, 0x100000001);
            v83 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v84 = v_select32x4(v_sub32x4(0, v82), v81, v83);
            v85 = v_select32x4(v_eq32x4(v82, 0), v81, v83);
            v86 = v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0);
            v87 = v_ftosi_rtz32x4(v_fadd32x4((v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v76));
            v88 = v_sitof32x4(v87);
            v89 = v87 & u128(0x100000001, 0x100000001);
            v90 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v88, v_fmuladd32x4(v88, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0)));
            v91 = v_fmul32x4(v90, v90);
            v92 = v_fmuladd32x4(v_fmul32x4(v91, v90), v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v90);
            v93 = v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v94 = v_select32x4(v_eq32x4(v89, 0), v92, v93);
            v95 = v_select32x4(v_sub32x4(0, v89), v92, v93);
            v96 = v_fmul32x4(v51, v_select32x4(v_eq32x4(v_sub32x4(v77, v_eq32x4(v86, v86)) & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v97 = v_fmul32x4(v51, v_select32x4(v86, v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v98 = v_fmul32x4(v52, v_select32x4(v_eq32x4(v_sub32x4(v87, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v99 = v_shuffle32x4(v96, v96, 1, 0, 7, 7);
            v100 = v_fadd32x4(v97, v99);
            v101 = v_shuffle32x4(v98, v98, 1, 0, 7, 7);
            *(uint128_t *)v50 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v99, v97), v100, 0, 4, 1, 5), v_shuffle32x4(v51, v100, 2, 1, 5, 7), 2, 1, 4, 6);
            v102 = v_fmul32x4(v52, v_select32x4(v_eq32x4(v87 & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v103 = v_fadd32x4(v102, v101);
            *(uint128_t *)v49 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v101, v102), v103, 0, 4, 1, 5), v_shuffle32x4(v52, v103, 2, 1, 5, 7), 2, 1, 4, 6);
            v43 = a2->f0xe4_32;
            v47 = 1;
        continue_b20:
            v45 = v45 + 1;
            v46 = v46 + 4;
        } while (v45 < (int32_t)(v43 - 1));
        if ((v47 & (v44 != 3)) == 0) break;
        v44 = v44 + 1;
    }
    v104 = a2->f0x28_32;
    ((struct class_1465261f0 *)((struct class_1465261f0 *)local_11d8))->ctor();
    ((struct class_1465261f0 *)(local_11d8))->sub_1400613c0(a2);
    *(uint64_u *)&local_11d8[112] = 0;
    v105 = *(ptr_u *)local_1208;
    v106 = *(uint32_u *)((uint64_t)v105 + 0x1df0c0);
    v107 = v106 + 1;
    v108 = ((uint64_t)(0.0f == a2->f0x6e70_f32) << 1) + 3;
    *(uint32_u *)&local_11d8[120] = v107 < v108 ? v107 : v108;
    v109 = a2->f0xdc_32;
    if (((uint8_t)v109 & 1) != 0) {
        *(uint64_u *)&local_11d8[112] = 0x100000;
        v110 = 0x100000;
    } else {
        v110 = 0;
    }
    v111 = a2->f0xd8_32;
    if ((v111 >> 14) & 1) {
        v110 = v110 | 0x8000;
        *(uint64_u *)&local_11d8[112] = v110;
    }
    if (__builtin_expect(!!(v106 == 5), 0)) {
        if (a2->f0x6e8c_f32 > 0.0f) {
            v110 = v110 | 0x80;
            *(uint64_u *)&local_11d8[112] = v110;
        } else if (a2->f0x6e90_f32 > 0.0f) {
            v110 = v110 | 0x80;
            *(uint64_u *)&local_11d8[112] = v110;
        }
    } else {
        v110 = v110 | 0x80;
        *(uint64_u *)&local_11d8[112] = v110;
    }
    v112 = v111 & 0x1000;
    v113 = (v112 << 7) | v110;
    v114 = v109 & 0x400000;
    if (__builtin_expect(!!(v114 != 0), 0)) {
        v113 = v113 | 0x200000;
    }
    v115 = v111 & 0x100000;
    v116 = (v115 >> 3) | v113;
    if ((v115 | (v112 | v114)) != 0) {
        *(uint64_u *)&local_11d8[112] = v116;
    }
    v117 = a2->f0xd0_32;
    if (!((v117 >> 16) & 1)) {
        v116 = v116 | 0x20;
        *(uint64_u *)&local_11d8[112] = v116;
    }
    v118 = a2->f0xd4_32;
    v119 = (uint32_t)v118 & 0x40000000;
    v120 = v109 & 0x800;
    v121 = v116 + ((uint64_t)v119 << 2);
    if (__builtin_expect(!!(v120 != 0), 0)) {
        v121 = v121 | 0x800000000;
    }
    v122 = v118 > -1;
    v123 = v122 ? v121 : v121 | 0x200000000;
    v124 = v111 & 1;
    if (__builtin_expect(!!(v124 != 0), 0)) {
        v123 = v123 | 0x400000000;
    }
    if ((((v120 | v119 | v124) == 0) & v122) == 0) {
        *(uint64_u *)&local_11d8[112] = v123;
    }
    v125 = *(float_u *)&g_1492496b8;
    v126 = ((struct s_1400614a0_0 *)(*(ptr_u *)local_11f8));
    *(uint8_t *)&local_11d8[132] = 1;
    if (v125 != -1.0f) {
        *(uint64_u *)&local_11d8[112] = v123 | 0x8000000;
        *(float_u *)((uint64_t)v105 + 0x1df124) = v125;
        v127 = a2->f0xd8_32;
        v128 = a2->f0xdc_32;
        v129 = a2->f0xd0_32;
        v130 = a2->f0xd4_32;
    } else {
        v127 = v111;
        v128 = v109;
        v129 = v117;
        v130 = v118;
    }
    if ((v128 >> 20) & 1) {
        v131 = 0x42800000;
    } else {
        v131 = *(uint32_u *)(g_146171a58 + ((uint64_t)!((v127 >> 13) & 1) << 2));
    }
    *(uint32_u *)&local_11d8[124] = v131;
    *(uint8_t *)&local_11d8[134] = !((v127 >> 10) & 1);
    *(uint8_t *)&local_11d8[135] = (uint8_t)(v129 >> 16) & 1;
    *(uint8_t *)&local_11d8[136] = (uint8_t)(v129 >> 30) & 1;
    *(uint8_t *)&local_11d8[137] = (uint8_t)(v129 >> 23) & 1;
    *(uint8_t *)&local_11d8[138] = (v130 & 0x6000) == 8192;
    v132 = sub_1400614a0(v126, ((struct s_1400614a0_1 *)(local_11d8)), v104, a2);
    v30 = v132;
    if ((uint8_t)v132 != 0) {
        ((struct class_1465261f0 *)(local_11d8))->sub_140061300(a2);
    }
    return v30;
}

struct class_1465261f0 *class_1465261f0::ctor()
{
    this->f0x70_64 = 0;
    this->f0x78_64 = 0x4080000000000000;
    this->f0x80_64 = 0x100013e99999a;
    this->f0x88_16 = 0;
    this->f0x8a_8 = 0;
    this->vt = ((struct class_1465261f0_vtbl *)((void *)&g_1465261f0));
    this->f0x90_64 = 65;
    return this;
}

void class_1465261f0::sub_140061300(struct s_14005c4d0_32 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6;
    void *v7, *v8;

    v1 = this->f0x94_32;
    v2 = v1 < 64 ? v1 : 64;
    if (v1 == 0) {
        v3 = a2->f0xe4_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                *(uint64_u *)(((char *)((void *)a2)) + v4 + 0x65f0) = 0x3e19999a3e19999a;
                v4 = v4 + 32;
            } while ((uint64_t)((int64_t)v3 << 5) != v4);
        }
    } else {
        a2->f0xe4_32 = v2;
        if (v1 >= 1) {
            v5 = 0;
            do {
                v6 = (uint64_t)this + 208 + (v5 << 3);
                *(uint128_t *)(((char *)((void *)a2)) + (v5 << 1) + 608) = *(uint128_t *)(v6 - 48);
                v7 = ((char *)((void *)a2)) + (v5 << 2);
                *(uint128_t *)(((char *)(v7)) + 0x65e0) = *(uint128_t *)(v6 - 32);
                v8 = ((char *)((void *)a2)) + v5;
                *(uint64_u *)(((char *)(v8)) + 2168) = *(uint64_u *)(v6 - 16);
                *(uint64_u *)(((char *)(v7)) + 0x65f0) = *(uint64_u *)(v6 - 8);
                *(uint64_u *)(((char *)(v8)) + 1648) = *(uint64_u *)v6;
                v5 = v5 + 8;
            } while ((uint64_t)(uint32_t)v2 << 3 != v5);
        }
    }
    return;
}

double class_1465261f0::sub_1400613c0(struct s_14005c4d0_32 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v7, v8, v9, v10;
    int64_t v4;
    void *v6, *v11;
    uint8_t local_38[32];

    this->f0x94_32 = 0;
    this->f0x10e0_32 = a2->f0x1a4_32;
    v1 = a2->f0x248_32;
    this->f0x80_32 = v1;
    if ((int32_t)a2->f0xe4_32 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v4 = v4 + 1;
            *(uint128_t *)local_38 = *(uint128_t *)(((char *)((void *)a2)) + (v3 << 1) + 608);
            v5 = v3 << 2;
            *(uint128_t *)&local_38[16] = *(uint128_t *)(((char *)((void *)a2)) + 0x65e0 + v5);
            v6 = ((char *)((void *)a2)) + v3;
            v7 = *(uint64_u *)(((char *)(v6)) + 2168);
            v8 = *(uint64_u *)(((char *)(v6)) + 1648);
            this->f0x94_32 = v4;
            v9 = *(uint64_u *)(((char *)((void *)a2)) + v5 + 0x65f0);
            v10 = v3 << 3;
            *(v256_u *)(((char *)((void *)this)) + 208 + v10 - 48) = *(v256_u *)local_38;
            v11 = ((char *)((void *)this)) + v10;
            *(uint64_u *)(((char *)(v11)) + 192) = v7;
            *(uint64_u *)(((char *)(v11)) + 200) = v9;
            *(uint64_u *)(((char *)(v11)) + 208) = v8;
            v3 = v3 + 8;
        } while (v4 < (int32_t)a2->f0xe4_32);
        v2 = v9;
    }
    return as_f64(v2);
}

int8_t sub_1400614a0(struct s_1400614a0_0 *a1, struct s_1400614a0_1 *a2, uint32_t a3, void *a4)
{
    void *v1, *v11, *v15, *v17;
    uint32_t v2, v12, v42;
    int32_t v3;
    uint64_t v4, v6, v7, v8, v9, v10, v13, v14, v16;
    struct s_1400614a0_32 *v5;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40;
    struct s_145053980_0 *v41;
    int64_t v43;
    uint8_t local_198[32];
    uint128_t local_178;
    uint8_t local_168[112];
    uint128_t local_f8;

    v1 = (void *)a2->f0x0_64;
    *(ptr_u *)&local_168[24] = a4;
    if ((int32_t)VTCALL(v1, 15)(a2)   >= 1) {
        v2 = 0;
        for (;;) {
            sub_144e9e390(a2, a3, v2);
            v3 = v2 + 1;
            if (v3 < (int32_t)VCALL(a2, 15)(a2)) {
                v2 = v3;
            } else {
                break;
            }
        }
    }
    v4 = a2->f0x70_64;
    *(uint32_u *)&local_198[28] = a3;
    v5 = ((struct s_1400614a0_32 *)(((char *)((void *)a1)) + 144));
    a1->f0x98a0_64 = v4;
    a1->f0x98a8_32 = a2->f0x78_32;
    a1->f0x0_32 = a2->f0x7c_32;
    a1->f0x9890_32 = (uint32_t)VCALL(a2, 15)(a2)   - 1;
    if (__builtin_expect(!!((int32_t)VCALL(a2, 15)(a2)   >= 2), 1)) {
        *(uint64_u *)&local_168[48] = 0x100000001;
        *(uint64_u *)&local_168[56] = 0x100000001;
        *(uint128_t *)&local_168[96] = 0;
        *(uint64_u *)&local_168[64] = 0x333bbd2e333bbd2e;
        *(uint64_u *)&local_168[72] = 0x333bbd2e333bbd2e;
        *(uint64_u *)&local_168[80] = 0x1ac9ef951ac9ef95;
        *(uint64_u *)&local_168[88] = 0x1ac9ef951ac9ef95;
        v6 = 0;
        v7 = 1;
        v8 = 0;
        v9 = 1;
        for (;;) {
            v10 = (uint32_t)v6;
            VCALL(a2, 5)(a2, local_168, v10);
            VCALL(a2, 5)(a2, &local_178, (uint32_t)v7);
            *(uint64_u *)&local_168[32] = v7;
            v11 = ((char *)((void *)a1)) + v8;
            *(uint64_u *)(((char *)(v11)) + 432) = v7 < 2 ? 0 : (uint64_t)(uint32_t)(v6 - 1) * 304 + (uint64_t)v5;
            *(uint64_u *)&local_168[40] = v9 + 1;
            *(uint64_u *)(((char *)(v11)) + 440) = (int64_t)(v6 + 2) < (int32_t)a1->f0x9890_32 ? (uint64_t)v11 + 752 : 0;
            *(uint128_t *)(((char *)(v11)) + 160) = *(uint128_t *)local_168;
            *(uint128_t *)(((char *)(v11)) + 176) = local_178;
            *(uint128_t *)(((char *)(v11)) + 336) = v_fsub32x4(local_178, *(uint128_u *)local_168);
            VCALL(a2, 13)(a2, local_198, v10);
            v12 = *(uint64_u *)&local_168[32];
            *(uint64_u *)(((char *)(v11)) + 404) = *(uint64_u *)local_198;
            v13 = v12;
            VCALL(a2, 13)(a2, local_198, v13);
            *(uint64_u *)(((char *)(v11)) + 412) = *(uint64_u *)local_198;
            v14 = VCALL(a2, 3)(a2, v10);
            v15 = ((char *)(v11)) + 368;
            *(uint64_u *)v15 = v14;
            v16 = VCALL(a2, 3)(a2, v13);
            v17 = ((char *)(v11)) + 376;
            *(uint64_u *)v17 = v16;
            v7 = *(uint64_u *)&local_168[40];
            sub_140061c40(((char *)(v11)) + 420, a2, ((struct s_140061c40_2 *)(*(uint64_u *)v15)));
            sub_140061c40(((char *)(v11)) + 424, a2, ((struct s_140061c40_2 *)(*(uint64_u *)v17)));
            VCALL(a2, 6)(a2, local_198, v10);
            v18 = *(uint128_t *)&local_168[64];
            v19 = *(uint128_t *)&local_168[48];
            v20 = *(uint128_t *)&local_168[96];
            *(uint32_u *)&local_198[8] = 0;
            *(uint64_u *)(((char *)(v11)) + 224) = *(uint64_u *)local_198;
            *(uint32_u *)(((char *)(v11)) + 232) = *(uint32_u *)&local_198[8];
            v21 = v_fmuladd32x4(u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1), *(uint128_u *)&local_168[80], v18);
            v22 = v19 & u128(0x100000001, 0x100000001);
            *(uint32_u *)(((char *)(v11)) + 236) = *(uint32_u *)&local_198[12];
            v23 = v_select32x4(v_eq32x4(v22, 0), v21, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v24 = v_select32x4(v_sub32x4(0, v22), v21, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = *(uint128_t *)local_198;
            v26 = v_fmul32x4(v_select32x4(v20, v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v25);
            v27 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v25);
            v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
            v29 = v_fadd32x4(v27, v28);
            v30 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v27), v29, 0, 4, 1, 5), v_shuffle32x4(v25, v29, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint128_t *)local_198 = v30;
            *(uint128_t *)(((char *)(v11)) + 192) = v30;
            v31 = v_shuffle32x4(v_fmul32x4(v30, *(uint128_u *)local_168), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            *(uint32_u *)(((char *)(v11)) + 204) = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
            VCALL(a2, 6)(a2, &local_f8, v13, v25);
            *(uint128_t *)local_198 = local_f8;
            *(uint32_u *)&local_198[8] = 0;
            *(uint64_u *)(((char *)(v11)) + 240) = *(uint64_u *)local_198;
            *(uint32_u *)(((char *)(v11)) + 248) = *(uint32_u *)&local_198[8];
            *(uint32_u *)(((char *)(v11)) + 252) = *(uint32_u *)&local_198[12];
            v33 = *(uint128_t *)local_198;
            v34 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v33);
            v35 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v33);
            v36 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
            v37 = v_fadd32x4(v34, v36);
            v38 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v34), v37, 0, 4, 1, 5), v_shuffle32x4(v33, v37, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint128_t *)(((char *)(v11)) + 208) = v38;
            v39 = v_shuffle32x4(v_fmul32x4(v38, local_178), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            *(uint32_u *)(((char *)(v11)) + 220) = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)) ^ 0x80000000;
            sub_1400622e0(((struct s_1400622e0_0 *)(((char *)(v11)) + 144)), a1);
            if (__builtin_expect(!!((int64_t)v7 < (int32_t)VCALL(a2, 15)(a2)), 0)) {
                v6 = v6 + 1;
                v8 = v8 + 304;
                v9 = v7;
            } else {
                break;
            }
        }
    }
    if (a2->f0x84_8 != 0) {
        VCALL(a2, 18)(a2);
    }
    v41 = ((struct s_14005c4d0_32 *)(*(ptr_u *)&local_168[24]));
    v42 = *(uint32_u *)&local_198[28];
    if ((int32_t)a1->f0x9890_32 >= 1) {
        v43 = 0;
        do {
            a1->f0xd4b0_32 = 0;
            a1->f0xe0c0_32 = 0;
            a1->f0x11cd0_32 = 0;
            a1->f0x128e0_32 = 0;
            a1->f0x14cf0_32 = 0;
            sub_140061d50(v5, a1);
            if (v5->f0x0_8 == 1 && v5->f0x1_8 == 0) {
                sub_140061c20(a1, a2, ((struct s_140061c20_2 *)(v5)), v42);
                if (a2->f0x87_8 == 0) {
                    sub_144e9edf0(a1, a2, ((struct s_144e9edf0_2 *)(v5)));
                }
            }
            sub_144e9e800(a1, ((struct s_1408eeb30_33 *)(v5)));
            sub_144ea17c0(a1, v5, a2);
            sub_144e9e1f0(a1);
            sub_140061e60(a1, a2, ((struct s_140061e60_2 *)(v5)), (uint32_t)v43, (((uint64_t)v43 == a1->f0x9890_32 - 1) | v5->f0x1_8) & 1);
            if ((uint8_t)VCALL(a2, 16)(a2)   != 0) break;
            if (__builtin_expect(!!((uint8_t)sub_145053980(v41) != 0), 0)) {
                return 0;
            }
            v43 = v43 + 1;
            v5 = ((struct s_1400614a0_32 *)(((char *)((void *)v5)) + 304));
        } while (v43 < (int32_t)a1->f0x9890_32);
    }
    sub_144ea2740(a2);
    if (a1->f0x15908_8 == 1) {
        sub_144ea23c0(a2);
    }
    sub_140062770(((void *)(a1->f0x15910_64)), a2);
    return 1;
}

uint64_t class_1465261f0::vf3(uint32_t a2)
{
    return *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 6) + 192);
}

void *class_1465261f0::vf13(void *a2, uint32_t a3)
{
    *(uint64_u *)a2 = *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)a3 << 6) + 208);
    return a2;
}

void sub_140061c20(struct s_140061c20_0 *a1, void *a2, struct s_140061c20_2 *a3, uint32_t a4)
{
    uint64_t v1;

    if (a3->f0xe0_64 == 0) {
        return;
    }
    v1 = a1->f0x15910_64 + 0x1ca060;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 2;
    sub_144e9f410(a1, ((uint64_t)(a2)), a3, a4); return;
}

void sub_140061c40(void *a1, void *a2, struct s_140061c40_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    if (a3 == NULL) {
        v1 = *(uint32_u *)a1 & 0xfffffc00;
    } else {
        v2 = (*(uint32_u *)a1 & 0xfffffffe) | ((a3->f0x20_32 >> 24) & 1);
        *(uint32_u *)a1 = v2;
        v3 = (v2 & 0xfffffffd) + ((uint64_t)(a3->f0x18_32 >> 31) << 1);
        *(uint32_u *)a1 = v3;
        v4 = (v3 & 0xfffffffb) + ((uint64_t)((a3->f0x18_32 >> 23) & 1) << 2);
        *(uint32_u *)a1 = v4;
        v5 = (v4 & 0xfffffff7) + ((uint64_t)((a3->f0x8_32 >> 7) & 1) << 3);
        *(uint32_u *)a1 = v5;
        v6 = (v5 & 0xffffffef) | ((a3->f0x18_32 >> 23) & 0x10);
        *(uint32_u *)a1 = v6;
        v7 = (v6 & 0xffffffbf) | ((uint32_t)((uint8_t)sub_144ea0c40(a3->f0x28_32, *(uint8_t *)(((char *)(a2)) + 137), *(uint8_t *)(((char *)(a2)) + 136)) ^ 1) << 6);
        *(uint32_u *)a1 = v7;
        v8 = (v7 & 0xffffff7f) | ((a3->f0x18_32 >> 18) & 0x80);
        *(uint32_u *)a1 = v8;
        v9 = (v8 & 0xffffffdf) | ((a3->f0x20_32 >> 24) & 0x20);
        *(uint32_u *)a1 = v9;
        if ((a3->f0x19_8 & 0x20) != 0) {
            v10 = (~a3->f0x20_32 >> 19) & 0x100;
        } else {
            v10 = 0;
        }
        v11 = (v9 & 0xfffffeff) | v10;
        *(uint32_u *)a1 = v11;
        v1 = (v11 & 0xfffffdff) | ((a3->f0x24_32 >> 13) & 0x200);
    }
    *(uint32_u *)a1 = v1;
    return;
}

void class_1465261f0::vf18()
{
    this->f0x94_32 = 0;
    return;
}

void sub_140061d50(void *a1, struct s_140061d50_1 *a2)
{
    uint128_t v1, v2, v4, v5;
    int32_t v3, v7, v8, v9, v11, v12;
    void *v6, *v10;

    v1 = *(uint128_t *)(((char *)(a1)) + 112);
    v2 = *(uint128_t *)(((char *)(a1)) + 128);
    v3 = a2->f0xd4b0_32;
    v4 = *(uint128_t *)(((char *)(a1)) + 144);
    v5 = *(uint128_t *)(((char *)(a1)) + 160);
    a2->f0xd4b0_32 = v3 + 1;
    v6 = ((char *)((void *)a2)) + (int64_t)v3 * 80;
    *(uint128_t *)(((char *)(v6)) + 0x98b0) = v2;
    *(uint128_t *)(((char *)(v6)) + 0x98c0) = v1;
    *(uint128_t *)(((char *)(v6)) + 0x98d0) = v2;
    *(uint128_t *)(((char *)(v6)) + 0x98e0) = v1;
    v7 = a2->f0xe0c0_32;
    a2->f0xe0c0_32 = v7 + 1;
    *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v7 << 4) + 0xd4c0) = v2;
    v8 = a2->f0xe0c0_32;
    a2->f0xe0c0_32 = v8 + 1;
    *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v8 << 4) + 0xd4c0) = v1;
    v9 = a2->f0x11cd0_32;
    a2->f0x11cd0_32 = v9 + 1;
    v10 = ((char *)((void *)a2)) + (int64_t)v9 * 80;
    *(uint128_t *)(((char *)(v10)) + 0xe0d0) = v4;
    *(uint128_t *)(((char *)(v10)) + 0xe0e0) = v5;
    *(uint128_t *)(((char *)(v10)) + 0xe0f0) = v4;
    *(uint128_t *)(((char *)(v10)) + 0xe100) = v5;
    v11 = a2->f0x128e0_32;
    a2->f0x128e0_32 = v11 + 1;
    *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v11 << 4) + 0x11ce0) = v4;
    v12 = a2->f0x128e0_32;
    a2->f0x128e0_32 = v12 + 1;
    *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v12 << 4) + 0x11ce0) = v5;
    return;
}

void sub_140061e60(struct s_140061e60_0 *a1, struct s_140061e60_1 *a2, struct s_140061e60_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v8, v11, v12, v13, v18, v19, v20;
    int32_t v4, v10;
    uint64_t v5, v6, v7, v9, v14, v15, v17, v23;
    void *v16;
    uint16_t v21;
    uint32_t v22;
    uint128_t local_78;

    v1 = a5;
    if (__builtin_expect(!!(a2->f0x84_8 != 1), 0)) {
        if ((int32_t)VCALL(a2, 15)(a2)   <= (int32_t)a4) {
            return;
        }
        v2 = a1->f0x0_32;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = a1->f0x14cf0_32;
        if (v4 >= 1) {
            v5 = 0;
            do {
                v6 = v5 + 48;
                v3 = v_fmin_x86_32x4(v3, (uint128_t)*(uint64_u *)(((char *)((void *)a1)) + v5 + 0x12914));
                v5 = v6;
            } while ((uint64_t)(((int64_t)v4 << 4) + ((int64_t)v4 << 5)) != v5);
        }
        v7 = a4;
        VCALL(a2, 11)(a2, v7, v3);
        v8 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
        VCALL(a2, 12)(a2, v7, v8);
        if (v1 != 0) {
            if ((int32_t)((uint32_t)VCALL(a2, 15)(a2)   - 1) > (int32_t)a4) {
                v9 = a4 + 1;
                VCALL(a2, 11)(a2, v9, v3);
                VCALL(a2, 12)(a2, v9, v8); return;
            }
        }
    } else {
        v10 = a1->f0x14cf0_32 - (v1 ^ 1);
        if (v10 < 1) {
            return;
        }
        if ((uint8_t)VCALL(a2, 16)(a2)   != 0) {
            return;
        }
        v11 = a1->f0x0_32;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)a1->f0x12914_64, 0), v12);
        a1->f0x12914_64 = v13;
        a1->f0x128fc_32 = a4;
        v14 = a3->f0x104_64;
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 0x128f0);
        v15 = VCALL(a2, 15)(a2, v12);
        VCALL(a2, 1)(a2, (uint32_t)v15, &local_78, 0, ((char *)((void *)a1)) + 0x12900, (uint32_t)v13, (uint32_t)(v13 >> 32), v14);
        if (v10 == 1) {
            return;
        }
        v16 = ((char *)((void *)a1)) + 0x12944;
        v17 = (uint64_t)(uint32_t)v10 - 1;
        do {
            if ((uint8_t)VCALL(a2, 16)(a2)   != 0) break;
            v18 = a1->f0x0_32;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)*(uint64_u *)v16, 0), v19);
            *(uint64_u *)v16 = v20;
            *(uint32_u *)(((char *)(v16)) - 24) = a4;
            v21 = a3->f0x104_32;
            if ((v21 >> 8) & 1) {
                v22 = a3->f0x10c_32 & 0x100;
            } else {
                v22 = 0;
            }
            if ((v21 >> 9) & 1) {
                v22 = v22 | (a3->f0x10c_32 & 0x200);
            }
            if ((v21 >> 14) & 1) {
                v22 = v22 | (a3->f0x10c_32 & 0x4000);
            }
            if ((v21 >> 10) & 1) {
                v22 = v22 | (a3->f0x10c_32 & 0x400);
            }
            if ((v21 >> 11) & 1) {
                v22 = v22 | (a3->f0x10c_32 & 0x800);
            }
            if ((v21 >> 13) & 1) {
                v22 = v22 | (a3->f0x10c_32 & 0x2000);
            }
            local_78 = *(uint128_t *)(((char *)(v16)) - 36);
            v23 = VCALL(a2, 15)(a2, v19);
            VCALL(a2, 1)(a2, (uint32_t)v23, &local_78, 0, ((char *)(v16)) - 20, (uint32_t)v20, (uint32_t)(v20 >> 32), v22);
            v16 = ((char *)(v16)) + 48;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    return;
}

int8_t class_1465261f0::vf16()
{
    return this->f0x94_32 == this->f0x90_32;
}

int8_t class_1465261f0::vf1(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v8, v13;
    int32_t v2, v3, v5, v6;
    void *v4, *v7, *v9, *v11, *v12, *v14;
    v256_t v10;
    uint8_t local_88[32];

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = (void *)a5;
    v5 = this->f0x90_32;
    v6 = this->f0x94_32;
    if (__builtin_expect(!!(v6 >= v5), 1)) {
        return v6 < v5;
    }
    v7 = ((char *)((void *)this)) + 160;
    v8 = (uint32_t)a2;
    *(uint128_t *)local_88 = *(uint128_t *)a3;
    *(uint128_t *)&local_88[16] = *(uint128_t *)v4;
    if (__builtin_expect(!!(v6 != (uint32_t)a2), 1)) {
        v9 = ((char *)(v7)) + ((uint64_t)(v6 - 1) << 6);
        v10 = *(v256_u *)v9;
        v11 = ((char *)(v7)) + ((uint64_t)v6 << 6);
        v12 = ((char *)(v7)) + (v8 << 6);
        v13 = (uint64_t)v11 - (uint64_t)v12 - 64;
        *(v256_u *)(((char *)(v11)) + 32) = *(v256_u *)(((char *)(v9)) + 32);
        *(v256_u *)v11 = v10;
        memmove(((char *)(v11)) - v13, v12, v13);
        a2 = this->f0x94_32;
    } else {
        v12 = ((char *)(v7)) + (v8 << 6);
    }
    *(v256_u *)v12 = *(v256_u *)local_88;
    v14 = ((char *)(v7)) + (v8 << 6);
    *(uint64_u *)(((char *)(v14)) + 32) = a4;
    *(uint32_u *)(((char *)(v14)) + 40) = v2;
    *(uint32_u *)(((char *)(v14)) + 44) = v3;
    *(uint64_u *)(((char *)(v14)) + 48) = v1;
    this->f0x94_32 = (uint32_t)a2 + 1;
    return v6 < v5;
}

void sub_1400622e0(struct s_1400622e0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v9, *v16, *v29, *v33, *v34, *v35;
    uint128_t v4, v5, v6, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v30, v31, v32, v36, v37, v38, v39, v40, v48, v49, v50, v51, v52, v53, v55, v57;
    float v7, v8, v26, v41, v42, v43, v44, v45, v46;
    int32_t v47, v54;
    uint64_t v56;

    v1 = a1->f0x104_32;
    v2 = (v1 & 0x1006d) == 0 ? (uint32_t)(((uint8_t)v1 >> 1) & 1) : 1;
    a1->f0x1_8 = v2;
    v3 = ((char *)((void *)a1)) + 192;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    a1->f0x0_8 = v7 > 1e-6f;
    if (!(v7 > 1e-6f)) {
        return;
    }
    v8 = as_f32(rsqrtss(as_u32(v7)));
    a1->f0xf0_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7);
    v9 = ((char *)((void *)a1)) + 208;
    *(uint128_t *)v9 = *(uint128_t *)v3;
    v10 = *(uint128_t *)v9;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    *(uint128_t *)v9 = v15;
    v16 = ((char *)((void *)a1)) + 176;
    *(uint128_t *)v16 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), 0x3f800000));
    a1->f0xb8_32 = 0;
    v17 = *(uint128_t *)v16;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    *(uint128_t *)v16 = v22;
    v23 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v24 = v_shuffle32x4(v_fmul32x4(v22, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    a1->f0xf4_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) ^ 0x80000000;
    if (v2 != 0) {
        v26 = 0.5f;
    } else {
        v26 = *(float_u *)a2 + 1.0f;
    }
    v27 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
    v28 = v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)a1)) + 80));
    v29 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v29 = v_fsub32x4(v23, v28);
    v30 = v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)a1)) + 96));
    v31 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v32 = v_fmul32x4(v27, v15);
    v33 = ((char *)((void *)a1)) + 128;
    *(uint128_t *)v33 = v_fsub32x4(v31, v30);
    v34 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)v34 = v_fadd32x4(v28, v23);
    v35 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v35 = v_fadd32x4(v31, v30);
    a1->f0x7c_32 = 1;
    a1->f0x8c_32 = 2;
    a1->f0x9c_32 = 1;
    a1->f0xac_32 = 2;
    v36 = v_fadd32x4(v32, *(uint128_u *)v33);
    v37 = v_fadd32x4(v32, *(uint128_u *)v35);
    v38 = v_fsub32x4(*(uint128_t *)v29, v32);
    v39 = v_fsub32x4(*(uint128_t *)v34, v32);
    v40 = insert128(v38, (uint64_t)v36, 64, 64);
    v41 = as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2));
    v42 = as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2));
    v43 = as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
    v44 = as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2));
    v45 = f32_min_x86(f32_min_x86(f32_min_x86(v42, v41), v43), v44) + -1.0f;
    v46 = f32_max_x86(f32_max_x86(f32_max_x86(v42, v41), v43), v44) + 1.0f;
    v47 = f32_to_i32_trunc(f32_round_ceil(v45));
    v48 = insert128(v36, (uint64_t)v38, 64, 64);
    v49 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v48, v48, 0, 2, 7, 5), v_shuffle32x4(v40, v40, 0, 2, 7, 5)), v_shuffle32x4(v38, v38, 0, 0, 5, 5), v_shuffle32x4(v36, v36, 0, 0, 5, 5));
    v50 = v_shuffle32x4(v39, v39, 0, 0, 5, 5);
    a1->f0x100_16 = v47;
    v51 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v50, v49), v_fcmp_olt32x4(v49, v50), 0, 5, 6, 3), v49, v50);
    v52 = v_shuffle32x4(v37, v37, 0, 0, 5, 5);
    v53 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v52, v51), v_fcmp_olt32x4(v51, v52), 0, 5, 6, 3), v51, v52);
    v54 = f32_to_i32_trunc(f32_round_ceil(v46));
    v55 = v_ftosi_rtz32x4(v_fround_rup32x4(v53));
    v56 = v_truncsats32to16x4(v55);
    v57 = ((uint128_t)v56 << 64) | v56;
    a1->f0xf8_64 = v_shuffle16x8(v57, v57, 1, 0, 2, 3, 4, 5, 6, 7);
    a1->f0x102_16 = v54;
    if ((float)(int32_t)(int16_t)(uint16_t)(v55 >> 32) > as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 3, 3))) {
        a1->f0xf8_16 = (uint16_t)(v55 >> 32) - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v56 >> 32) > as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2))) {
        a1->f0xfc_16 = (uint16_t)(v56 >> 32) - 1;
    }
    if ((float)(int32_t)(int16_t)v47 > v45) {
        a1->f0x100_16 = v47 - 1;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v53) > (float)(int32_t)(int16_t)v56), 0)) {
        a1->f0xfa_16 = (uint32_t)v56 + 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v53, v53, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v56 >> 48)) {
        a1->f0xfe_16 = (uint16_t)(v56 >> 48) + 1;
    }
    if (__builtin_expect(!!(v46 > (float)(int32_t)(int16_t)v54), 0)) {
        a1->f0x102_16 = v54 + 1;
    }
    return;
}

void class_1465261f0::vf7(uint32_t a2, void *a3)
{
    *(uint128_t *)(((char *)((void *)this)) + ((uint64_t)a2 << 6) + 160) = *(uint128_t *)a3;
    return;
}

uint128_t sub_1400626e0(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = (uint128_t)as_u32(a4);
    v2 = (uint128_t)as_u32(1.0f - a4);
    v3 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2, v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a1));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    *(uint128_t *)a3 = v8;
    return v8;
}

void class_1465261f0::vf12(uint32_t a2, float a3)
{
    *(float_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 6) + 204) = a3;
    return;
}

void class_1465261f0::vf11(uint32_t a2, float a3)
{
    *(float_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 6) + 200) = a3;
    return;
}

void sub_140062770(void *a1, struct s_140062770_1 *a2)
{
    struct s_140062770_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v19, v21;
    uint32_t v8, v10, v18, v20;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[96];
    uint8_t local_98[16];

    *(uint64_u *)&local_f8[14] = 0;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[32] = 0x3f800000;
    *(uint64_u *)&local_f8[40] = 0;
    *(uint64_u *)&local_f8[48] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[56] = 0;
    *(uint64_u *)&local_f8[64] = 0;
    *(uint64_u *)&local_f8[72] = 0x3f800000;
    *(uint128_t *)&local_f8[80] = 0;
    *(ptr_u *)local_f8 = a1;
    v1 = ((struct s_140062770_32 *)(*(ptr_u *)((uint64_t)a1 + 0x1da6e8)));
    if (__builtin_expect(!!(v1 == NULL || v1->f0xc_32 != 0), 1)) {
        return;
    }
    if ((int8_t)v1->f0x6550_8 >= 0) {
        return;
    }
    if ((int32_t)VCALL(a2, 15)(a2)   < 2) {
        return;
    }
    VCALL(a2, 5)(a2, &local_168, 0);
    VCALL(a2, 5)(a2, &local_128, 0);
    VCALL(a2, 6)(a2, &local_108, 0);
    v2 = VCALL(a2, 9)(a2, 0);
    v3 = VCALL(a2, 10)(a2, 0);
    v4 = local_128;
    v5 = local_108;
    v6 = (uint32_t)v2;
    v7 = (uint32_t)v3;
    v8 = a2->f0x80_32;
    v9 = local_168;
    local_138 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v4);
    local_148 = v9;
    if (__builtin_expect(!!((uint8_t)sub_145200f60(((struct s_142070830_0 *)(local_f8)), ((struct s_140005a50_0 *)(&local_148)), ((struct s_140005a50_0 *)(&local_138)), ((uint64_t)(sub_1452017b0)), 0, ((uint64_t)(local_98)), 0, v8) == 0), 0)) {
        v2 = 0x3dcccccd;
    }
    v10 = a2->f0x80_32;
    v11 = local_168;
    local_158 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4);
    local_118 = v11;
    if (__builtin_expect(!!((uint8_t)sub_145200f60(((struct s_142070830_0 *)(local_f8)), ((struct s_140005a50_0 *)(&local_118)), ((struct s_140005a50_0 *)(&local_158)), ((uint64_t)(sub_1452017b0)), 0, ((uint64_t)(local_98)), 0, v10) == 0), 0)) {
        v3 = 0x3dcccccd;
    }
    VCALL(a2, 11)(a2, 0, v2);
    VCALL(a2, 12)(a2, 0, v3);
    VCALL(a2, 5)(a2, &local_128, 1);
    VCALL(a2, 6)(a2, &local_108, 1);
    v12 = VCALL(a2, 9)(a2, 1);
    v13 = VCALL(a2, 10)(a2, 1);
    v14 = local_108;
    v15 = local_128;
    v16 = (uint32_t)v12;
    v17 = (uint32_t)v13;
    v18 = a2->f0x80_32;
    v19 = local_168;
    local_138 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15);
    local_148 = v19;
    if ((uint8_t)sub_145200f60(((struct s_142070830_0 *)(local_f8)), ((struct s_140005a50_0 *)(&local_148)), ((struct s_140005a50_0 *)(&local_138)), ((uint64_t)(sub_1452017b0)), 0, ((uint64_t)(local_98)), 0, v18) == 0) {
        v12 = 0x3dcccccd;
    }
    v20 = a2->f0x80_32;
    v21 = local_168;
    local_158 = v_fmuladd32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15);
    local_118 = v21;
    if (__builtin_expect(!!((uint8_t)sub_145200f60(((struct s_142070830_0 *)(local_f8)), ((struct s_140005a50_0 *)(&local_118)), ((struct s_140005a50_0 *)(&local_158)), ((uint64_t)(sub_1452017b0)), 0, ((uint64_t)(local_98)), 0, v20) == 0), 0)) {
        v13 = 0x3dcccccd;
    }
    VCALL(a2, 11)(a2, 1, v12);
    VCALL(a2, 12)(a2, 1, v13);
    return;
}

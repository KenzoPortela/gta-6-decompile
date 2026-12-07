#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14085a420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140786600.h"
#include "americas/src/sub_story/game/control/control_140786650.h"

void sub_14085a420(struct s_14085a420_0 *a1, struct class_1462e6510 *a2, struct s_14085a420_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    v256_t v1;
    float v2, v7, v9, v11, v57, v68, v69, v70, v71, v72, v73, v74, v75, v76, v88;
    uint128_t v3, v4, v5, v6, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116;
    void *v12, *v87;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(v256_u *)((void *)a2 + 64);
    v2 = as_f32(a8);
    *(v256_u *)&a1->f0x10_32 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)a1 = v1;
    v3 = *(uint128_t *)((void *)a2 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    *(uint128_t *)((void *)a1 + 48) = v5;
    v6 = sub_140786ea0(a2, a1, &local_d8, a4);
    v7 = as_f32((uint32_t)v6) + as_f32(a5);
    v8 = insert128(v6, as_u32(v7), 0, 32);
    if (a3 == NULL) {
        v9 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
    } else {
        v10 = a7;
        v11 = as_f32(a6);
        v12 = (void *)sub_140786600(a3);
        local_ec = (uint32_t)sub_1407871b0(v8, a2, v10, a3->f0x150_32, a3->f0x154_32, (uint32_t)v6, a3->f0x16c_8 == 0 ? (uint64_t)a3 + 352 : 0, v12);
        local_e8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v13 = local_d8;
        if (!(as_f32(as_u32(v11) & 0x7fffffff) > 1e-6f)) {
            v14 = *(uint128_t *)((void *)a1 + 32);
        } else {
            v15 = *(uint128_t *)a1;
            v16 = *(uint128_t *)&a1->f0x10_32;
            v14 = *(uint128_t *)((void *)a1 + 32);
            v17 = v_shuffle32x4(v_fmul32x4(v15, v13), 0, 0, 1, 2, 7);
            v18 = v_shuffle32x4(v_fmul32x4(v16, v13), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v14, v13), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
            v24 = (uint128_t)as_u32(v11 * 0.63661975f);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v27 = v_ftosi_rtz32x4(v_fadd32x4(v26, v25));
            v28 = v_sitof32x4(v27);
            v29 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
            v30 = v_fmul32x4(v29, v29);
            v31 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
            v32 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v33 = v27 & u128(0x100000001, 0x100000001);
            v34 = v_select32x4(v_eq32x4(v33, 0), v31, v32);
            v35 = v_select32x4(v_sub32x4(0, v33), v31, v32);
            v36 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), v23);
            v37 = v_fmul32x4(v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), v23);
            v38 = v_shuffle32x4(v36, v36, 3, 2, 5, 7);
            v39 = v_fsub32x4(v38, v37);
            v40 = v_fadd32x4(v37, v38);
            v13 = v_fmuladd32x4(v14, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v15)));
        }
        v41 = local_e8;
        v42 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v43 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v46 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v47 = rsqrtps(v46);
        v48 = v_shuffle32x4(v_fmul32x4(v14, v13), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v51 = v41 & v50;
        v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
        v53 = rsqrtps(v52);
        v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
        v55 = v_fmul32x4(v50, v50);
        v56 = v_fmuladd32x4(v_fmul32x4(v55, v55), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v2 = as_f32(a8);
        v57 = v2 * as_f32((uint32_t)v_select32x4(v50, v_fmuladd32x4(v_fneg32x4(v56), v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v54)));
        if (__builtin_expect(!!(as_f32((uint32_t)v41 & as_u32(v57)) > 1e-6f), 1)) {
            v58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fcmp_olt32x4(0, v61);
            v63 = v_fmul32x4(rsqrtps(v61), v58);
            v64 = v62 & v63;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v64, 0)) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v41 & v62 & v63, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v65 = v_shuffle32x4(v64, v64, 1, 1, 3, 3);
                v66 = v_shuffle64x2(v64, v64, 1, 2);
                v67 = cosf(v57);
                v68 = as_f32((uint32_t)as_u128(sinf(v57)));
                v69 = as_f32((uint32_t)v66) * v68;
                v70 = 1.0f - as_f32((uint32_t)v67);
                v71 = as_f32((uint32_t)v64) * v70;
                v72 = as_f32((uint32_t)v65) * v71;
                v73 = as_f32((uint32_t)v66) * v71;
                v74 = as_f32((uint32_t)v65) * v68;
                v75 = as_f32((uint32_t)v64) * v68;
                v76 = v70 * (as_f32((uint32_t)v65) * as_f32((uint32_t)v66));
                v77 = v_shuffle32x4(v_shuffle32x4(insert128(v64, as_u32(f32_fma(v70, as_f32((uint32_t)v64) * as_f32((uint32_t)v64), as_f32((uint32_t)v67))), 0, 32), insert128(v65, as_u32(v72 + v69), 0, 32), 0, 4, 2, 3), insert128(v66, as_u32(v73 - v74), 0, 32), 0, 1, 4, 3);
                v78 = a1->f0x0_32;
                v79 = a1->f0x8_32;
                v80 = v_shuffle32x4(v_shuffle32x4(insert128(v65, as_u32(v72 - v69), 0, 32), insert128(v65, as_u32(f32_fma(v70, as_f32((uint32_t)v65) * as_f32((uint32_t)v65), as_f32((uint32_t)v67))), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v76 + v75), 0, 32), 0, 1, 4, 3);
                v81 = a1->f0x18_32;
                v82 = v_shuffle32x4(v_shuffle32x4(insert128(v66, as_u32(v73 + v74), 0, 32), insert128(0x3f800000, as_u32(v76 - v75), 0, 32), 0, 4, 2, 3), insert128(v66, as_u32(f32_fma(v70, as_f32((uint32_t)v66) * as_f32((uint32_t)v66), as_f32((uint32_t)v67))), 0, 32), 0, 1, 4, 3);
                v83 = a1->f0x4_32;
                v84 = a1->f0x10_32;
                v85 = a1->f0x14_32;
                *(uint128_t *)a1 = v_fmuladd32x4(v82, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v77)));
                v86 = (uint32_t)v14;
                v14 = v_fmuladd32x4(v82, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
                *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v82, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v77)));
                *(uint128_t *)((void *)a1 + 32) = v14;
            }
        }
        v7 = as_f32(local_ec);
        v87 = (void *)a3->f0x40_64;
        local_c8 = *(uint128_t *)((void *)a3 + 32);
        v88 = v2 * as_f32((uint32_t)sub_14085ac60(&local_c8, v87));
        if (as_f32((uint32_t)v41 & as_u32(v88)) > 1e-6f) {
            v89 = (uint128_t)as_u32(v88 * 0.63661975f);
            v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
            v91 = (v90 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v92 = v_ftosi_rtz32x4(v_fadd32x4(v90, v91));
            v93 = v_sitof32x4(v92);
            v94 = v_fmuladd32x4(v93, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v88), (uint128_t)as_u32(v88), 0, 0, 0, 0)));
            v95 = v_fmul32x4(v94, v94);
            v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v97 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
            v98 = v92 & u128(0x100000001, 0x100000001);
            v99 = v_select32x4(v_eq32x4(v98, 0), v97, v96);
            v100 = v_select32x4(v_sub32x4(0, v98), v97, v96);
            v101 = v_select32x4(v_eq32x4(v_sub32x4(v92, v_eq32x4(v91, v91)) & u128(0x200000002, 0x200000002), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000));
            v102 = *(uint128_t *)a1;
            v103 = v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000));
            v104 = *(uint128_t *)&a1->f0x10_32;
            v105 = v_fmul32x4(v101, v102);
            v106 = v_fmul32x4(v103, v102);
            v107 = v_shuffle32x4(v105, v105, 1, 0, 7, 7);
            v108 = v_fadd32x4(v106, v107);
            v109 = v_fmul32x4(v103, v104);
            v110 = v_fmul32x4(v14, v103);
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v107, v106), v108, 0, 4, 1, 5), v_shuffle32x4(v102, v108, 2, 1, 5, 7), 2, 1, 4, 6);
            v111 = v_fmul32x4(v101, v104);
            v112 = v_fmul32x4(v14, v101);
            v113 = v_shuffle32x4(v111, v111, 1, 0, 7, 7);
            v114 = v_shuffle32x4(v112, v112, 1, 0, 7, 7);
            v115 = v_fadd32x4(v109, v113);
            v116 = v_fadd32x4(v110, v114);
            *(uint128_t *)&a1->f0x10_32 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v113, v109), v115, 0, 4, 1, 5), v_shuffle32x4(v104, v115, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v114, v110), v116, 0, 4, 1, 5), v_shuffle32x4(v14, v116, 2, 1, 5, 7), 2, 1, 4, 6);
        }
        sub_14085ae20(a1);
        v9 = a1->f0x38_f32;
    }
    a1->f0x38_f32 = f32_fma(v7 - v9, v2, v9);
    return;
}

uint128_t sub_14085ac60(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    v1 = *(uint128_t *)a1;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 1e-6f)), 0)) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)(a2 + 80);
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fmul32x4(v6, v1);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))));
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rsqrtps(v11);
        v13 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7))));
        v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_shuffle32x4(v9, v9, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
        v17 = rsqrtps(v16);
        v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
        v19 = v_fmul32x4(v14, v14);
        v20 = v_fmuladd32x4(v_fmul32x4(v19, v19), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v21 = v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v20), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v18, v20));
        v5 = v_select32x4(v_shuffle64x2(v13, v13, 1, 3), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    return v5;
}

void sub_14085ae20(void *a1)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = a1 + 32;
    v2 = *(uint128_t *)v1;
    v3 = a1 + 16;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)a1;
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = rsqrtps(v11);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v14, v_fmul32x4(v15, v15)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v5);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v4);
    v19 = rsqrtps(v8);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v2);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v18), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v20, v17), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v17, v18), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (__builtin_expect(!!(~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v8, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0), 1)) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
                v27 = v_fcmp_olt32x4(0, v11) & v18;
                v28 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                *(uint128_t *)v3 = v27;
                v29 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
                v30 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v28, v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v35 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                *(uint128_t *)v1 = v35;
                *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v29));
                return;
            }
        }
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)v3 = 0x3f80000000000000;
    *(uint64_u *)(v3 + 8) = 0;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(v1 + 8) = 0x3f800000;
    return;
}

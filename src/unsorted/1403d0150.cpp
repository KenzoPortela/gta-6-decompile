#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d0150.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140030e40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f5540.h"
#include "unsorted/1403cb700.h"
#include "unsorted/140c96050.h"
#include "unsorted/1413dba70.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/145033df0.h"
#include "unsorted/145243df0.h"
#include "unsorted/1453453d0.h"
#include "unsorted/1453454b0.h"
#include "unsorted/1453457a0.h"
#include "unsorted/14551dd20.h"

int32_t class_1463d6590::sub_1403d0150(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4, uint64_t a5)
{
    void *v1, *v51;
    uint64_t v2, v26, v115, v120, v123;
    struct s_1403d0150_32 *v3;
    struct s_1403d0150_33 *v4;
    uint32_t v5, v8, v13, v19, v25, v28, v35, v122, v129;
    uint128_t v6, v9, v11, v16, v18, v20, v24, v29, v30, v34, v47, v49, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v95, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v113, v118, v121, v124, v125, v126;
    struct s_1403d0150_34 *v7;
    float v10, v12, v14, v15, v17, v21, v22, v23, v27, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v48, v50, v80, v92, v93, v94, v96, v111, v112, v114, v127, v128;
    uint8_t v31, v116;
    struct s_1403d0150_35 *v117;
    struct s_1403d0150_36 *v119;
    uint8_t local_1bd[9];
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint32_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)this->f0x10_64;
    v2 = a5;
    v3 = (struct s_1403d0150_32 *)sub_145243f40(v1, this->f0x1c_32);
    this->sub_1403ccaa0(((struct s_140341340_1 *)(&local_148)), a3, ((void *)(v2)), 1, 0);
    v4 = (struct s_1403d0150_33 *)sub_144ecfea0(((void *)(v2)));
    v5 = v4->f0x10_32;
    local_f8 = *(uint128_t *)v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v5, 1,   &v6);
    v7 = (struct s_1403d0150_34 *)sub_145033e90(((void *)(v2)));
    v8 = v7->f0x10_32;
    local_108 = *(uint128_t *)v7;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v8, 1,   &v9);
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), 0x40490fdb, 0xc0490fdb));
    v11 = fmodf(v10 + as_f32((uint32_t)v9), 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = a4->f0x2d8_32;
    v14 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32))) - as_f32((uint32_t)v6);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, 0xc0490fdb));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    if (v13 == 3) {
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32));
    } else if (v13 == 2) {
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), insert128(v18, as_u32(as_f32((uint32_t)v18) + -6.2831855f), 0, 32), v18);
    } else if (v13 == 1) {
        v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
    }
    *(uint8_t *)local_1bd = 0;
    this->sub_1403d0d10(((struct s_1413ddc10_1 *)(local_1a8)), a3, a4, v2, (uint32_t)a2, ((uint64_t)(local_1bd)));
    v19 = *(uint32_u *)&local_1a8[16];
    local_118 = *(uint128_t *)local_1a8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v19, 1,   &v20);
    v21 = as_f32((uint32_t)sub_1403cdc30(v6, a2, a4, a3->f0x9c_32));
    v22 = as_f32((uint32_t)v20) - v21;
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v24 = fmodf(v23 + v22, 6.2831855f);
    v25 = this->f0x3c_8;
    v26 = a3->f0x9c_32;
    *(uint32_u *)&local_1bd[5] = v6;
    v27 = *(float_u *)(((char *)(v1)) + ((uint64_t)(v25 ^ 1) << 2) + 2932);
    v28 = this->f0x1c_32 - 1;
    v29 = sub_1453454b0(v7, v26, 2, v28 < 5 ? v28 : 5);
    v30 = sub_1453453d0(v29, v3->f0x44_32, v3->f0x40_32, v3->f0x48_32);
    v31 = *(uint8_t *)local_1bd;
    local_1b4 = 0;
    if (v31 == 0) {
        v32 = as_f32((uint32_t)v24) - v23;
        v33 = f32_max_x86(as_f32((uint32_t)a2), 0.0f);
        v34 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v32), 0, 32));
        v35 = f32_to_i64_trunc(f32_round_floor(v27 * v33));
        v36 = 1.0f / v27;
        if (v35 != 0) {
            v37 = 0.0f;
            v38 = 0.0f;
            for (;;) {
                v39 = v36 / (as_f32((uint32_t)v30) - v37);
                if (v39 > 1.0f) {
                    v38 = as_f32((uint32_t)v34);
                } else if (f32_max_x86(0.0f, v39) > 0.0f) {
                    v40 = 1.0f / f32_fma(v39 * v39, 0.5f, v39 + 1.0f);
                    v38 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40))), v38 - as_f32((uint32_t)v34), as_f32((uint32_t)v34));
                }
                v37 = v36 + v37;
                if (v35 == 1) {
                    v41 = v38;
                    break;
                }
                v35 = v35 - 1;
            }
        } else {
            v37 = 0.0f;
            v41 = 0.0f;
        }
        v42 = v33 - v37;
        if (v42 > 0.0f) {
            v43 = v42 / (as_f32((uint32_t)v30) - v33);
            if (v43 > 1.0f) {
                v41 = as_f32((uint32_t)v34);
            } else if (f32_max_x86(0.0f, v43) > 0.0f) {
                v44 = 1.0f / f32_fma(v43 * v43, 0.5f, v43 + 1.0f);
                v41 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44))), v41 - as_f32((uint32_t)v34), as_f32((uint32_t)v34));
            }
        }
        v45 = v41 + v21;
        v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v47 = fmodf(v46 + v45, 6.2831855f);
        v48 = as_f32((uint32_t)v47) - v46;
        sub_1403cd760(v3->f0x2c_32, v3->f0x30_32, v18, v36, (uint32_t)v30, a4->f0x78_32, (uint32_t)a2, ((uint64_t)(&local_1b4)), 0x3f800000, 0x3f800000);
        v49 = local_1b4;
        v50 = as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32)));
    } else {
        v49 = 0;
        v50 = as_f32((uint32_t)v20);
    }
    v51 = ((char *)((void *)a4)) + 160;
    v52 = *(uint128_t *)v51;
    *(uint128_t *)&local_1a8[32] = v49;
    local_158 = v52;
    v53 = v_shuffle32x4(v52, v49, -1, -1, 4, -1);
    *(uint128_t *)&local_1a8[48] = v53;
    local_168 = v53;
    sub_1453457a0(((struct s_14001b8c0_0 *)(local_1a8)), &local_168, ((struct s_140105560_49 *)(&local_158)), ((struct s_1406e8cd0_34 *)(v3)), (uint32_t)a2, ((uint64_t)(a4)));
    v54 = (uint32_t)v20;
    *(uint32_u *)&local_1bd[1] = a2;
    v55 = (uint128_t)as_u32(as_f32((uint32_t)v20) * 0.63661975f);
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = v_ftosi_rtz32x4(v_fadd32x4(v56, (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v58 = v_sitof32x4(v57);
    v59 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v58, v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v54, v54, 0, 0, 0, 0)));
    v60 = v_fmul32x4(v59, v59);
    v61 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
    v62 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v63 = v57 & u128(0x100000001, 0x100000001);
    v64 = v_select32x4(v_eq32x4(v63, 0), v61, v62);
    v65 = v_select32x4(v_sub32x4(0, v63), v61, v62);
    v66 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
    v67 = v_eq32x4(v66, v66);
    v68 = v_select32x4(v_eq32x4(v_sub32x4(v57, v67) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
    v69 = (uint128_t)as_u32(v50 * 0.63661975f);
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v_ftosi_rtz32x4(v_fadd32x4(v70, (v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v72 = v_sitof32x4(v71);
    v73 = v71 & u128(0x100000001, 0x100000001);
    v74 = v_fmuladd32x4(v72, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v72, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0)));
    v75 = v_fmul32x4(v74, v74);
    v76 = v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v74);
    v77 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v78 = v_select32x4(v_eq32x4(v73, 0), v76, v77);
    v79 = v_select32x4(v_sub32x4(0, v73), v76, v77);
    v80 = *(float_u *)&local_1bd[1];
    v81 = v_select32x4(v_eq32x4(v_sub32x4(v71, v67) & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000));
    v82 = v_fmul32x4(v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v66), 0x3f80000000000000);
    v83 = v_fmul32x4(v_select32x4(v_eq32x4(v71 & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v84 = v_fmul32x4(v_shuffle32x4(v68, v68, 1, 0, 7, 7), 0x3f800000);
    v85 = v_fmul32x4(v_shuffle32x4(v81, v81, 1, 0, 7, 7), 0x3f800000);
    v86 = v_fadd32x4(v82, v84);
    v87 = v_fsub32x4(v85, v83);
    v88 = *(uint128_t *)local_1a8;
    v89 = v_shuffle32x4(v87, v_fadd32x4(v83, v85), 0, 4, 1, 5);
    v90 = *(uint128_t *)&local_1a8[48];
    v91 = v_shuffle32x4(v89, v87, 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)a4)) + 256) = v_shuffle32x4(v_shuffle32x4(v86, v86, 0, 0, 6, 5), v_fsub32x4(v84, v82), 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v91;
    *(uint128_t *)(((char *)((void *)a4)) + 112) = v90;
    v92 = v80 * *(float_u *)&local_1a8[32];
    *(uint128_t *)(((char *)((void *)a4)) + 128) = 0;
    a4->f0x24_f32 = v92;
    v93 = v92 + *(float_u *)&local_1bd[5];
    *(uint128_t *)v51 = v88;
    v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v93), 0x40490fdb, 0xc0490fdb));
    v95 = fmodf(v94 + v93, 6.2831855f);
    v96 = as_f32((uint32_t)v95) - v94;
    v97 = v_fmul32x4(v91, v91);
    v98 = (uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v98, v98, 0, 0, 0, 0));
    v100 = rsqrtps(v99);
    v101 = v_fmul32x4(v_shuffle32x4(v89, v89, 2, 1, 6, 5), u128(0x3f80000000000000, 0x3f80000000000000));
    v102 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v91, v91, 2, 0, 5, 7))));
    v103 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v104 = v103 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v105 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v104);
    v106 = rsqrtps(v105);
    v107 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v105);
    v108 = v_fmul32x4(v103, v103);
    v109 = v_fmuladd32x4(v_fmul32x4(v108, v108), v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v110 = v_select32x4(v103, v_fmuladd32x4(v_fneg32x4(v109), v107, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v107, v109));
    v111 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v102, v102, 1, 3), v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000))) - as_f32((uint32_t)v_select32x4(insert128(v95, (uint32_t)-(int32_t)(v96 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v95, as_u32(v96), 0, 32)));
    v112 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v111), 0x40490fdb, 0xc0490fdb));
    v113 = fmodf(v112 + v111, 6.2831855f);
    v114 = as_f32((uint32_t)v113) - v112;
    sub_1403cd260(a4, v_select32x4(insert128(v113, (uint32_t)-(int32_t)(v114 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v113, as_u32(v114), 0, 32)), ((struct s_140060340_1 *)(v3)), v80, v31);
    v115 = sub_1400f6110(((struct class_1463d67a0 *)(a4->f0x380_64)));
    v116 = (uint8_t)sub_144ead850(a3) & (uint8_t)v115;
    v117 = (struct s_1403d0150_35 *)sub_144e63d10(a3->f0x9c_32);
    if (v117 == NULL) {
        v118 = 0;
    } else {
        v119 = (struct s_1403d0150_36 *)v117->f0x860_64;
        if (v119 == NULL) {
            sub_144e40a00(v117, local_1a8);
            v118 = v_fsub32x4(*(uint128_t *)local_1a8, *(uint128_u *)(((char *)((void *)v117)) + 2096));
        } else if ((v119->f0x1d_8 & 2) != 0) {
            v120 = v117->f0x688_64;
            local_1b0 = 0xffffffff00000000;
            *(uint64_u *)local_1a8 = v120;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v121);
            v122 = (uint32_t)(uint16_t)v121 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v117))->vf47(local_1a8, &local_1b0, v122) == 0) {
                sub_144e40a00(v117, local_1a8);
                v118 = v_fsub32x4(*(uint128_t *)local_1a8, *(uint128_u *)(((char *)((void *)v117)) + 2096));
            } else {
                sub_144e40a00(v117, local_1a8);
                local_128 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                sub_144dc3790(&local_128, &local_168);
                v123 = local_1b0;
                local_138 = local_168;
                sub_14551dd20(v123, &local_158, &local_138, v122);
                v118 = v_fsub32x4(*(uint128_t *)local_1a8, local_158);
            }
        } else {
            sub_144e40a00(v117, local_1a8);
            v118 = v_fsub32x4(*(uint128_t *)local_1a8, *(uint128_u *)(((char *)((void *)v117)) + 2096));
        }
    }
    v124 = v_fmul32x4(v118, v118);
    if (v116 != 0) {
        v125 = v_shuffle32x4(v124, 0, 0, 1, 2, 7);
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)));
    } else {
        v127 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)));
    }
    v128 = as_f32(rsqrtss(as_u32(v127)));
    a4->f0x374_32 = 0;
    a4->f0x368_32 = 0;
    v129 = (uint32_t)-(int32_t)(1.1754944e-38f <= v127) & as_u32(f32_fma(f32_fma(v128 * v128 * v127, -0.5f, 0.5f), v128, v128) * v127);
    a4->f0xb0_32 = v129;
    a4->f0xec_32 = v129;
    a4->f0xf0_32 = local_148;
    return 0;
}

void class_1463d6590::sub_1403d0d10(struct s_1413ddc10_1 *a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint8_t local_1[1];

    this->sub_1413ddc10(a2, a3, a4, a5, a6, ((uint64_t)(local_1)), a7);
    return;
}

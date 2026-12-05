#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14116c200.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1404b8f10.h"
#include "unsorted/1404ddea0.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140c3e170.h"
#include "unsorted/140d83970.h"
#include "unsorted/140f975c0.h"
#include "unsorted/1410bf760.h"
#include "unsorted/1417773b0.h"
#include "unsorted/141885e90.h"
#include "unsorted/14192a9a0.h"
#include "unsorted/141b8a0a0.h"
#include "unsorted/141b8a0e0.h"
#include "unsorted/141cc90c0.h"
#include "unsorted/142fec420.h"
#include "unsorted/1440c8c70.h"
#include "unsorted/1440c8cc0.h"
#include "unsorted/1440c8cd0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f662d0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/144fb8210.h"
#include "unsorted/14526a080.h"
#include "unsorted/145311e80.h"
#include "unsorted/145436af0.h"
#include "unsorted/145454e50.h"

void sub_14116c200(struct s_14116c220_0 *a1)
{
    sub_14116c360(a1);
    sub_14116c220(a1); return;
}

void sub_14116c220(struct s_14116c220_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    float v5, v9;
    uint128_t v6, v7;
    struct s_14116c220_32 *v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x14_32;
    if ((int16_t)v1 >= 0) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 != 0) {
        v3 = *(uint32_u *)(v2 + 156);
        if ((uint8_t)sub_144e72540(v3) != 0) {
            if ((uint8_t)sub_1417785d0(a1->f0xc08_32) != 0) {
                v4 = (void *)a1->f0xbb0_64;
                if (v4 != NULL) {
                    local_68 = *(uint128_t *)(v2 + 112);
                    sub_144dc3790(&local_68, &local_48);
                    local_78 = *(uint128_t *)(v4 + 112);
                    sub_144dc3790(&local_78, &local_58);
                    v5 = *(float_u *)&g_1499f74f8;
                    v6 = v_fsub32x4(local_48, local_58);
                    v7 = v_fmul32x4(v6, v6);
                    if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                        v8 = (struct s_14116c220_32 *)sub_144e63d10(v3);
                        if (v8 != NULL) {
                            v8->f0x225_8 = v8->f0x225_8 | 0x10;
                            v9 = as_f32((uint32_t)sub_142ff2260(*(uint8_t *)(v2 + 48) == 3 ? v2 : 0));
                            if (!(v9 >= 0.0f)) {
                                return;
                            }
                            v8->f0x918_f32 = v9;
                            return;
                        }
                    }
                }
            }
        }
    }
    a1->f0x14_32 = v1 & 0xffff7fff;
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)((void *)a1 + 24, 47); return;
    }
    return;
}

void sub_14116c360(struct s_14116c360_0 *a1)
{
    uint64_t r12;
    struct s_14116c360_32 *v1;
    bool v2;
    uint64_t v3, v13, v27, v85, v108;
    uint128_t v4, v5, v6, v7, v22, v23, v24, v25, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41,
        v42, v43, v44, v46, v47, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v88, v89,
        v90, v91, v94, v97, v100, v103, v106, v107, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v124, v128, v129;
    uint32_t v8, v9, v11, v15, v16, v17, v20, v52, v87;
    void *v10, *v18, *v19, *v26, *v29, *v83, *v84, *v105, *v130;
    uint8_t v12, v36, v50;
    struct s_14116c360_33 *v14;
    struct s_14116c360_34 *v21;
    struct s_140264ac0_0 *v28;
    float v45, v48, v92, v93, v95, v96, v98, v99, v101, v102, v104, v109, v123, v125, v126, v127;
    uint16_t v49;
    struct s_14116c360_35 *v86;
    uint8_t local_188[64];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_14116c360_32 *)a1->f0x1100_64;
    if (v1 == NULL) {
        sub_140f98620(a1, 0); return;
    }
    if ((uint8_t)sub_141b8a0a0(v1) == 0) {
        sub_140f98620(a1, 0); return;
    }
    if ((v1->f0x0_8 & 1) != 0) {
        sub_1440c8c70(v1, (void *)a1 + 400);
    }
    v2 = (uint8_t)sub_145311e80((void *)v1 + 16) == 0;
    if (v2) {
        if ((v1->f0x0_8 & 8) == 0) {
            v3 = __clobbered_rdx;
            sub_140f98620(a1, (v3 & 0xffffffffffffff00) | 1); return;
        }
        v4 = *(uint128_t *)((void *)a1 + 4640);
        v5 = *(uint128_t *)((void *)a1 + 4624);
        v6 = *(uint128_t *)((void *)a1 + 4608);
        v7 = *(uint128_t *)((void *)a1 + 4592);
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0))) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v7, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000), 31)) & 7) == 0) {
            v3 = __clobbered_rdx;
            sub_140f98620(a1, (v3 & 0xffffffffffffff00) | 1); return;
        }
    }
    v8 = v1->f0x70_32;
    if (v8 == 0) {
        v3 = __clobbered_rdx;
    } else {
        v9 = *(uint32_u *)&g_14abbef40;
        if ((uint32_t)sub_144dc06d0(a1->f0x1108_32, v9) > v8) {
            sub_140f98620(a1, 0); return;
        }
        v3 = v9;
    }
    if ((uint8_t)sub_1440c8cc0() == 0) {
        sub_140f98620(a1, (v3 & 0xffffffffffffff00) | 1); return;
    }
    v10 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v10 == NULL) {
        sub_140f98620(a1, (v3 & 0xffffffffffffff00) | 1); return;
    }
    if (*(uint8_t *)(v10 + 48) != 3) {
        sub_140f98620(a1, (v3 & 0xffffffffffffff00) | 1); return;
    }
    if (!v2) {
        v11 = v1->f0x38_32;
        v12 = 1;
        v13 = (uint64_t)v11 & 0x1ffff;
        if (v13 == 0x1ffff) {
            v3 = v11;
            goto L_b31;
        }
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            v3 = v11;
            goto L_b31;
        }
        v15 = v11 >> 22;
        v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v16 >> 17) & 0x3ff) != v15) {
            v3 = v15;
            goto L_b31;
        }
        v17 = v14->f0x30_32;
        if ((v16 & v17) != v17) {
            v3 = v17;
            goto L_b31;
        }
        v18 = (void *)v14->f0x0_64;
        if (v18 == NULL) {
            v3 = v17;
            goto L_b31;
        }
        v19 = v18 + (uint32_t)v13 * v14->f0x8_32;
        v20 = *(uint32_u *)(v19 + 156);
        if (sub_144de6230(v20) == (uint64_t)v10) {
            r12 = 0;
        } else if ((uint8_t)sub_144f662d0(v19) == 0) {
            r12 = (r12 & 0xffffffffffffff00) | 1;
        } else {
            r12 = 0;
        }
        if (*(uint8_t *)(v19 + 48) == 4) {
            v21 = (struct s_14116c360_34 *)sub_144fa4a90(v20);
            if (v21 != NULL) {
                if ((((v21->f0x2d_8 & 0x10) == 0) & (uint8_t)r12) == 0) {
                    v3 = __clobbered_rdx;
                    goto L_b28;
                }
                v3 = __clobbered_rdx;
                goto L_b31;
            }
        }
        if ((uint8_t)r12 != 0) {
            v3 = __clobbered_rdx;
            goto L_b31;
        }
        v3 = __clobbered_rdx;
    }
L_b28:
    if ((v1->f0x0_8 & 8) == 0) {
        sub_140f98620(a1, 0); return;
    }
    v22 = *(uint128_t *)((void *)a1 + 4640);
    v23 = *(uint128_t *)((void *)a1 + 4624);
    v24 = *(uint128_t *)((void *)a1 + 4608);
    v25 = *(uint128_t *)((void *)a1 + 4592);
    if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(0, v_fadd32x4(v22, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v23, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0))) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v24, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v24, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v25, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000), 31)) & 7) == 0) {
        sub_140f98620(a1, 0); return;
    }
    v12 = 0;
L_b31:
    v26 = v10 + 156;
    v27 = sub_144e6ea40(*(uint32_u *)v26);
    if (v27 == 0) {
        sub_140f98620(a1, (v3 & 0xffffffffffffff00) | 1); return;
    }
    v28 = (struct s_140264ac0_0 *)sub_144e6e9f0(v27);
    v29 = v10 + 112;
    local_e8 = *(uint128_t *)v29;
    sub_144dc3790(&local_e8, local_148);
    if (v12 == 0) {
        v30 = *(uint128_t *)((void *)a1 + 4592);
        v31 = *(uint128_t *)((void *)a1 + 4608);
        v32 = *(uint128_t *)((void *)a1 + 4624);
        v33 = *(uint128_t *)((void *)a1 + 4640);
    } else {
        sub_141cc90c0(local_188, v10, v1, 0);
        v30 = *(uint128_t *)local_188;
        v31 = *(uint128_t *)&local_188[16];
        v32 = *(uint128_t *)&local_188[32];
        v33 = *(uint128_t *)&local_188[48];
    }
    *(uint128_t *)((void *)a1 + 4592) = v30;
    *(uint128_t *)((void *)a1 + 4608) = v31;
    *(uint128_t *)((void *)a1 + 4624) = v32;
    *(uint128_t *)((void *)a1 + 4640) = v33;
    v34 = v_shuffle32x4(v33, (uint128_t)*(uint32_u *)&local_148[8], 0, 1, 4, 3);
    v35 = *(uint128_t *)local_148;
    v36 = (uint8_t)sub_141b8a0e0(v10, &local_128, 1);
    if (v36 == 0 && (v1->f0x0_8 & 0x40) == 0) {
        v3 = __clobbered_rdx;
        sub_140f98620(a1, (v3 & 0xffffffffffffff00) | 1); return;
    }
    v37 = v_fsub32x4(v34, v35);
    v38 = local_128;
    v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v1->f0xa8_32;
    local_108 = v38;
    v44 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41) & v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
    local_f8 = v44;
    if ((uint8_t)sub_1440c8cd0(&local_f8, &local_108, v43) == 0) {
        v3 = (uint64_t)&local_108;
        sub_140f98620(a1, (v3 & 0xffffffffffffff00) | 1); return;
    }
    v45 = v1->f0x7c_f32;
    if (v45 > 0.0f) {
        v46 = v_fsub32x4(v35, v34);
        v47 = v_fmul32x4(v46, v46);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > v45 * v45) {
            v3 = (uint64_t)&local_108;
            sub_140f98620(a1, (v3 & 0xffffffffffffff00) | 1); return;
        }
    }
    v48 = v1->f0x78_f32;
    v49 = v1->f0x0_16;
    if (((((uint8_t)v49 & 0x20) == 0) & !(0.0f >= v48)) != 1) {
        v50 = 1;
        v51 = v44;
    } else {
        v52 = ((uint32_t)v49 >> 12) & 1;
        if (v52 != 0) {
            v50 = v52;
            v51 = v44;
        } else if (v36 != 1) {
            v50 = v52;
            v51 = v44;
        } else {
            v53 = v_fmul32x4(v38, u128(0x4120000041200000, 0x4120000041200000));
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_shuffle32x4(v_fmul32x4(v37, v53), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v59 = rcpps(v58);
            v60 = v_fsub32x4(v_fmuladd32x4(v53, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v58) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35), v34);
            if ((int8_t)v49 < 0) {
                v61 = (uint64_t)v60;
                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = rsqrtps(v64);
                v66 = (uint64_t)v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61), v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v37);
                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            } else {
                v68 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) > v48 * v48)) {
                    v50 = ((uint32_t)v49 & 4) >> 2;
                    v51 = v44;
                    goto L_b50;
                }
                v70 = v_shuffle32x4(v_fmul32x4(v60, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), u128(0x80000000bf800000, 0x8000000080000000), v60);
                v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = rsqrtps(v75);
                v77 = v_fmul32x4(v_fmul32x4(v72, v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v66 = (uint64_t)v_fadd32x4(v37, v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), v75), v77, v72));
                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            }
            v80 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = rsqrtps(v81);
            v50 = 1;
            v51 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v66);
        }
    }
L_b50:
    if (((uint8_t)v49 & 4) != 0) {
        v83 = (void *)a1 + 4392;
        if (a1->f0x113c_32 != 1) {
            sub_14004cf50(v83, 0xa3fdf1cf, v10);
        }
        *(uint8_t *)local_188 = 1;
        sub_1404b8f10(v83, local_188);
    } else if (a1->f0x113c_32 == 1) {
        v84 = (void *)a1 + 4392;
        *(uint8_t *)local_188 = 0;
        sub_1404b8f10(v84, local_188);
        sub_145436af0(v84);
    }
    if (v50 == 0) {
        if (a1->f0x1124_32 == 1) {
            sub_140d83a90((void *)a1 + 4368);
        }
    } else {
        v85 = sub_144d9f7c0(*(uint32_u *)v26);
        if (v85 != 0) {
            v86 = (struct s_14116c360_35 *)sub_144ecfea0(v85);
            v87 = v86->f0x10_32;
            local_118 = *(uint128_t *)v86;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v87, 1,   &v88);
            v89 = atan2f(v51 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v51, v51, 1, 1, 3, 3));
            if ((v1->f0x0_8 & 0x10) != 0) {
                v90 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) > 1e-6f) {
                    v92 = *(float_u *)&g_1499f7494;
                    v93 = *(float_u *)&g_1499f7490;
                    v94 = v_fmul32x4(v38, v44);
                    v95 = *(float_u *)&g_1499f749c;
                    v96 = *(float_u *)&g_1499f7498;
                    v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v98 = v92 - v93;
                    if (v98 >= 1e-6f) {
                        v99 = (as_f32((uint32_t)v97) - v93) / v98;
                        v100 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v99 < 0.0f) & as_u32(f32_min_x86(1.0f, v99))), v95 - v96, v96));
                    } else {
                        v100 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v92 <= as_f32((uint32_t)v97)), (uint128_t)as_u32(v95), (uint128_t)as_u32(v96));
                    }
                    v101 = as_f32((uint32_t)v89) - as_f32((uint32_t)v88);
                    v102 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v101), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v103 = fmodf(v102 + v101, 6.2831855f);
                    v104 = as_f32((uint32_t)v103) - v102;
                    v89 = sub_145454e50(v88, v89, insert128(v100, as_u32(as_f32((uint32_t)v100) * as_f32((uint32_t)v_select32x4(insert128(v103, (uint32_t)-(int32_t)(v104 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v103, as_u32(v104), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0, 32));
                }
            }
            *(uint128_t *)local_188 = 0;
            *(uint64_u *)&local_188[16] = 0x3f00000000000000;
            *(uint8_t *)&local_188[24] = 2;
            sub_144e2d0f0(local_188, v89);
            v105 = (void *)a1 + 4368;
            if (a1->f0x1124_32 != 1) {
                sub_140c3e170(v105, 0x9ab23986, v10);
            }
            sub_144fb8210(local_188, &local_138, 0);
            sub_1404ddea0(v105, &local_138);
            sub_144fb81a0(local_188, &local_138, 0);
            v38 = local_138;
        }
    }
    v106 = sub_144e2d5a0((void *)v1 + 132, v10, local_188, 0, 0);
    v107 = sub_144e2d5a0((void *)v1 + 148, v10, local_188, 0, 0);
    if (!(as_f32((uint32_t)sub_144e2d5a0(&g_14a94ff78, v10, local_188, 0, 0)) > as_f32((uint32_t)v106))) {
        if (!(as_f32((uint32_t)sub_144e2d5a0(&g_14a94ff78, v10, local_188, 0, 0)) > as_f32((uint32_t)v107))) {
            if (a1->f0x1154_32 != 1) goto L_b85;
            sub_140d83a90((void *)a1 + 4416);
            goto L_b85;
        }
    }
    v108 = sub_144d9f7c0(*(uint32_u *)v26);
    if (v108 != 0) {
        v109 = f32_min_x86(as_f32((uint32_t)v107), as_f32((uint32_t)sub_144e2d5a0(sub_144edcaf0(v108), v10, local_188, 0, 0)));
        if (!(as_f32((uint32_t)sub_144e2d5a0(&g_14a94ff78, v10, local_188, 0, 0)) > as_f32((uint32_t)v106))) {
            v110 = insert128(v107, as_u32(v109), 0, 32);
        } else {
            v111 = *(uint128_t *)v29;
            v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v113 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) > 1e-6f)) {
                v115 = *(uint128_t *)(v10 + 64);
                v116 = *(uint128_t *)(v10 + 96);
                v38 = *(uint128_t *)(v10 + 80);
            } else {
                v117 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                v118 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                v115 = v_fmuladd32x4(v118, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v117, 0x3f800000));
                v116 = v_fmuladd32x4(v_fneg32x4(v117), v_shuffle32x4(v115, v115, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 1, 2, 4, 7), v118));
            }
            v119 = v_fsub32x4(v34, v_fmuladd32x4(v_shuffle64x2(v112, v112, 1, 3), 0x4200000042000000, v111));
            v120 = v_shuffle32x4(v115, v116, 0, 4, 1, 5);
            v121 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
            v122 = (uint32_t)v119;
            v123 = v1->f0x78_f32;
            v124 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v115, v116, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v120, v121, 2, 6, 3, 7), v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v120, v121, 0, 4, 1, 5), v_shuffle32x4(v122, v122, 0, 0, 0, 0))));
            v125 = f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle32x4(v124, v124, 1, 1, 3, 3)) - v123);
            v126 = f32_max_x86(0.0f, *(float_u *)(v1->f0xa4_f32 > 0.0f ? (uint64_t)&v1->f0xa4_32 : (uint64_t)&v1->f0x7c_32)) - v123;
            if (v126 >= 1e-6f) {
                v127 = v125 / v126;
                v128 = ~(uint128_t)(uint32_t)-(int32_t)(v127 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v127)), 0, 32);
            } else {
                v128 = (uint128_t)(uint32_t)-(int32_t)(v126 <= v125) & 0x3f800000;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)&g_1499f74a4, v128,   &v129);
            v110 = insert128(v107, as_u32(f32_fma(as_f32((uint32_t)v129), v109 - as_f32((uint32_t)v106), as_f32((uint32_t)v106))), 0, 32);
        }
        v130 = (void *)a1 + 4416;
        if (a1->f0x1154_32 != 1) {
            sub_14192a9a0(v130, 0x5b0a160, v10);
        }
        *(uint32_u *)local_188 = v110;
        *(uint64_u *)&local_188[8] = 0x500000000;
        sub_1409c7a60(local_188, v110);
        *(uint32_u *)&local_188[4] = 0x3f000000;
        sub_1418875a0(v130, local_188);
    }
L_b85:
    if (a1->f0x113c_32 == 1 || a1->f0x1124_32 == 1 || a1->f0x1154_32 == 1) {
        *(uint8_t *)local_188 = 1;
        sub_140264ac0(v28, 0x57b0b26ee, local_188, 2);
        return;
    }
    v3 = __clobbered_rdx;
    sub_140f98620(a1, (v3 & 0xffffffffffffff00) | 1); return;
}

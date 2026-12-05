#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140650ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073c90.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401648f0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140388080.h"
#include "unsorted/1403c95a0.h"
#include "unsorted/1407b96d0.h"
#include "unsorted/140823bd0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140f99810.h"
#include "unsorted/14134a000.h"
#include "unsorted/141869b00.h"
#include "unsorted/141a3a670.h"
#include "unsorted/141ca1fd0.h"
#include "unsorted/142077030.h"
#include "unsorted/143340310.h"
#include "unsorted/143af9fe0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145254e00.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145352350.h"

void sub_140650ba0(struct s_140650ba0_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_140650ba0_32 *v1;
    uint64_t v2, v53, v96;
    uint128_t v3, v4, v6, v14, v16, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52,
        v56, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95;
    float v5, v12, v13, v15, v21;
    struct s_140650ba0_33 *v7;
    struct s_140650ba0_34 *v8;
    struct s_140823d40_2 *v9;
    uint16_t v10;
    struct s_140650ba0_36 *v11, *v55, *v62;
    void *v18, *v57;
    v256_t v50, v93;
    uint32_t v54;
    uint8_t local_148[16];
    uint8_t local_138[64];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_140650ba0_32 *)sub_145310cd0(a1->f0x8_64);
    if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
        return;
    }
    v2 = a1->f0x28_64;
    if ((v2 >> 57) & 1) {
        sub_140f998e0(local_138, v1, 0);
        v3 = *(uint128_t *)local_138;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = *(float_u *)&g_1499f75e8;
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            sub_145353900(a1, 57);
            sub_141ca2310(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
        v2 = a1->f0x28_64;
        a3 = __clobbered_xmm2;
    }
    v7 = (struct s_140650ba0_33 *)a1->f0x18_64;
    if ((v2 & 0x100000004) == 4) {
        if (v7 == NULL || (v7->f0x60_8 & 0x10) == 0) {
            v8 = (struct s_140650ba0_34 *)sub_141869b30(v1->f0x9c_32);
            if (v8 == NULL || (v8->f0x58_8 & 8) == 0) {
                local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_e8, &local_b8);
                local_f8 = local_b8;
                if ((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_f8, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) != 0) {
                    *(ptr_u *)local_138 = local_148;
                    *(ptr_u *)&local_138[8] = (void *)sub_143afd730;
                    *(ptr_u *)local_148 = a1;
                    *(ptr_u *)&local_138[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_148[8] = v1;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_138)));
                    return;
                }
                v2 = a1->f0x28_64;
                a3 = __clobbered_xmm2;
            }
        }
    }
    if (((uint32_t)v2 & 0x2000100) == 256) {
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v9 == NULL) {
            v1->f0x90_8 = *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 268);
        } else if ((uint8_t)sub_140823d40(a1->f0x8_64, v2, v9, 0) == 0) {
            v1->f0x90_8 = *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 268);
        } else if (v1->f0x90_8 != 255) {
            v1->f0x90_8 = 255;
        }
    }
    if (v7 == NULL) {
        sub_142077030(a1);
        return;
    }
    v10 = v7->f0x60_64;
    v11 = (struct s_140650ba0_36 *)a1->f0x20_64;
    if ((v10 >> 11) & 1 || (v11 != NULL && (v11->f0xf9_8 & 1) != 0)) {
        v12 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943788 * -0.0010471976f;
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v14 = fmodf(v13 + v12, 6.2831855f);
        v15 = as_f32((uint32_t)v14) - v13;
        v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
        v17 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v12), insert128(a3, as_u32(v12), 0, 32), v16), v16);
        if (v11 == NULL) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf48(v17);
        } else {
            v18 = (void *)v1->f0x20_64;
            v19 = v_fadd32x4(*(uint128_t *)(((char *)(v18)) + 64), *(uint128_u *)(((char *)(v18)) + 48));
            sub_143340f70(v11, local_148, 1);
            if ((v2 & 0x100000000) != 0) {
                *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a1)) + 288);
            }
            v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v19);
            if (((uint8_t)v10 & 8) != 0) {
                *(uint32_u *)local_138 = 0;
                v21 = a1->f0xe4_f32;
                if (0.0f > v21) {
                    local_c8 = *(uint128_t *)local_148;
                    sub_1407b96d0(&local_c8, ((char *)((void *)a1)) + 228, 2.0f, 0, 1);
                    v21 = a1->f0xe4_f32;
                }
                if (v21 >= 0.0f) {
                    local_d8 = *(uint128_t *)local_148;
                    if ((uint8_t)sub_14134a000(&local_d8, local_138, 2.0f, 0) != 0) {
                        *(float_u *)&local_148[8] = *(float_u *)local_138 - a1->f0xe4_f32 + *(float_u *)&local_148[8];
                    }
                }
            }
            v22 = (uint32_t)v17;
            v23 = (uint128_t)as_u32(as_f32((uint32_t)v17) * 0.63661975f);
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
            v27 = v_sitof32x4(v26);
            v28 = v26 & u128(0x100000001, 0x100000001);
            v29 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
            v30 = v_fmul32x4(v29, v29);
            v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v32 = v_fmuladd32x4(v_fmul32x4(v29, v30), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
            v33 = v_select32x4(v_eq32x4(v28, 0), v32, v31);
            v34 = v_select32x4(v_sub32x4(0, v28), v32, v31);
            v35 = v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
            v36 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
            v37 = v_shuffle32x4(v_shuffle32x4(0, v36, 4, 1, 2, 3), v35, 0, 4, 1, 5);
            v38 = v_shuffle32x4(v_shuffle32x4(0, v35 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v36, 0, 4, 1, 5);
            v39 = v_fmul32x4(v37, 0);
            v40 = v_fmuladd32x4(v38, 0, v37);
            v41 = v_fadd32x4(v38, v39);
            v42 = v_fadd32x4(v_fmuladd32x4(v38, 0, v39), u128(0x3f8000003f800000, 0x0));
            v43 = (uint32_t)v20;
            v44 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            v45 = (uint32_t)v40;
            v46 = (uint32_t)v41;
            v47 = (uint32_t)v44;
            v48 = (uint32_t)v42;
            v49 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)local_148)));
            v50 = *(v256_u *)(((char *)((void *)v1)) + 64);
            *(v256_u *)&local_138[32] = *(v256_u *)(((char *)((void *)v1)) + 96);
            *(v256_u *)local_138 = v50;
            *(uint128_t *)local_138 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
            v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v52 = v_fround_rtz32x4(v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51)));
            v53 = v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
            *(uint128_t *)&local_138[48] = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), ((uint128_t)v53 << 64) | v53, 0, 1, 2, 4);
            *(uint128_t *)&local_138[16] = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v46, v46, 0, 0, 0, 0)))), *(uint128_u *)&local_138[16], 0, 1, 2, 7);
            *(uint128_t *)&local_138[32] = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v48, v48, 0, 0, 0, 0)))), *(uint128_u *)&local_138[32], 0, 1, 2, 7);
            VCALL(v1, 46)(v1, local_138, 1, 1, 0);
        }
    }
    v54 = v7->f0x60_64;
    if (!((v54 >> 12) & 1)) {
        v55 = (struct s_140650ba0_36 *)a1->f0x20_64;
        if (v55 == NULL || (v55->f0xf9_8 & 2) == 0) {
            sub_142077030(a1);
            return;
        }
    }
    v56 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v57 = ((char *)((void *)v1)) + 96;
    v58 = *(uint128_t *)v57;
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v60 = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v56);
    sub_144f2b0e0(local_148);
    v61 = v_fsub32x4(*(uint128_t *)local_148, v60);
    if (!((v54 >> 18) & 1)) {
        v62 = (struct s_140650ba0_36 *)a1->f0x20_64;
        if (v62 == NULL || (v62->f0xf8_8 & 0x90) == 0) {
            v63 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v61);
            v68 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
            v69 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
            v70 = v_fmuladd32x4(v69, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v68, 0x3f800000));
            v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v75 = v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
            v76 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 2, 4, 7), v69));
            goto L_b42;
        }
    }
    v77 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = rsqrtps(v79);
    v76 = v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
    v81 = v_shuffle32x4(v_fmul32x4(v76, v61), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fmuladd32x4(v_fneg32x4(v76), v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), v61);
    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = rsqrtps(v86);
    v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v83);
    v88 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7)), v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_shuffle32x4(v76, v76, 2, 0, 5, 7)));
    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = rsqrtps(v91);
    v75 = v_fmul32x4(v88, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92));
L_b42:
    v93 = *(v256_u *)v57;
    *(v256_u *)local_138 = *(v256_u *)(((char *)((void *)v1)) + 64);
    *(uint128_t *)local_138 = v75;
    *(v256_u *)&local_138[32] = v93;
    v94 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v95 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v94, v94), v60));
    v96 = v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
    *(uint128_t *)&local_138[48] = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), ((uint128_t)v96 << 64) | v96, 0, 1, 2, 4);
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v67, *(uint128_u *)&local_138[16], 0, 1, 2, 7);
    *(uint128_t *)&local_138[32] = v_shuffle32x4(v76, *(uint128_u *)&local_138[32], 0, 1, 2, 7);
    VCALL(v1, 46)(v1, local_138, 1, 1, 0);
    sub_142077030(a1);
    return;
}

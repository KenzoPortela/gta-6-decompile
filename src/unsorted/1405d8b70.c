#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d8b70.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402897c0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140a8ad60.h"
#include "unsorted/140c9a160.h"
#include "unsorted/1430c8a00.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144faf080.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1453ecc10.h"
#include "unsorted/1453ed040.h"
#include "unsorted/1454b2dd0.h"

void sub_1405d8b70(struct s_1405d8b70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v13, v14, v15, v17, v18, v19, v22, v23, v25, v26, v29, v30;
    struct s_1405d8b70_32 *v2;
    struct s_1453ecc10_0 *v6;
    uint64_t v7, v8, v10, v27, v81, v82;
    struct s_14081b050_1 *v11;
    struct s_1405d8b70_33 *v12;
    struct s_1405d8b70_34 *v16;
    struct s_144e40a00_0 *v20;
    uint128_t v21, v24, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    struct s_1405d8b70_35 *v28;
    struct s_1450cb0e0_0 *v80;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_f8[48];

    if ((a1->f0x484_8 & 0x10) != 0) {
        return;
    }
    v1 = a1->f0x2b0_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (struct s_1453ecc10_0 *)sub_144faf160(*(uint32_u *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 156));
    if (v6 != NULL) {
        sub_1453ecc10(v6);
    }
    v7 = sub_1453ed040(a1->f0x394_32);
    sub_1454b2dd0((void *)a1 + 80, (uint32_t)v7);
    v8 = sub_1453ed040(a1->f0x394_32);
    sub_1454b2dd0((void *)a1 + 192, (uint32_t)v8);
    a1->f0x380_32 = *(uint32_u *)&g_14abbef44;
    v9 = a1->f0x2b0_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_14081b050_1 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    sub_14081b050(local_168, v11, a1->f0x340_32, (uint16_t)a1->f0x344_32, (void *)a1 + 752);
    *(uint128_t *)((void *)a1 + 736) = *(uint128_t *)local_168;
    v15 = a1->f0x2b0_32;
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
    v17 = v15 & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    v19 = v16->f0x30_32;
    v20 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((((v15 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v19) ^ v19)) == 0 ? v16->f0x8_32 * v17 + v16->f0x0_64 : 0) + 156));
    if (v20 == NULL) {
        local_178 = 0;
        local_188 = 0;
        v21 = local_178;
        local_198 = local_188;
        local_1a8 = v21;
        v22 = v15;
        v23 = v17;
    } else {
        sub_144e40a00(v20, &local_178);
        sub_144fe4920(v20, &local_188);
        v24 = local_178;
        v25 = a1->f0x2b0_32;
        v26 = v25 & 0x1ffff;
        local_198 = local_188;
        local_1a8 = v24;
        if (v26 == 0x1ffff) {
            v27 = 0;
            goto L_b14;
        }
        v22 = v25;
        v23 = v26;
    }
    v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
    if (v28 == NULL) {
        v27 = 0;
    } else {
        v29 = v28->f0x30_32;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v23 << 2));
        v27 = (((v22 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v23 * v28->f0x8_32 + v28->f0x0_64 : 0;
    }
L_b14:
    v31 = *(uint128_t *)(v27 + 96);
    v32 = *(uint128_t *)(v27 + 80);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v31), u128(0x3f800000, 0x0));
    v40 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v41 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v42 = v_fmuladd32x4(v_fneg32x4(v41), v34, v_fmul32x4(v33, v40));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v46 = rsqrtps(v45);
        v47 = v_fmul32x4(v45, v_fmul32x4(v46, v46));
        v48 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v47, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
    } else {
        v49 = v_fmuladd32x4(u128(0x3f800000, 0x0), v41 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v40));
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v52) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v53 = rsqrtps(v52);
            v54 = v_fmul32x4(v52, v_fmul32x4(v53, v53));
            v48 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v54, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
        } else {
            v55 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v34, v_fmul32x4(v33, 0x3f800000));
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v48 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v58), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55), 0x3f800000);
        }
    }
    v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7)), v40, v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v41));
    v61 = v_shuffle32x4(v39, v_shuffle32x4(v48, v60, 0, 5, 2, 3), 4, 5, 2, 3);
    v62 = v_shuffle32x4(v_shuffle32x4(v48, v60, 4, 5, 2, 3), v39, 0, 5, 2, 3);
    v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 4);
    v64 = v_fadd32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 6), v_shuffle32x4(v61, v61, 1, 2, 4, 5));
    v65 = v_fadd32x4(v64, v_shuffle32x4(v61, v61, 0, 1, 6, 4));
    v66 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v61, v64), v65, 0, 1, 2, 7));
    v67 = rsqrtps(v66);
    v68 = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
    v69 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
    v70 = v_shuffle32x4(v_shuffle32x4(v60, v39, 4, 5, 2, 3), v48, 2, 0, 5, 4);
    v71 = (uint32_t)v48;
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = v_fadd32x4(v70, v63);
    v74 = v_fsub32x4(v70, v63);
    v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v76 = v_shuffle32x4(v73, v74, 4, 1, 2, 3);
    v77 = v_shuffle32x4(v73, v74, 0, 5, 2, 3);
    v78 = (uint32_t)v75;
    v79 = (uint32_t)v_fcmp_olt32x4(0, v65);
    *(uint128_t *)local_f8 = v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_shuffle32x4(v74, v66, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v68, v69) & v_fcmp_olt32x4(v72, v69), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v73, v74, 1, 0, 6, 6), v66, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v72, v68), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v77, v77, 1, 2), v66, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 2, 5, 4), v66, 4, 1, 2, 3)))));
    *(uint128_t *)&local_f8[32] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v32, v_shuffle32x4(v31, v32, 3, 0, 7, 4), 3, 3, 4, 6));
    *(uint128_t *)&local_f8[16] = *(uint128_t *)(v27 + 112);
    sub_1430cb870(a1, local_168, local_f8, &local_1a8, &local_198, 0, 0xffffffff);
    v80 = *(ptr_u *)local_168;
    if (v80 != NULL && (uint64_t)v80 != a1->f0x50_64) {
        v81 = sub_140c9a160(v80, *(uint32_u *)&local_168[8], __noarg);
        v82 = sub_1453ed040(a1->f0x394_32);
        sub_140a8ad60((void *)a1 + 80, *(uint64_u *)local_168, (uint32_t)v81, (uint8_t)v82);
        v80 = *(ptr_u *)local_168;
    }
    if (v80 != NULL) {
        sub_1450cb0e0(v80, local_168);
    }
    return;
}

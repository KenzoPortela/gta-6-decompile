#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007d30.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140019b90.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cac0.h"
#include "unsorted/14003a4c0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140054850.h"
#include "unsorted/14005c700.h"
#include "unsorted/140064f50.h"
#include "unsorted/14006d070.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400be6e0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140118050.h"
#include "unsorted/14011f550.h"
#include "unsorted/14014a630.h"
#include "unsorted/140167e60.h"
#include "unsorted/140196350.h"
#include "unsorted/1401cdb30.h"
#include "unsorted/1401ce1e0.h"
#include "unsorted/1401ce240.h"
#include "unsorted/1401ce310.h"
#include "unsorted/1401ce460.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1406b03a0.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/14082a7a0.h"
#include "unsorted/140869560.h"
#include "unsorted/140a7a9a0.h"
#include "unsorted/140ed3140.h"
#include "unsorted/140ef42f0.h"
#include "unsorted/140ef4340.h"
#include "unsorted/140f03010.h"
#include "unsorted/140fd44a0.h"
#include "unsorted/141052e30.h"
#include "unsorted/1410770d0.h"
#include "unsorted/14129ffd0.h"
#include "unsorted/14134a850.h"
#include "unsorted/141991e20.h"
#include "unsorted/141b135a0.h"
#include "unsorted/141b136b0.h"
#include "unsorted/1420ad210.h"
#include "unsorted/1440a9c90.h"
#include "unsorted/1440af1f0.h"
#include "unsorted/1440af220.h"
#include "unsorted/14428b9d0.h"
#include "unsorted/14428ba90.h"
#include "unsorted/1447dfcb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8fd0.h"
#include "unsorted/144de9000.h"
#include "unsorted/144df2420.h"
#include "unsorted/144efd710.h"
#include "unsorted/144f64ca0.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/144f82240.h"
#include "unsorted/144ff7d60.h"
#include "unsorted/144ff9810.h"
#include "unsorted/14500d980.h"
#include "unsorted/14500dbc0.h"
#include "unsorted/145088850.h"
#include "unsorted/14522d750.h"
#include "unsorted/1452b2a50.h"
#include "unsorted/1452f5040.h"
#include "unsorted/14531ecf0.h"
#include "unsorted/1453eff00.h"
#include "unsorted/145457ee0.h"
#include "unsorted/1454799b0.h"
#include "unsorted/1454d37b0.h"
#include "unsorted/145592ce0.h"
#include "unsorted/1455cacc0.h"
#include "unsorted/1455cad00.h"
#include "unsorted/1455cadd0.h"
#include "unsorted/145647140.h"
#include "unsorted/1458dce90.h"

void sub_1401ce7c0(struct s_1401d00b0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint128_t local_28;
    uint32_t local_4;

    v1 = a8;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = a5;
    local_4 = 0;
    local_28 = v2;
    sub_1401d00b0(a1, a2, a3, a4, ((uint64_t)(&local_4)), v3, __unset(stack_38), __unset(stack_40), v1);
    return;
}

void sub_1401ce810(void *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    struct s_1401ce810_32 *v2;
    uint64_t v3;

    v1 = ((char *)(a2)) + ((uint64_t)(a3 >> 16) << 3);
    v2 = ((struct s_1401ce240_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(v1)) + 4) << 3))));
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 1)(v2)   == 0) {
            VCALL(v2, 2)(v2);
            v3 = v2->f0x30_64 + ((uint32_t)*(uint16_u *)(((char *)(v1)) + 2) << 4);
            *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)a4, *(uint128_u *)v3, 0, 1, 2, 7);
        }
    }
    return;
}

void sub_1401ce870(struct s_1401ce870_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint16_t v1, v13, v15, v23, v25, v27, v82, v84;
    uint64_t v2, v3, v5, v7, v8, v9, v11, v29, v86, v99, v102;
    uint8_t v4, v10;
    void *v6, *v24, *v52, *v59, *v65, *v72, *v108;
    uint128_t v12, v14, v16, v17, v18, v19, v20, v21, v22, v26, v28, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56,
        v57, v58, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v83, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101,
        v103, v104, v105, v106, v107;
    uint64_t local_130;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x10a_16;
    *(uint64_u *)&local_128[24] = a4;
    local_130 = a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = a1->f0x108_16;
    if (v2 + ((uint64_t)v1 << 2) > a1->f0xa0_64) {
        return;
    }
    v3 = v2 + a1->f0x98_64;
    v4 = (uint8_t)v3 & 3;
    if (v4 != 0) {
        return;
    }
    v5 = 0;
    v6 = (void *)((v4 == 0 ? v3 : 0) + 2);
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(uint64_u *)(a1->f0x80_64 + 480) + (v5 << 2);
        v10 = *(uint8_t *)v9;
        if (v10 == 3) {
            v11 = *(uint64_u *)(v9 + 32);
            v12 = *(uint32_u *)(v9 + 28);
            v13 = *(uint16_u *)(((char *)(v6)) - 2);
            if (v13 == 0xffff) {
                v14 = 0;
            } else {
                sub_144de8fd0(((struct s_1420ad210_0 *)(local_130)), &local_f8, v13);
                v14 = local_f8;
            }
            v15 = *(uint16_u *)v6;
            if (__builtin_expect(!!(v15 == 0xffff), 0)) {
                v16 = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145090a20(((struct s_1420ad210_0 *)(local_130)), &local_108, v15);
                v16 = local_108;
            }
            v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
            v19 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
            v20 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v17, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
            v21 = v_fadd32x4(v20, v20);
            v22 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_fadd32x4(v14, v18)), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v17)));
            v23 = v8;
            v24 = *(ptr_u *)&local_128[24];
            v8 = (uint32_t)(v8 + 1);
        } else if (v10 == 2) {
            v25 = *(uint16_u *)(((char *)(v6)) - 2);
            if (v25 == 0xffff) {
                v26 = 0;
            } else {
                sub_144de8fd0(((struct s_1420ad210_0 *)(local_130)), local_128, v25);
                v26 = *(uint128_t *)local_128;
            }
            v27 = *(uint16_u *)v6;
            if (v27 == 0xffff) {
                v28 = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145090a20(((struct s_1420ad210_0 *)(local_130)), local_128, v27);
                v28 = *(uint128_t *)local_128;
            }
            v29 = *(uint64_u *)(v9 + 24);
            v30 = *(uint32_u *)(v9 + 20);
            v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v_shuffle32x4(insert128(v30, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v30, 0, 1, 2, 4);
            v33 = (uint32_t)v28;
            v34 = v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7));
            v35 = v_fmuladd32x4(v34, v_shuffle32x4((uint128_t)v29, v30, 0, 1, 4, 4), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v31));
            v36 = v_fadd32x4(v35, v35);
            v37 = v_shuffle32x4(v28, v28, 3, 3, 7, 7);
            v38 = v_fadd32x4(v_fmuladd32x4(v37, v36, v_fadd32x4(v32, v26)), v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v31)));
            v39 = *(uint128_u *)(v9 + 32);
            v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
            v41 = v_shuffle32x4(v40, v39, 0, 5, 2, 7);
            v42 = v_shuffle32x4(v40, v39, 4, 1, 2, 7);
            v43 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v42, v42, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle64x2(v39, v40, 1, 2), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 3, 2, 5, 4), v_fmul32x4(v39, v37))));
            v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
            v45 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
            v46 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
            v47 = v_fmuladd32x4(v45, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v44, 0x3f80000000000000));
            v48 = (uint128_t)*(uint32_u *)(v9 + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
            v49 = v_fadd32x4(v47, v47);
            v50 = v_fneg32x4(v45);
            v51 = *(uint32_u *)(v9 + 52);
            v52 = ((char *)(a3)) + (((uint32_t)(v7 + 1) & 0xffff) << 5);
            *(uint128_t *)v52 = v38;
            v53 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
            v54 = insert128(v_shuffle32x4(0, v53, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v48, v53, 0, 4, 1, 5), 64, 64);
            v55 = v_fmuladd32x4(v50, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v44));
            v56 = v_fadd32x4(v55, v55);
            v57 = v_fadd32x4(v_fmuladd32x4(v46, v56, v54), v_fmuladd32x4(v50, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v44)));
            *(uint128_t *)(((char *)(v52)) + 16) = v57;
            v58 = insert128((uint128_t)*(uint32_u *)(v9 + 68), *(uint64_u *)(v9 + 64), 64, 64);
            v59 = ((char *)(a3)) + (((uint32_t)(v7 + 2) & 0xffff) << 5);
            *(uint128_t *)v59 = v38;
            v60 = v_fmuladd32x4(v50, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v44));
            v61 = v_fadd32x4(v60, v60);
            v62 = v_fadd32x4(v_fmuladd32x4(v46, v61, v58), v_fmuladd32x4(v50, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v44)));
            *(uint128_t *)(((char *)(v59)) + 16) = v62;
            v63 = (uint128_t)*(uint32_u *)(v9 + 60) ^ u128(0x8000000080000000, 0x8000000080000000);
            v64 = v_shuffle32x4(v63, (uint128_t)*(uint32_u *)(v9 + 56), 0, 4, -1, -1);
            v65 = ((char *)(a3)) + (((uint32_t)(v7 + 3) & 0xffff) << 5);
            *(uint128_t *)v65 = v38;
            v66 = v_shuffle32x4(v64, v63, 0, 1, -1, 4);
            v67 = v_fmuladd32x4(v50, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v44));
            v68 = v_fadd32x4(v67, v67);
            v69 = v_fadd32x4(v_fmuladd32x4(v46, v68, v66), v_fmuladd32x4(v50, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v44)));
            *(uint128_t *)(((char *)(v65)) + 16) = v69;
            v70 = *(uint32_u *)(v9 + 72);
            v71 = *(uint32_u *)(v9 + 76);
            v72 = ((char *)(a3)) + (((uint32_t)(v7 + 4) & 0xffff) << 5);
            *(uint128_t *)v72 = v38;
            v73 = v_shuffle32x4(v_shuffle32x4(v71, v70 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v71, 0, 1, 5, 4);
            v74 = v_fmuladd32x4(v50, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v44));
            v75 = v_fadd32x4(v74, v74);
            v76 = v_fadd32x4(v_fmuladd32x4(v75, v46, v73), v_fmuladd32x4(v50, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v44)));
            *(uint128_t *)(((char *)(v72)) + 16) = v76;
            v77 = v_fadd32x4(v_fadd32x4(v62, v57), v_fadd32x4(v69, v76));
            v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            v16 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v80), v_fmul32x4(v77, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81)), v_fadd32x4(v_fmuladd32x4(v46, v49, 0x3f800000), v_fmuladd32x4(v50, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v44))));
            v23 = v7;
            v22 = v_fmuladd32x4(v16, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38);
            v24 = a3;
            v7 = (uint32_t)(v7 + 5);
        } else {
            if (v10 != 1) goto continue_b27;
            v82 = *(uint16_u *)(((char *)(v6)) - 2);
            if (v82 == 0xffff) {
                v83 = 0;
            } else {
                sub_144de8fd0(((struct s_1420ad210_0 *)(local_130)), local_128, v82);
                v83 = *(uint128_t *)local_128;
            }
            v84 = *(uint16_u *)v6;
            if (v84 == 0xffff) {
                v85 = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145090a20(((struct s_1420ad210_0 *)(local_130)), local_128, v84);
                v85 = *(uint128_t *)local_128;
            }
            v86 = *(uint64_u *)(v9 + 24);
            v87 = *(uint32_u *)(v9 + 20);
            v88 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
            v89 = (uint32_t)v85;
            v90 = v_shuffle32x4(v_shuffle32x4(insert128(v87, v86, 64, 64), (uint128_t)v86, 0, 2, 5, 7), v87, 0, 1, 2, 4);
            v91 = v_fneg32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7));
            v92 = v_fmuladd32x4(v91, v_shuffle32x4((uint128_t)v86, v87, 0, 1, 4, 4), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v88));
            v93 = v_fadd32x4(v92, v92);
            v94 = v_shuffle32x4(v85, v85, 3, 3, 7, 7);
            v95 = *(uint128_u *)(v9 + 32);
            v96 = v95 ^ u128(0x8000000080000000, 0x8000000080000000);
            v97 = v_shuffle32x4(v96, v95, 0, 5, 2, 7);
            v98 = v_shuffle32x4(v96, v95, 4, 1, 2, 7);
            v99 = *(uint64_u *)(v9 + 52);
            v100 = *(uint32_u *)(v9 + 48);
            v16 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_shuffle32x4(v98, v98, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_shuffle64x2(v95, v96, 1, 2), v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v97, v97, 3, 2, 5, 4), v_fmul32x4(v95, v94))));
            v101 = *(uint32_u *)(v9 + 60);
            v102 = *(uint64_u *)(v9 + 64);
            v103 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v104 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v101, v102, 64, 64), (uint128_t)v102, 0, 2, 5, 7), v101, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v100, v99, 64, 64), (uint128_t)v99, 0, 2, 5, 7), v100, 0, 1, 2, 4)));
            v105 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
            v106 = v_fmuladd32x4(v105, v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7), v103));
            v107 = v_fadd32x4(v106, v106);
            v22 = v_fadd32x4(v_fmuladd32x4(v105, v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7), v103)), v_fmuladd32x4(v107, v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_fadd32x4(v_fadd32x4(v104, v_fmuladd32x4(v93, v94, v_fadd32x4(v83, v90))), v_fmuladd32x4(v91, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v88)))));
            v23 = v8;
            v24 = *(ptr_u *)&local_128[24];
            v8 = (uint32_t)(v8 + 1);
        }
        v108 = ((char *)(v24)) + ((uint32_t)v23 << 5);
        *(uint128_t *)v108 = v22;
        *(uint128_t *)(((char *)(v108)) + 16) = v16;
    continue_b27:
        v5 = v5 + 20;
        v6 = ((char *)(v6)) + 4;
    } while ((uint64_t)((uint32_t)v1 << 2) * 5 != v5);
    return;
}

void sub_1401cefd0(void *a1, void *a2, uint32_t a3, struct s_140f03010_1 *a4)
{
    struct s_1401cefd0_32 *v1;

    v1 = (struct s_1401cefd0_32 *)sub_144f70230(a1, a2, a3);
    if ((uint8_t)VCALL(v1, 0)(v1)   == 0) {
        sub_1454d37b0(((struct s_1454d37b0_0 *)(v1)), a4); return;
    }
    sub_140f03010(((struct s_1402adf50_33 *)(v1)), a4); return;
}

uint64_t sub_1401cf010(struct s_1401cf010_0 *a1, uint32_t a2, void *a3, int32_t a4)
{
    struct s_1401cf010_33 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t v5, v6;
    uint32_t v7, v8;
    uint64_t v9;

    v1 = (struct s_1401cf010_33 *)sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a2);
    v2 = v1->f0x24_32;
    v3 = a4 < v2 ? a4 : v2;
    v4 = (void *)memcpy(((void *)(((uint64_t)v1->f0x38_32 << 4) + a1->f0x170_64)), a3, (int64_t)v3 << 4);
    if (v3 >= 1) {
        v5 = a1->f0x340_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = 0;
        do {
            v8 = v7 + 1;
            v9 = a1->f0x170_64 + ((uint64_t)(v1->f0x38_32 + v7) << 4);
            *(uint128_t *)v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v9, v6 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
            v7 = v8;
        } while ((uint32_t)v3 != v7);
        v4 = (void *)(uint64_t)v8;
    }
    if (a1->f0x358_8 != 0) {
        v4 = (void *)sub_1447e8280(a1, ((char *)((void *)a1)) + 848, ((char *)((void *)a1)) + 852, 4);
    }
    a1->f0x350_64 = 0;
    return (uint64_t)v4;
}

struct class_14667c180 *class_14667c180::ctor(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    struct s_1401cf0f0_33 *v1;
    uint32_t v2;
    uint64_t v3;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_14667c180_vtbl *)((void *)&g_14667c180));
    v1 = (struct s_1401cf0f0_33 *)sub_144f70230(((void *)(a2->f0x108_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    v2 = v1->f0x24_32;
    v3 = ((uint64_t)v1->f0x38_32 << 4) + a2->f0x150_64;
    this->f0x10_64 = v3;
    this->f0x30_64 = v3;
    this->f0x18_32 = v2;
    return this;
}

struct class_14667c180 *class_14667c180::ctor_2(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    void *v1, *v5, *v6;
    struct s_1401cf170_33 *v2;
    int32_t v3;
    uint64_t v4, v9;
    struct s_1401cf170_34 *v7;
    bool v8;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_14667c180_vtbl *)((void *)&g_14667c180));
    v1 = *(ptr_u *)(a2->f0x2f8_64 + 8);
    v2 = (struct s_1401cf170_33 *)sub_144f70230(((void *)(a2->f0x108_64)), v1, a3);
    v3 = v2->f0x6c_32;
    if (v3 < 1) {
        return this;
    }
    v4 = 14;
    for (;;) {
        v5 = ((char *)((void *)v2)) + (v4 << 3);
        v6 = *(ptr_u *)v5;
        if ((uint32_t)VCALL(v6, 3)(v6, v1)   != 8) {
            v7 = NULL;
        } else {
            v7 = ((struct s_1400ebcb0_0 *)(*(ptr_u *)v5));
        }
        v8 = v7 == NULL;
        if (((v4 - 13 < (uint64_t)v3) & v8) != 0) {
            v4 = v4 + 1;
            v1 = (void *)((__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v8);
        } else {
            break;
        }
    }
    if (!v8) {
        v9 = v7->f0x28_64;
        this->f0x18_32 = (uint32_t)VCALL(v7, 4)(v7, v8);
        this->f0x10_64 = v9;
        this->f0x30_64 = v9;
    }
    return this;
}

struct class_1465a1bc0 *class_1465a1bc0::ctor_2(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    void *v1, *v5, *v6;
    struct s_1401cf230_33 *v2;
    int32_t v3;
    uint64_t v4, v10;
    struct s_1401cf230_34 *v7;
    bool v8;
    struct s_145090a80_1 *v9;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->vt = ((struct class_1465a1bc0_vtbl *)((void *)&g_1465a1bc0));
    v1 = *(ptr_u *)(a2->f0x2f8_64 + 8);
    v2 = (struct s_1401cf230_33 *)sub_144f70230(((void *)(a2->f0x108_64)), v1, a3);
    v3 = v2->f0x6c_32;
    if (v3 < 1) {
        return this;
    }
    v4 = 14;
    for (;;) {
        v5 = ((char *)((void *)v2)) + (v4 << 3);
        v6 = *(ptr_u *)v5;
        if ((uint32_t)VCALL(v6, 3)(v6, v1)   != 8) {
            v7 = NULL;
        } else {
            v7 = ((struct s_1401cf230_34 *)(*(ptr_u *)v5));
        }
        v8 = v7 == NULL;
        if (((v4 - 13 < (uint64_t)v3) & v8) != 0) {
            v4 = v4 + 1;
            v1 = (void *)((__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v8);
        } else {
            break;
        }
    }
    if (v8) {
        return this;
    }
    if (__builtin_expect(!!(v7->f0x18_16 == 0), 0)) {
        v9 = (struct s_145090a80_1 *)v7->f0x8_64;
        if (v9 != NULL) {
            sub_145090a80(((struct s_140123730_33 *)(((char *)((void *)v7)) + 16)), v9);
        }
    }
    v10 = v7->f0x10_64;
    this->f0x18_32 = (uint32_t)VCALL(v7, 4)(v7);
    this->f0x10_64 = v10;
    return this;
}

void sub_1401cf310(struct s_1401cf310_0 *a1, float a2, void *a3, struct s_1401cf310_3 *a4, uint64_t a5)
{
    struct s_1401cf310_34 *v1;
    v256_t v2, v6;
    int32_t v3, v4, v5;
    void *v7, *v8, *v18, *v19, *v22, *v23, *v28, *v33, *v35, *v37, *v39, *v41, *v43;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v17, v26, v27, v29, v32, v36, v40;
    struct s_1401cf310_32 *v20;
    struct s_1401cf310_33 *v21, *v31;
    int64_t v24;
    float v25;
    uint64_t v30, v34, v38, v42;

    v1 = (struct s_1401cf310_34 *)a5;
    if (a1->f0x358_8 == 1) {
        sub_1447e8280(a1, ((char *)((void *)a1)) + 848, ((char *)((void *)a1)) + 852, 0xfeff);
    }
    a1->f0x350_64 = 0;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    a1->f0x48_32 = as_u32(a2);
    v2 = *(v256_u *)(((char *)((void *)a4)) + 32);
    *(v256_u *)a1 = *(v256_u *)a4;
    *(v256_u *)&a1->f0x20_32 = v2;
    v3 = a1->f0x1c_32;
    v4 = v3 > 1 ? v3 : 1;
    a1->f0x1c_32 = v4;
    v5 = a1->f0x20_32;
    a1->f0x20_32 = v4 <= v5 ? v5 : v4;
    a1->f0x28_64 = v_fmax_x86_32x4(0, (uint128_t)a1->f0x28_64);
    a1->f0x40_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x4_64 = 0;
        v1->f0x1c_64 = 0;
        memset(((void *)(v1->f0x10_64)), 0, (uint64_t)v1->f0x0_32 << 3);
        memset(((void *)(v1->f0x28_64)), 0, (uint64_t)v1->f0x18_32 << 4);
    }
    v6 = *(v256_u *)a3;
    v7 = ((char *)((void *)a1)) + 208;
    *(v256_u *)v7 = *(v256_u *)(((char *)(a3)) + 32);
    v8 = ((char *)((void *)a1)) + 176;
    *(v256_u *)v8 = v6;
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v10 = *(uint128_t *)v7;
    v11 = *(uint128_t *)v8;
    v12 = a4->f0x0_32;
    v13 = v_shuffle32x4(v11, v10, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v15 = a4->f0x4_32;
    v16 = a4->f0x8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v14, 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    memset(((void *)(a1->f0x180_64)), 0, (uint64_t)a1->f0x14c_32 << 4);
    memset(((void *)(a1->f0x1f0_64)), 0, (uint64_t)a1->f0x1bc_32 << 5);
    v17 = a1->f0x104_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0x108_64;
        v19 = v18;
        do {
            v20 = ((struct s_1401cf310_32 *)(*(ptr_u *)v19));
            if (v20 == NULL) goto continue_b25;
            v21 = (struct s_1401cf310_33 *)v20->f0xa8_64;
            if (v21 != NULL) {
                v22 = (void *)v21->f0x28_64;
                if ((int32_t)VCALL(v21, 2)(v21)   >= 1) {
                    v23 = ((char *)(v22)) + 12;
                    v24 = 0;
                    for (;;) {
                        v25 = *(float_u *)v23;
                        if (v25 != 0.0f) goto continue_b23;
                        if (a1->f0x2cc_32 == 0) {
                            v26 = a1->f0x18c_32;
                            if (v26 == 0) {
                                v27 = v26;
                                v28 = (void *)a1->f0x2d0_64;
                            } else if (a1->f0x2c8_32 >= v26) {
                                v27 = v26;
                                v28 = (void *)a1->f0x2d0_64;
                            } else {
                                v28 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                                v29 = a1->f0x2cc_32;
                                if (v29 != 0) {
                                    memcpy(v28, ((void *)(a1->f0x2d0_64)), (uint64_t)v29 << 2);
                                }
                                v30 = a1->f0x2d0_64;
                                if (v30 != 0) {
                                    sub_144d9c130(v30);
                                }
                                a1->f0x2d0_64 = (uint64_t)v28;
                                a1->f0x2c8_32 = v26;
                                v27 = a1->f0x18c_32;
                            }
                            a1->f0x2cc_32 = v26;
                            memcpy(v28, ((void *)(a1->f0x190_64)), (uint64_t)v27 << 2);
                        }
                        *(uint32_u *)(a1->f0x190_64 + ((uint64_t)(v20->f0x38_32 + (uint32_t)v24) << 2)) = 0;
                    continue_b23:
                        v31 = (struct s_1401cf310_33 *)v20->f0xa8_64;
                        v24 = v24 + 1;
                        if (v24 < (int32_t)VCALL(v31, 2)(v31)) {
                            v23 = ((char *)(v23)) + 64;
                        } else {
                            break;
                        }
                    }
                }
            }
            sub_1447e0000(((struct s_1447dfcb0_0 *)(v20)), 1, __noarg, __noarg);
        continue_b25:
            v19 = ((char *)(v19)) + 8;
        } while ((uint64_t)v19 != (uint64_t)v18 + ((uint64_t)v17 << 3));
    }
    v32 = a1->f0x22c_32;
    if (v32 != 0) {
        v33 = (void *)a1->f0x230_64;
        v34 = 0;
        do {
            v35 = *(ptr_u *)(((char *)(v33)) + v34);
            if (v35 != NULL) {
                VCALL(v35, 8)(v35);
            }
            v34 = v34 + 8;
        } while ((uint64_t)v32 << 3 != v34);
    }
    v36 = a1->f0x27c_32;
    if (v36 != 0) {
        v37 = (void *)a1->f0x280_64;
        v38 = 0;
        do {
            v39 = *(ptr_u *)(((char *)(v37)) + v38);
            VCALL(v39, 4)(v39);
            v38 = v38 + 8;
        } while ((uint64_t)v36 << 3 != v38);
    }
    v40 = a1->f0x2bc_32;
    if (v40 != 0) {
        v41 = (void *)a1->f0x2c0_64;
        v42 = 0;
        do {
            v43 = *(ptr_u *)(((char *)(v41)) + v42);
            VCALL(v43, 4)(v43);
            VCALL(v43, 6)(v43);
            v42 = v42 + 8;
        } while ((uint64_t)v40 << 3 != v42);
    }
    a1->f0x68_32 = 2;
    a1->f0x35a_8 = 0;
    return;
}

int32_t sub_1401cf6b0(struct s_1401cf6b0_0 *a1)
{
    void *v1, *v3, *v31, *v33, *v35, *v37, *v40, *v41, *v42;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    uint32_t v30, v34, v39;
    uint64_t v32, v36, v45;
    v256_t v38;
    struct s_1401cf6b0_32 *v43;
    int64_t v44;
    uint8_t local_f8[64];

    if (a1->f0x358_8 == 1) {
        sub_1447e8280(a1, ((char *)((void *)a1)) + 848, ((char *)((void *)a1)) + 852, 0xfeff);
    }
    a1->f0x350_64 = 0;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    a1->f0x68_32 = 0;
    v1 = ((char *)((void *)a1)) + 112;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)a1)) + 176;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v2)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, v5)) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 144), *(uint128_u *)(((char *)((void *)a1)) + 208))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 160), *(uint128_u *)(((char *)((void *)a1)) + 224))) & 7) == 0) goto L_b9;
            }
        }
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 160), *(uint128_u *)(((char *)((void *)a1)) + 224));
    v10 = v_shuffle32x4(v_fmul32x4(v4, v2), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v6, v2), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v7, v2), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v7, v5), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v8, v4), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v6, v8), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v7, v8), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v14, v11, 0, 2, 4, 6), v_shuffle32x4(v14, v11, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v16, v13, 0, 2, 4, 6), v_shuffle32x4(v16, v13, 1, 3, 5, 7));
    v22 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v6, v9), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v9, v7), 0, 0, 1, 2, 7);
    *(uint128_t *)local_f8 = v_fadd32x4(v_shuffle32x4(v15, v20, 0, 2, 4, 6), v_shuffle32x4(v15, v20, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    *(uint128_t *)&local_f8[16] = v_fadd32x4(v_shuffle32x4(v25, v21, 0, 2, 4, 6), v_shuffle32x4(v25, v21, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
    *(uint128_t *)&local_f8[32] = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    *(uint128_t *)&local_f8[48] = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    sub_14134a850(a1, ((struct s_140118050_0 *)(local_f8)));
    v30 = a1->f0x2bc_32;
    if (v30 != 0) {
        v31 = (void *)a1->f0x2c0_64;
        v32 = 0;
        do {
            v33 = *(ptr_u *)(((char *)(v31)) + v32);
            VCALL(v33, 5)(v33, local_f8);
            v32 = v32 + 8;
        } while ((uint64_t)v30 << 3 != v32);
    }
L_b9:
    if (a1->f0x10_32 == 0) {
        sub_144f6ad10(a1);
    }
    v34 = a1->f0x22c_32;
    if (v34 != 0) {
        v35 = (void *)a1->f0x230_64;
        v36 = 0;
        do {
            v37 = *(ptr_u *)(((char *)(v35)) + v36);
            if (v37 != NULL) {
                VCALL(v37, 11)(v37);
            }
            v36 = v36 + 8;
        } while ((uint64_t)v34 << 3 != v36);
    }
    if (a1->f0x2cc_32 != 0) {
        memcpy(((void *)(a1->f0x190_64)), ((void *)(a1->f0x2d0_64)), (uint64_t)a1->f0x18c_32 << 2);
    }
    a1->f0x2cc_32 = 0;
    sub_14500d980(a1);
    v38 = *(v256_u *)v3;
    *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)(((char *)((void *)a1)) + 208);
    *(v256_u *)v1 = v38;
    v39 = a1->f0x104_32;
    if (v39 != 0) {
        v40 = (void *)a1->f0x108_64;
        v41 = v40;
        do {
            v42 = *(ptr_u *)v41;
            if (v42 == NULL) goto continue_b25;
            v43 = (struct s_1401cf6b0_32 *)sub_144f6fae0(((struct s_140001550_33 *)(((char *)(v42)) + 104)));
            if (v43 == NULL) goto continue_b25;
            if ((int32_t)VCALL(v43, 4)(v43)   < 1) goto continue_b25;
            v44 = 0;
            v45 = 12;
            for (;;) {
                v44 = v44 + 1;
                *(uint32_u *)(v43->f0x30_64 + v45) = 0;
                if (v44 < (int32_t)VCALL(v43, 4)(v43)) {
                    v45 = v45 + 160;
                } else {
                    break;
                }
            }
        continue_b25:
            v41 = ((char *)(v41)) + 8;
        } while ((uint64_t)v41 != (uint64_t)v40 + ((uint64_t)v39 << 3));
    }
    if (a1->f0x358_8 != 0) {
        sub_1447e8280(a1, ((char *)((void *)a1)) + 848, ((char *)((void *)a1)) + 852, 0xffff);
    }
    a1->f0x350_64 = 0;
    a1->f0x40_64 = 0;
    return 0;
}

void sub_1401cfa80(struct s_1401cfa80_0 *a1, uint128_t a2, struct s_14531ecf0_0 *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v8, v31;
    struct s_1401cfa80_32 *v2;
    int32_t v3, v34;
    uint64_t v4, v5, v6, v7, v10, v11, v15, v16, v17, v19, v25, v32, v33, v35, v36, v37, v38, v39;
    void *v9;
    bool v12;
    v256_t v13, v14, v18, v20, v21, v22, v24, v26, v27, v28, v30;
    uint128_t v23, v29;
    uint8_t local_f8[128];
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a4;
    sub_1455cacc0(((struct s_1455cacc0_0 *)(local_f8)));
    v2 = (struct s_1401cfa80_32 *)a1->f0xa0_64;
    v3 = a1->f0x9c_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = (uint64_t)local_f8;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = 0;
        v8 = 0;
        do {
            v9 = ((char *)((void *)v2)) + v7;
            if (!(1.0f > *(float_u *)(((char *)(v9)) + 16)) || *(uint64_u *)(((char *)(v9)) + 128) == 0 || *(uint32_u *)(((char *)(v9)) + 136) == 0) goto continue_b7;
            if (__builtin_expect(!!(((uint32_t)*(uint16_u *)(((char *)(v9)) + 448) & 1) != 0), 0)) {
                *(uint32_u *)(((char *)(v9)) + 144) = v8;
                v8 = v8 + *(uint16_u *)(*(uint64_u *)(((char *)(v9)) + 8) + 8);
            }
        continue_b7:
            v7 = v7 + 464;
        } while ((uint64_t)((int64_t)v3 * 464) != v7);
        if (v8 == 0) {
            v4 = (uint64_t)local_f8;
            v5 = 0;
            v6 = 0;
        } else {
            *(uint32_u *)&local_f8[124] = a4;
            v10 = v8;
            v11 = ((v10 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v5 = (uint64_t)local_f8 - v11;
            __chkstk();
            v4 = v5 - v11;
            v12 = (uint8_t)sub_144df8950(0x3f800000) == 0;
            if (v12) {
                v13 = concat256_128(ymm5h, xmm5);
                v14 = v_eq32x8(v13, v13);
                v15 = v10 + 0x3fffffffffffffff;
                v16 = v15 & 0x3fffffffffffffff;
                v17 = v16 - ((uint32_t)v15 & 7) + 8;
                v18 = or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v19 = 0;
                do {
                    v20 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                    v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                    v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v14);
                    v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
                    v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v19,   v5,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v24),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v24, 128));
                    v19 = v19 + 8;
                } while (v17 != v19);
                if (v12) {
                    v25 = 0;
                    do {
                        v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                        v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                        v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v_eq32x8(v14, v14));
                        v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
                        v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vmaskmovps mem=rw",   v25,   v4,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v30),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v30, 128));
                        v25 = v25 + 8;
                    } while (v17 != v25);
                    v1 = *(uint32_u *)&local_f8[124];
                    v6 = v4;
                } else {
                    sub_14522da80(((void *)(v4)), v10);
                    v1 = *(uint32_u *)&local_f8[124];
                    v6 = v4;
                }
            } else {
                sub_14522da80(((void *)(v5)), v10);
                sub_14522da80(((void *)(v4)), v10);
                v1 = *(uint32_u *)&local_f8[124];
                v6 = v4;
            }
        }
    }
    if ((int32_t)v1 < 1) {
        v31 = v3;
        v32 = v3;
    } else {
        v33 = v1;
        do {
            *(uint64_u *)(v4 - 16) = v6;
            sub_14531ecf0(a3, a2, ((uint64_t)(local_f8)), v5, __unset(stack_28));
            a3 = ((struct s_14531ecf0_0 *)(((char *)((void *)a3)) + 32));
            v33 = v33 - 1;
        } while (v33 != 0);
        v34 = a1->f0x9c_32;
        v31 = v34;
        v32 = v34;
        v2 = (struct s_1401cfa80_32 *)a1->f0xa0_64;
    }
    if (v31 != 0) {
        v35 = v32 * 464;
        do {
            if (!(1.0f > v2->f0x10_f32) || v2->f0x80_64 == 0 || v2->f0x88_32 == 0) goto continue_b32;
            if (((uint32_t)v2->f0x1c0_16 & 1) != 0) {
                sub_1452f5040(((struct s_1452f5040_0 *)(v2)), ((void *)(v5)), ((void *)(v6)));
            }
        continue_b32:
            v2 = ((struct s_14011f550_0 *)(((char *)((void *)v2)) + 464));
            v35 = v35 - 464;
        } while (v35 != 0);
    }
    if (*(uint16_u *)&local_f8[90] != 0) {
        v36 = *(uint64_u *)&local_f8[80];
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    if (*(uint16_u *)&local_f8[74] != 0) {
        v37 = *(uint64_u *)&local_f8[64];
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    if (*(uint16_u *)&local_f8[58] != 0) {
        v38 = *(uint64_u *)&local_f8[48];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    if (*(uint16_u *)&local_f8[42] != 0) {
        v39 = *(uint64_u *)&local_f8[32];
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    return;
}

void sub_1401cfe50(struct s_1400746e0_0 *a1, struct s_14006e840_1 *a2, uint32_t a3)
{
    sub_1440a9c90(a1, a2, a3); return;
}

void *sub_1401cfe60(void *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;

    v1 = a4 | (a3 << 32);
    v2 = a2;
    if (a2 == 0) {
        v3 = (uint64_t)a1;
    } else {
        v4 = v2;
        v3 = (uint64_t)a1;
        do {
            v5 = v4 >> 1;
            v6 = (void *)(v3 + ((v5 + (v4 & 0xfffffffffffffffe)) << 2));
            v7 = *(uint64_u *)v6;
            v4 = v7 >= v1 ? v5 : ~v5 + v4;
            v3 = v7 < v1 ? (uint64_t)v6 + 12 : v3;
        } while ((int64_t)v4 > 0);
    }
    if (v3 == (uint64_t)a1 + v2 * 12) {
        return NULL;
    }
    return (void *)(*(uint64_u *)v3 == v1 ? v3 : 0);
}

int8_t sub_1401cfec0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a6;
    v2 = ((uint64_t)(sub_1401cfe60(a2, a3, a4, a5)));
    if (v2 != 0) {
        v3 = ((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(a2)) + (uint64_t)((uint32_t)((v2 - (uint64_t)a2) >> 2) * 0xaaaaaaab) * 12 + 10) << 2);
        if (*(uint32_u *)v3 != -1) {
            *(uint128_t *)v1 = *(uint128_t *)v3;
            return 1;
        }
    }
    return 0;
}

int32_t sub_1401cff30(struct s_1401cff30_0 *a1, uint64_t a2, void *a3)
{
    int64_t v1, v2, v5, v6, v8, v9, v10;
    uint32_t v3, v4;
    struct s_1401cff30_32 *v7;
    uint64_t local_28;

    v1 = ((uint64_t)(sub_140347fd0(&local_28, a1)));
    if (a2 == 0) {
        v2 = 0;
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    }
    v3 = a1->f0x28_32;
    if (v3 == 0) {
        v2 = 0;
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    }
    v4 = v3 - 1;
    v5 = ((a2 + 0x651e95c4d06fbfb1) ^ 7) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ v5 ^ 7) * 0x9ddfea08eb382d69;
    v1 = a1->f0x30_64;
    v7 = (struct s_1401cff30_32 *)(v1 + ((uint64_t)((((uint32_t)(v6 >> 47) ^ (uint32_t)v6) * 0xeb382d69) & v4) << 4));
    v8 = *(uint64_u *)v7;
    if (v8 == 0) {
        v2 = 0;
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    }
    do {
        if (v8 != a2) goto continue_1401cffd8;
        v9 = v7->f0x8_64;
        if ((v9 & 0x3c00000000000000) != 0x1c00000000000000) goto continue_1401cffd8;
        if (((uint32_t)(v9 >> 62) | 2) != 3) {
            v10 = a1->f0x48_64;
            *(uint64_u *)a3 = *(uint64_u *)(v10 + ((uint32_t)v9 & 0x3ffffff));
            v2 = 1;
            v1 = (v10 & 0xffffffffffffff00) | 1;
            sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        }
        v2 = 1;
        v1 = 0;
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    continue_1401cffd8:
        v7 = (struct s_1401cff30_32 *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v1 + 16) >> 4) & v4) << 4));
        v8 = *(uint64_u *)v7;
    } while (v8 != 0);
    v2 = 0;
    sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
}

void sub_1401d0060(struct s_1401d0060_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4, v5, v6;
    uint16_t v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = a4;
        if (v5 + (uint64_t)v3 * 20 > v2) {
            v4 = 0;
        } else {
            v6 = v5 + v1;
            v4 = ((uint8_t)v6 & 3) == 0 ? v6 : 0;
        }
    }
    a1->f0x0_64 = v4 + (uint64_t)a2 * 20;
    a1->f0x8_32 = a3;
    return;
}

void sub_1401d00b0(struct s_1401d00b0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    int32_t v1, v17;
    struct s_1401d00b0_33 *v2;
    struct s_1401d00b0_34 *v3;
    uint64_t v4, v6, v11, v15, v19, v29, v34, v35;
    uint32_t v5, v10, v14, v18, v23, v30, v31, v33;
    void *v7, *v8, *v9, *v12, *v13, *v16, *v20, *v22, *v24, *v25, *v27, *v28, *v32;
    uint16_t v21;
    struct s_1401d00b0_35 *v26;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[4];

    local_90 = a3;
    v1 = a6;
    local_78 = ((uint64_t)(sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a2)));
    v2 = (struct s_1401d00b0_33 *)sub_140a7abd0(local_6c, ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 632)), ((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 648)));
    v3 = (struct s_1401d00b0_34 *)sub_141b135a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 696)));
    v2->f0x30_64 = (uint64_t)v3;
    *(uint32_u *)local_8c = (uint32_t)VCALL(v3, 2)(v3);
    sub_141b136b0(v3, (uint32_t)v1);
    if (v1 >= 1) {
        local_80 = (uint64_t)&v3->f0x8_32;
        local_88 = (uint64_t)&v3->f0x18_32;
        v4 = 0;
        do {
            v5 = v3->f0xc_32;
            if (v5 != v3->f0x8_32) {
                v6 = v5;
            } else {
                sub_1458dce90(((struct s_1400eba90_0 *)(local_80)), (v5 < 2 ? 1 : v5 >> 1) + v5);
                v6 = v3->f0xc_32;
            }
            v7 = (void *)a7;
            v8 = (void *)v3->f0x10_64;
            v3->f0xc_32 = v6 + 1;
            v9 = ((char *)(v7)) + v4;
            *(v256_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v6 << 5)) = *(v256_u *)v9;
            v10 = v3->f0x1c_32;
            if (v10 != v3->f0x18_32) {
                v11 = v10;
            } else {
                sub_1458dce90(((struct s_1400eba90_0 *)(local_88)), (v10 < 2 ? 1 : v10 >> 1) + v10);
                v11 = v3->f0x1c_32;
            }
            v12 = (void *)a8;
            v13 = (void *)v3->f0x20_64;
            v3->f0x1c_32 = v11 + 1;
            *(v256_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v11 << 5)) = *(v256_u *)(((char *)(v12)) + v4);
            v14 = v3->f0x2c_32;
            if (v14 != v3->f0x28_32) {
                v15 = v14;
            } else {
                sub_1458dce90(((struct s_1400eba90_0 *)(((char *)((void *)v3)) + 40)), (v14 < 2 ? 1 : v14 >> 1) + v14);
                v15 = v3->f0x2c_32;
            }
            v16 = (void *)v3->f0x30_64;
            v4 = v4 + 32;
            v3->f0x2c_32 = v15 + 1;
            *(v256_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 5)) = *(v256_u *)v9;
        } while ((uint64_t)(uint32_t)v1 << 5 != v4);
    }
    v17 = local_90;
    sub_145457ee0(v2, (uint32_t)v17);
    if (v17 < 1) {
        return;
    }
    v18 = a9;
    v19 = 0;
    v20 = (void *)a5;
    do {
        v21 = v2->f0x10_16;
        v22 = (void *)v2->f0x8_64;
        v23 = (uint64_t)v21 + 1;
        if (v21 >= v2->f0x12_16) {
            v24 = (void *)sub_144d9c140(4, (uint64_t)(v23 << 2) * 9);
            memcpy(v24, v22, ((uint64_t)v21 << 2) + ((uint64_t)v21 << 5));
            if (v24 != NULL) {
                v25 = ((char *)(v24)) + (uint64_t)v21 * 36;
                *(uint16_u *)v25 = 0;
                *(uint16_u *)(((char *)(v25)) + 8) = 0xffff;
                *(uint64_u *)(((char *)(v25)) + 12) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v25)) + 20) = 0;
                *(uint64_u *)(((char *)(v25)) + 28) = 0xffff00000000;
            }
            if (v22 != NULL) {
                sub_144d9c130(((uint64_t)(v22)));
            }
            v20 = (void *)a5;
            v2->f0x12_16 = v23;
            v2->f0x8_64 = (uint64_t)v24;
            v22 = v24;
        }
        v26 = (struct s_1401d00b0_35 *)local_78;
        v2->f0x10_16 = v23;
        v27 = ((char *)(a4)) + v19;
        v28 = ((char *)(v22)) + (uint64_t)(uint16_t)v23 * 36;
        *(uint64_u *)(((char *)(v28)) - 36) = (uint64_t)((uint32_t)(uint16_t)(*(uint16_u *)(((char *)(v27)) + 2) + v26->f0x38_16) << 16) | 0xffffffff00000001;
        *(uint16_u *)(((char *)(v28)) - 28) = *(uint16_u *)(((char *)(v27)) + 8) + *(uint16_u *)local_8c;
        *(uint64_u *)(((char *)(v28)) - 24) = *(uint64_u *)(((char *)(v27)) + 12);
        *(uint32_u *)(((char *)(v28)) - 16) = v18;
        *(uint32_u *)(((char *)(v28)) - 12) = 0;
        *(uint32_u *)(((char *)(v28)) - 8) = *(uint32_u *)v20;
        *(uint32_u *)(((char *)(v28)) - 4) = *(uint32_u *)(((char *)(v27)) + 20);
        v29 = *(uint64_u *)(v2->f0x0_64 + 16);
        if (v29 != (uint64_t)sub_1406b05c0) {
            ((fn_t)v29)(v2, v26, v20, 0xffffffff00000001);
            v20 = (void *)a5;
        }
        v30 = v2->f0x24_32;
        if (__builtin_expect(!!(v30 == v2->f0x20_32), 0)) {
            v31 = (v30 < 2 ? 1 : v30 >> 1) + v30;
            v32 = (void *)sub_144d9c140(16, (uint64_t)v31 << 5);
            v33 = v2->f0x24_32;
            if (v33 != 0) {
                memcpy(v32, ((void *)(v2->f0x28_64)), (uint64_t)v33 << 5);
            }
            v34 = v2->f0x28_64;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            v2->f0x28_64 = (uint64_t)v32;
            v2->f0x20_32 = v31;
            v35 = v2->f0x24_32;
            v20 = (void *)a5;
        } else {
            v35 = v30;
            v32 = (void *)v2->f0x28_64;
        }
        v19 = v19 + 24;
        v2->f0x24_32 = v35 + 1;
        *(v256_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v35 << 5)) = v256(0, 0, 0, 0);
    } while (((uint64_t)(uint32_t)v17 << 3) + ((uint64_t)(uint32_t)v17 << 4) != v19);
    return;
}

void sub_1401d04d0(struct s_1401d04d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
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
    struct s_1450893a0_0 *v1;
    struct s_1440af220_0 *v2;
    uint128_t v3, v16, v17, v25, v26, v27, v30, v42, v43, v57, v58, v59, v60, v76, v77, v78, v79, v80,
        v104, v105, v107, v108, v112, v114, v115, v121, v123, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v143, v144, v145, v146, v147, v148, v149, v150, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v196, v197, v198, v199, v200, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v259, v260, v261, v281, v284, v285, v286, v288, v292, v294, v295, v298,
        v301, v302, v304, v305, v306, v307, v308, v309, v310, v311, v312, v316, v317, v318, v319, v320,
        v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336,
        v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352,
        v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v373,
        v374, v376, v377, v378, v379, v380, v381, v382, v387, v388, v389, v390, v391, v392, v393, v394,
        v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410,
        v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426,
        v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442,
        v443, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459,
        v460, v461, v462, v463, v464, v465, v489, v491, v492, v493, v495, v496, v497, v504, v509, v512,
        v514, v515, v516, v517, v518, v519, v520, v521, v522, v523, v524, v525, v526, v527, v528, v531,
        v532, v533, v565, v567, v568, v569, v571, v572, v573, v574, v583, v590, v591, v593, v594, v595,
        v596, v597, v598, v599, v600, v602, v603, v604, v605, v606, v607, v608, v609, v610, v611, v612,
        v613, v614, v615, v616, v617, v618, v619, v620, v621, v622, v623, v624, v625, v626, v627, v628,
        v629, v630, v631, v632, v633, v639, v640, v641, v642, v643, v655, v657, v669, v671;
    uint16_t v4, v9, v34, v44, v50, v51, v65, v66, v67, v68, v74, v82, v88, v95, v97, v103, v113, v117,
        v118, v119, v120, v140, v142, v265, v270, v271, v272, v273, v283, v293, v299, v300, v313, v315,
        v368, v369, v370, v371, v386, v468, v475, v485, v488, v499, v500, v501, v502, v507, v508, v510,
        v530, v551, v552, v562, v564, v578, v579, v580, v581, v588, v634, v644, v651, v658, v665;
    uint64_t v5, v6, v7, v11, v12, v13, v15, v18, v23, v28, v33, v38, v40, v41, v46, v47, v49, v55, v56,
        v71, v75, v83, v85, v86, v89, v90, v92, v93, v100, v101, v106, v137, v151, v178, v195, v263, v266,
        v267, v276, v278, v279, v280, v287, v383, v467, v471, v472, v473, v476, v477, v479, v480, v481,
        v482, v494, v511, v536, v540, v541, v545, v546, v549, v550, v554, v555, v557, v558, v559, v570,
        v576, v585, v601, v636, v638, v646, v647, v650, v654, v660, v661, v664, v668;
    uint8_t v8, v14, v39, v87, v91, v474, v478, v556, v648, v662;
    void *v10, *v19, *v36, *v53, *v54, *v70, *v72, *v73, *v94, *v96, *v98, *v99, *v110, *v111, *v124,
        *v138, *v139, *v141, *v274, *v275, *v282, *v290, *v291, *v297, *v314, *v375, *v384, *v385, *v483,
        *v484, *v486, *v487, *v535, *v542, *v560, *v561, *v563, *v584, *v586, *v587, *v589, *v635;
    uint32_t v20, v29, v69, v84, v122, v262, v372, v466, v470, v490, v503, v529, v534, v537, v538, v539,
        v544, v547, v548, v566, v582, v653, v667;
    struct s_1401d04d0_33 *v21, *v22;
    struct s_1401d04d0_35 *v24;
    struct s_1401d04d0_36 *v31, *v32;
    struct s_1401d04d0_38 *v35;
    struct s_1401d04d0_39 *v37;
    struct s_1401d04d0_40 *v45;
    struct s_1401d04d0_42 *v48;
    float v52, v61, v62, v63, v235, v444, v513, v652, v656, v666, v670;
    struct s_1401d04d0_43 *v64;
    struct s_1401d04d0_44 *v81;
    v256_t v102, v109, v277, v289, v296, v303;
    struct s_1401d04d0_45 *v116;
    struct s_1401d04d0_46 *v201;
    struct s_1401d04d0_47 *v264;
    struct s_1401d04d0_48 *v268, *v269;
    struct s_144efd710_0 *v469;
    struct s_1401d04d0_51 *v498;
    struct s_1401d04d0_52 *v505, *v506;
    struct s_14428c910_0 *v543;
    struct s_1401d04d0_54 *v553;
    struct s_1401d04d0_56 *v575;
    struct s_1401d04d0_57 *v577;
    struct s_1401d04d0_58 *v592;
    struct s_144f64ca0_0 *v637;
    struct s_1401d04d0_60 *v645;
    struct s_1401d04d0_62 *v649;
    struct s_1401d04d0_66 *v659;
    struct s_1401d04d0_68 *v663;
    uint64_t local_3a8;
    uint64_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[112];
    uint8_t local_258[96];
    uint8_t local_1f8[16];
    uint8_t local_1e8[48];
    uint8_t local_1b8[160];
    uint8_t local_118[48];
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
    v1 = (struct s_1450893a0_0 *)a5;
    *(uint64_u *)&local_1b8[96] = a3;
    v2 = (struct s_1440af220_0 *)sub_1450893a0(v1, 0);
    sub_14508a130(((struct s_1407ccb30_0 *)(*(uint64_u *)(a1->f0x80_64 + 536))), ((struct s_140004ce0_1 *)(&local_3a8)));
    sub_14508a0f0(((struct s_140b3a1d0_37 *)(*(uint64_u *)(a1->f0x80_64 + 536))), ((struct s_140004ce0_1 *)(&local_398)));
    v3 = sub_1455cad00(a1);
    v4 = a1->f0x10e_16;
    *(uint32_u *)&local_1b8[140] = v3;
    if (v4 == 0) {
        *(uint64_u *)&local_1b8[152] = 0;
        v5 = 0;
    } else {
        v6 = a1->f0x10c_16;
        if (v6 + ((uint64_t)v4 << 3) > a1->f0xa0_64) {
            *(uint64_u *)&local_1b8[152] = 0;
            v5 = 0;
        } else {
            v7 = v6 + a1->f0x98_64;
            v8 = (uint8_t)v7 & 3;
            *(uint64_u *)&local_1b8[152] = v8 == 0 ? v7 : 0;
            v5 = v8 != 0 ? 0 : (uint32_t)v4;
        }
    }
    v9 = a1->f0x12a_16;
    *(uint64_u *)&local_1b8[144] = a4;
    if (v9 == 0) {
        v10 = *(ptr_u *)&local_1b8[152];
        *(uint64_u *)&local_1b8[120] = 0;
        v11 = 0;
    } else {
        v12 = a1->f0x128_16;
        v10 = *(ptr_u *)&local_1b8[152];
        if (((uint32_t)v9 << 4) + v12 > a1->f0xa0_64) {
            *(uint64_u *)&local_1b8[120] = 0;
            v11 = 0;
        } else {
            v13 = v12 + a1->f0x98_64;
            v14 = (uint8_t)v13 & 0xf;
            *(uint64_u *)&local_1b8[120] = v14 == 0 ? v13 : 0;
            v11 = v14 != 0 ? 0 : (uint32_t)v9;
        }
    }
    v15 = (uint32_t)v5;
    *(ptr_u *)&local_258[88] = v1;
    *(uint64_u *)&local_258[56] = a2;
    *(uint64_u *)&local_1b8[128] = v11;
    *(uint64_u *)&local_1b8[112] = v5;
    if ((uint32_t)v5 == 0) {
        v16 = 0;
        v17 = 0;
    } else {
        v18 = 0;
        v17 = 0;
        v16 = 0;
        do {
            v19 = ((char *)(v10)) + (v18 << 3);
            v20 = *(uint32_u *)v19;
            if (v20 != 0) {
                v21 = (struct s_1401d04d0_33 *)a1->f0xb0_64;
                sub_1401ce1e0(((void *)(v21->f0x230_64)), ((void *)(*(uint64_u *)(v21->f0x2f8_64 + 8))), ((struct class_1465a1bc0 *)(local_2c8)), v20);
                v22 = (struct s_1401d04d0_33 *)a1->f0xb0_64;
                sub_1401ce240(((void *)(v22->f0x230_64)), ((void *)(*(uint64_u *)(v22->f0x2f8_64 + 8))), &local_388, *(uint32_u *)v19);
                v17 = v_fadd32x4(v_fsub32x4(v17, local_388), *(uint128_u *)local_2c8);
                v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + 1.0f), 0, 32);
            }
            v18 = v18 + 1;
        } while (v15 != v18);
    }
    v23 = *(uint64_u *)&local_1b8[112];
    *(ptr_u *)&local_118[40] = a1;
    if ((uint32_t)v23 == 0) {
        v15 = 0;
    } else {
        v24 = ((struct s_1401d04d0_35 *)(*(ptr_u *)&local_118[40]));
        v25 = (uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) != 0.0f), 0, 32), v16, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = rcpps(v26);
        v28 = 0;
        do {
            v29 = *(uint32_u *)(*(uint64_u *)&local_1b8[152] + v28);
            if (v29 == 0) {
                v30 = v_fmul32x4(v17, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
            } else {
                v31 = (struct s_1401d04d0_36 *)v24->f0xb0_64;
                sub_1401ce1e0(((void *)(v31->f0x230_64)), ((void *)(*(uint64_u *)(v31->f0x2f8_64 + 8))), ((struct class_1465a1bc0 *)(local_2c8)), v29);
                v32 = (struct s_1401d04d0_36 *)v24->f0xb0_64;
                sub_1401ce240(((void *)(v32->f0x230_64)), ((void *)(*(uint64_u *)(v32->f0x2f8_64 + 8))), &local_378, v29);
                v30 = v_fsub32x4(*(uint128_t *)local_2c8, local_378);
            }
            *(uint128_t *)(*(uint64_u *)&local_1b8[120] + (v28 << 1)) = v30;
            v28 = v28 + 8;
        } while ((uint32_t)(v23 << 3) != v28);
        a1 = ((struct s_1401ce310_0 *)(*(ptr_u *)&local_118[40]));
        v23 = *(uint64_u *)&local_1b8[112];
        v10 = *(ptr_u *)&local_1b8[152];
    }
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_2c8))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, 0x7fffffff);
    __chkstk();
    v33 = (uint64_t)&local_3a8 - ((uint32_t)v15 << 4);
    v34 = *(uint64_u *)&local_1b8[128];
    v35 = ((struct s_1401d04d0_38 *)(*(ptr_u *)&local_1b8[96]));
    if ((uint32_t)v23 != 0) {
        v36 = (void *)v35->f0x0_64;
        v37 = (struct s_1401d04d0_39 *)v35->f0x8_64;
        v38 = 0;
        do {
            if ((*(uint8_t *)(((char *)(v10)) + v38 + 6) & 1) != 0) {
                v39 = v35->f0x1b_8;
                v40 = (uint64_t)v36 + ((uint64_t)v37->f0x16_16 << 2) + (uint64_t)v39 * 12;
                v41 = *(uint64_u *)(v40 + 4);
                v42 = *(uint32_u *)v40;
                v35->f0x1b_8 = v39 + 1;
                v43 = v_shuffle32x4(v_shuffle32x4(insert128(v42, v41, 64, 64), (uint128_t)v41, 0, 2, 5, 7), v42, 0, 1, 2, 4);
            } else {
                v43 = *(uint128_t *)(*(uint64_u *)(a1->f0x80_64 + 352) + (v38 << 3));
            }
            *(uint128_t *)(v33 + (v38 << 1)) = v43;
            v38 = v38 + 8;
        } while ((uint32_t)v15 << 3 != v38);
    }
    v44 = a1->f0xd2_16;
    *(uint64_u *)&local_1b8[88] = v33;
    if (v44 != 0) {
        v45 = ((struct s_1401d04d0_40 *)(*(ptr_u *)&local_118[40]));
        v46 = (uint32_t)v44 << 4;
        v47 = v45->f0xd0_16;
        if (v46 + v47 <= v45->f0xa0_64) {
            v48 = (struct s_1401d04d0_42 *)(v47 + *(uint64_u *)(*(uint64_u *)&local_118[40] + 152));
            if (((uint8_t)(uint64_t)v48 & 3) == 0) {
                v49 = v46 + (uint64_t)v48;
                *(uint64_u *)&local_1b8[112] = v49;
                do {
                    v50 = v48->f0x8_16;
                    if (v50 >= v34) goto continue_b44;
                    v51 = v48->f0xa_16;
                    if (v51 >= v34) goto continue_b44;
                    v52 = v48->f0x4_f32;
                    if (!(v52 > 0.0f)) goto continue_b44;
                    v53 = *(ptr_u *)&local_2c8[16];
                    v54 = *(ptr_u *)&local_1b8[120];
                    v55 = (uint32_t)v50 << 4;
                    v56 = (uint32_t)v51 << 4;
                    v57 = v_fsub32x4(v_fadd32x4(*(uint128_t *)(((char *)(v53)) + v55), *(uint128_u *)(((char *)(v54)) + v55)), v_fadd32x4(*(uint128_t *)(((char *)(v54)) + v56), *(uint128_u *)(((char *)(v53)) + v56)));
                    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = as_f32(rsqrtss((uint32_t)v60));
                    v62 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v60)), 0, 32) & insert128(v60, as_u32(f32_fma(f32_fma(-0.5f, v61 * v61 * as_f32((uint32_t)v60), 0.5f), v61, v61) * as_f32((uint32_t)v60)), 0, 32))) / v52;
                    if (v62 >= 1.0f) {
                        v63 = v62 + -1.0f;
                    } else {
                        v63 = 1.0f - 1.0f / f32_max_x86(1e-6f, v62);
                    }
                    v64 = ((struct s_1401d04d0_43 *)(*(ptr_u *)&local_118[40]));
                    v65 = v64->f0xd6_16;
                    v66 = v48->f0xc_16;
                    v67 = v48->f0xe_16;
                    v68 = v64->f0xd4_16;
                    *(uint128_u *)(v33 - 24) = *(uint128_u *)(((char *)((void *)v64)) + 152);
                    *(uint16_u *)(v33 - 32) = v65;
                    sub_14428cd70(((struct s_14001b020_1 *)(local_118)), v66, v67, v68, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    v69 = *(uint32_u *)&local_118[8];
                    if (v69 != 0) {
                        v70 = *(ptr_u *)local_118;
                        v71 = 0;
                        do {
                            v72 = ((char *)(v70)) + v71;
                            v73 = ((char *)(v72)) + 12;
                            v74 = *(uint16_u *)v73;
                            if (v74 != 0xffff || ((uint32_t)*(uint16_u *)(((char *)(v72)) + 14) & 1) != 0) {
                                v75 = *(uint64_u *)(((char *)(v72)) + 4);
                                v76 = *(uint32_u *)v72;
                                v77 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v76, v75, 64, 64), (uint128_t)v75, 0, 2, 5, 7), v76, 0, 1, 2, 4));
                                v78 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77);
                                v79 = rcpps(v78);
                                v80 = (uint128_t)as_u32(*(float_u *)&local_1b8[140] * v48->f0x0_f32);
                                sub_1440af1f0(v2, &local_368, v74);
                                local_358 = v_fmul32x4(v_fmuladd32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_select32x4(v_fcmp_olt32x4(0, v77), v_fadd32x4(v77, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79))), v_shuffle32x4(v80, v80, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_368);
                                sub_1440af220(v2, *(uint16_u *)v73, &local_358);
                            }
                            v71 = v71 + 20;
                        } while (((uint64_t)v69 << 2) + ((uint64_t)v69 << 4) != v71);
                    }
                    v49 = *(uint64_u *)&local_1b8[112];
                    v34 = *(uint64_u *)&local_1b8[128];
                    v10 = *(ptr_u *)&local_1b8[152];
                continue_b44:
                    v48 = ((struct s_1401d04d0_42 *)(((char *)((void *)v48)) + 16));
                } while ((uint64_t)v48 != v49);
            }
        }
    }
    v81 = ((struct s_1401d04d0_44 *)(*(ptr_u *)&local_118[40]));
    *(uint64_u *)&local_1b8[48] = 0;
    v82 = v81->f0xda_16;
    if (v82 == 0) {
        v83 = 0;
        v84 = 0;
    } else {
        v85 = v81->f0xd8_16;
        if (__builtin_expect(!!(((uint32_t)v82 << 4) + v85 > v81->f0xa0_64), 0)) {
            v83 = 0;
            v84 = 0;
        } else {
            v86 = v85 + v81->f0x98_64;
            v87 = (uint8_t)v86 & 3;
            v83 = v87 == 0 ? v86 : 0;
            v84 = v87 != 0 ? 0 : (uint32_t)v82;
        }
    }
    v88 = v81->f0x106_16;
    if (v88 == 0) {
        *(uint64_u *)&local_1b8[56] = 0;
    } else {
        v89 = v81->f0x104_16;
        if (__builtin_expect(!!(((uint32_t)v88 << 4) + v89 > v81->f0xa0_64), 0)) {
            *(uint64_u *)&local_1b8[48] = 0;
            *(uint64_u *)&local_1b8[56] = 0;
        } else {
            v90 = v89 + v81->f0x98_64;
            v91 = (uint8_t)v90 & 7;
            *(uint64_u *)&local_1b8[48] = v91 != 0 ? 0 : (uint32_t)v88;
            *(uint64_u *)&local_1b8[56] = v91 == 0 ? v90 : 0;
        }
    }
    *(uint64_u *)&local_1b8[112] = v81->f0x80_64;
    if (v84 != 0) {
        v92 = v84;
        *(uint64_u *)&local_2c8[96] = v83;
        *(uint64_u *)&local_258[16] = v92;
        v93 = 0;
        do {
            v94 = (void *)(v83 + (v93 << 4));
            v95 = *(uint16_u *)(((char *)(v94)) + 4);
            if (v95 >= v34) goto continue_b80;
            v96 = ((char *)(v94)) + 6;
            v97 = *(uint16_u *)v96;
            if (v97 >= v34) goto continue_b80;
            v98 = *(ptr_u *)&local_2c8[16];
            v99 = *(ptr_u *)&local_1b8[120];
            v100 = (uint32_t)v95 << 4;
            v101 = (uint32_t)v97 << 4;
            *(uint128_t *)&local_1b8[96] = v_fadd32x4(*(uint128_t *)(((char *)(v98)) + v100), *(uint128_u *)(((char *)(v99)) + v100));
            *(uint128_t *)&local_1b8[16] = v_fadd32x4(*(uint128_t *)(((char *)(v98)) + v101), *(uint128_u *)(((char *)(v99)) + v101));
            v102 = *(v256_u *)&g_14614f7a0;
            *(v256_u *)local_118 = v102;
            v103 = *(uint16_u *)(((char *)(v10)) + ((uint64_t)v95 << 3) + 4);
            if (__builtin_expect(!!(v103 == 0xffff), 0)) {
                v104 = trunc128_256(v102);
                v105 = extract128_256(v102, 128);
                v106 = v97;
                v107 = 0;
                v108 = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145592ce0(v2, v103, ((struct s_140057c80_38 *)(local_118)));
                v109 = *(v256_u *)&g_14614f7a0;
                v104 = trunc128_256(v109);
                v105 = extract128_256(v109, 128);
                v106 = *(uint16_u *)v96;
                v107 = *(uint128_t *)&local_118[16];
                v108 = *(uint128_t *)local_118;
            }
            v110 = *(ptr_u *)&local_1b8[88];
            v111 = *(ptr_u *)&local_1b8[152];
            *(v256_u *)local_118 = concat256_128(v105, v104);
            v112 = *(uint128_t *)(((char *)(v110)) + v100);
            v113 = *(uint16_u *)(((char *)(v111)) + (v106 << 3) + 4);
            if (v113 == 0xffff) {
                v114 = u128(0x3f80000000000000, 0x0);
                v115 = 0;
            } else {
                sub_145592ce0(v2, v113, ((struct s_140057c80_38 *)(local_118)));
                v114 = *(uint128_t *)local_118;
                v115 = *(uint128_t *)&local_118[16];
            }
            v116 = ((struct s_1401d04d0_45 *)(*(ptr_u *)&local_118[40]));
            v117 = v116->f0xde_16;
            v118 = *(uint16_u *)(((char *)(v94)) + 8);
            v119 = *(uint16_u *)(((char *)(v94)) + 10);
            v120 = v116->f0xdc_16;
            v121 = *(uint128_t *)(((char *)(v110)) + ((uint32_t)v106 << 4));
            *(uint128_u *)(v33 - 24) = *(uint128_u *)(((char *)((void *)v116)) + 152);
            *(uint16_u *)(v33 - 32) = v117;
            sub_14508efc0(((struct s_14001b020_1 *)(local_1b8)), v118, v119, v120, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v122 = *(uint32_u *)&local_1b8[8];
            if (__builtin_expect(!!(v122 != 0), 0)) {
                v123 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
                v124 = *(ptr_u *)local_1b8;
                v125 = v_fneg32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7));
                v126 = v_fmuladd32x4(v125, v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v123, v_shuffle32x4(v112, v112, 2, 0, 5, 7)));
                v127 = v_fadd32x4(v126, v126);
                v128 = v_fadd32x4(v_fmuladd32x4(v127, v_shuffle32x4(v108, v108, 3, 3, 7, 7), v_fadd32x4(v107, v112)), v_fmuladd32x4(v125, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v123)));
                v129 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
                *(uint128_t *)&local_258[32] = v128;
                v130 = v_fneg32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7));
                v131 = v_fmuladd32x4(v130, v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v129, v_shuffle32x4(v121, v121, 2, 0, 5, 7)));
                v132 = v_fadd32x4(v131, v131);
                v133 = v_fadd32x4(v_fmuladd32x4(v132, v_shuffle32x4(v114, v114, 3, 3, 7, 7), v_fadd32x4(v121, v115)), v_fmuladd32x4(v130, v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), v129)));
                v134 = *(uint128_t *)&local_1b8[16];
                *(uint128_t *)&local_1e8[16] = v133;
                v135 = v_fsub32x4(v134, v133);
                *(uint128_t *)&local_1b8[32] = v135;
                *(uint128_t *)&local_1b8[64] = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
                *(uint128_t *)&local_1e8[32] = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
                *(uint128_t *)&local_258[64] = v_fsub32x4(v133, v128);
                v136 = v_fsub32x4(*(uint128_t *)&local_1b8[96], v128);
                *(uint128_t *)&local_2c8[48] = v136;
                *(uint128_t *)&local_2c8[64] = v_shuffle32x4(v136, v136, 2, 0, 5, 7);
                *(uint128_t *)&local_2c8[80] = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
                v137 = 0;
                do {
                    v138 = ((char *)(v124)) + v137;
                    v139 = ((char *)(v138)) + 14;
                    v140 = *(uint16_u *)v139;
                    if (v140 == 0xffff && ((uint32_t)*(uint16_u *)(((char *)(v138)) + 18) & 1) == 0) goto continue_b78;
                    v141 = ((char *)(v138)) + 12;
                    v142 = *(uint16_u *)v141;
                    if (v142 == 0xffff) {
                        sub_145090a20(v2, local_118, v140);
                        v143 = *(uint128_t *)local_118;
                        v144 = v_shuffle32x4(v143 ^ u128(0x8000000080000000, 0x8000000080000000), v143, 0, 1, 2, 7);
                        v145 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
                        v146 = v_fneg32x4(v_shuffle32x4(v144, v144, 2, 0, 5, 7));
                        v147 = v_fmuladd32x4(v146, *(uint128_u *)&local_2c8[80], v_fmul32x4(v145, *(uint128_u *)&local_2c8[64]));
                        v148 = v_fadd32x4(v147, v147);
                        v149 = *(uint32_u *)&local_118[12];
                        v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
                        v151 = *(uint64_u *)(((char *)(v138)) + 4);
                        v152 = *(uint32_u *)v138;
                        v153 = v_shuffle32x4(v_shuffle32x4(insert128(v152, v151, 64, 64), (uint128_t)v151, 0, 2, 5, 7), v152, 0, 1, 2, 4);
                        v154 = v_shuffle32x4(v143, v143, 1, 2, 4, 7);
                        v155 = v_fmul32x4(v153, v_fadd32x4(v_fmuladd32x4(v146, v_shuffle32x4(v148, v148, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 7), v145)), v_fmuladd32x4(v150, v148, *(uint128_u *)&local_2c8[48])));
                        v156 = v_fneg32x4(v_shuffle32x4(v143, v143, 2, 0, 5, 7));
                        v157 = v_fmuladd32x4(v156, v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v154));
                        v158 = v_fmuladd32x4(v146, *(uint128_u *)&local_1b8[64], v_fmul32x4(v145, *(uint128_u *)&local_1e8[32]));
                        v159 = v_fadd32x4(v157, v157);
                        v160 = v_fadd32x4(v158, v158);
                        v161 = v_fmul32x4(v153, v_fadd32x4(v_fmuladd32x4(v150, v160, *(uint128_u *)&local_1b8[32]), v_fmuladd32x4(v146, v_shuffle32x4(v160, v160, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v160, v160, 2, 0, 5, 7), v145))));
                        v162 = v_fmuladd32x4(v156, v_shuffle32x4(v161, v161, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v161, v161, 2, 0, 5, 7), v154));
                        v163 = v_fadd32x4(v162, v162);
                        v164 = v_fadd32x4(v_fmuladd32x4(v163, v150, v_fadd32x4(v161, *(uint128_u *)&local_1e8[16])), v_fmuladd32x4(v156, v_shuffle32x4(v163, v163, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7), v154)));
                        v165 = v_fadd32x4(v_fmuladd32x4(v150, v159, v_fadd32x4(v155, *(uint128_u *)&local_258[32])), v_fmuladd32x4(v156, v_shuffle32x4(v159, v159, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v159, v159, 2, 0, 5, 7), v154)));
                        v166 = *(uint128_t *)&local_258[64];
                    } else {
                        if (v142 != v140) {
                            sub_144de8fd0(v2, local_118, v140);
                            sub_144de8fd0(v2, local_1e8, *(uint16_u *)v141);
                            v167 = *(uint128_t *)local_1e8;
                            v166 = v_fsub32x4(v167, *(uint128_u *)local_118);
                            v168 = v_fsub32x4(*(uint128_t *)&local_1b8[16], v167);
                            sub_145090a20(v2, local_1f8, *(uint16_u *)v141);
                            v169 = *(uint128_t *)local_1f8;
                            v170 = v_shuffle32x4(v169 ^ u128(0x8000000080000000, 0x8000000080000000), v169, 0, 1, 2, 7);
                            v171 = v_shuffle32x4(v170, v170, 1, 2, 4, 7);
                            v172 = v_fneg32x4(v_shuffle32x4(v170, v170, 2, 0, 5, 7));
                            v173 = v_fmuladd32x4(v172, v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmul32x4(v171, v_shuffle32x4(v168, v168, 2, 0, 5, 7)));
                            v174 = v_fadd32x4(v173, v173);
                            v175 = *(uint32_u *)v138;
                            v176 = *(uint32_u *)&local_1f8[12];
                            v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
                            v178 = *(uint64_u *)(((char *)(v138)) + 4);
                            v179 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v177, v174, v168), v_fmuladd32x4(v172, v_shuffle32x4(v174, v174, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7), v171))), v_shuffle32x4(v_shuffle32x4(insert128(v175, v178, 64, 64), (uint128_t)v178, 0, 2, 5, 7), v175, 0, 1, 2, 4));
                            v180 = v_shuffle32x4(v169, v169, 1, 2, 4, 7);
                            v181 = v_fneg32x4(v_shuffle32x4(v169, v169, 2, 0, 5, 7));
                            v182 = v_fmuladd32x4(v181, v_shuffle32x4(v179, v179, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v179, v179, 2, 0, 5, 7), v180));
                            v183 = v_fadd32x4(v182, v182);
                            v184 = v_fadd32x4(v167, v179);
                            v185 = v_fmuladd32x4(v181, v_shuffle32x4(v183, v183, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v183, v183, 2, 0, 5, 7), v180));
                        } else {
                            sub_145592ce0(v2, v140, ((struct s_140057c80_38 *)(local_118)));
                            v186 = *(uint128_t *)local_118;
                            v187 = *(uint128_t *)&local_1e8[16];
                            v188 = v_shuffle32x4(v186 ^ u128(0x8000000080000000, 0x8000000080000000), v186, 0, 1, 2, 7);
                            v189 = v_shuffle32x4(v188, v188, 1, 2, 4, 7);
                            v190 = v_fneg32x4(v_shuffle32x4(v188, v188, 2, 0, 5, 7));
                            v191 = v_fmuladd32x4(v190, *(uint128_u *)&local_1b8[64], v_fmul32x4(v189, *(uint128_u *)&local_1e8[32]));
                            v192 = v_fadd32x4(v191, v191);
                            v193 = *(uint32_u *)v138;
                            v194 = *(uint32_u *)&local_118[12];
                            v177 = v_shuffle32x4(v194, v194, 0, 0, 0, 0);
                            v195 = *(uint64_u *)(((char *)(v138)) + 4);
                            v196 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v177, v192, *(uint128_u *)&local_1b8[32]), v_fmuladd32x4(v190, v_shuffle32x4(v192, v192, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v192, v192, 2, 0, 5, 7), v189))), v_shuffle32x4(v_shuffle32x4(insert128(v193, v195, 64, 64), (uint128_t)v195, 0, 2, 5, 7), v193, 0, 1, 2, 4));
                            v197 = v_shuffle32x4(v186, v186, 1, 2, 4, 7);
                            v198 = v_fneg32x4(v_shuffle32x4(v186, v186, 2, 0, 5, 7));
                            v199 = v_fmuladd32x4(v198, v_shuffle32x4(v196, v196, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v196, v196, 2, 0, 5, 7), v197));
                            v183 = v_fadd32x4(v199, v199);
                            v184 = v_fadd32x4(v196, v187);
                            v185 = v_fmuladd32x4(v198, v_shuffle32x4(v183, v183, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v183, v183, 2, 0, 5, 7), v197));
                            v166 = v_fsub32x4(v187, *(uint128_u *)&local_118[16]);
                        }
                        v164 = v_fadd32x4(v_fmuladd32x4(v183, v177, v184), v185);
                        v165 = *(uint128_t *)&local_1b8[96];
                    }
                    v200 = v_fsub32x4(v164, v165);
                    v201 = ((struct s_1400be700_32 *)(*(ptr_u *)&local_1b8[112]));
                    v202 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                    v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                    v205 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v204), v_fmul32x4(rsqrtps(v204), v200), u128(0x3f80000000000000, 0x3f800000));
                    v206 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                    v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                    v209 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v208), v_fmul32x4(v166, rsqrtps(v208)), u128(0x3f80000000000000, 0x3f800000));
                    v210 = v_shuffle32x4(v_fmul32x4(v209, v205), 0, 0, 1, 2, 7);
                    v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                    v212 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 7)), v_shuffle32x4(v205, v205, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v209, v209, 1, 2, 4, 7), v_shuffle32x4(v205, v205, 2, 0, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
                    v213 = v_fmul32x4(v212, v212);
                    v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                    v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                    v216 = rsqrtps(v215);
                    *(uint128_t *)local_1e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v216, v216), v215), u128(0x3f0000003f000000, 0x3f0000003f000000)), v216, v216), v212);
                    sub_1455cadd0(local_1e8, *(uint8_t *)(((char *)(v94)) + 12), ((void *)(v93 * 112 + v201->f0x180_64)));
                    v217 = *(uint128_t *)local_1e8;
                    v218 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v217);
                    v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                    v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                    v221 = v220 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v222 = v_fmax_x86_32x4(v221, v220);
                    v223 = rcpps(v222);
                    v224 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v222), v222, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v225 = rsqrtps(v224);
                    v226 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v225, v225), v224), u128(0x3f0000003f000000, 0x3f0000003f000000)), v225, v225), v224) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v224);
                    v227 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v222, v223, u128(0xbf800000bf800000, 0xbf800000bf800000))), v223, v223), v226);
                    v228 = rcpps(v227);
                    v229 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v227 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v230 = v_select32x4(v229, v_fmuladd32x4(v_fmuladd32x4(v227, v228, u128(0xbf800000bf800000, 0xbf800000bf800000)), v228, v_fneg32x4(v228)), v227);
                    v231 = v_fmul32x4(v230, v230);
                    v232 = v_fmul32x4(v231, v231);
                    v233 = v_fmuladd32x4(v_fmul32x4(v230, v_fmul32x4(v232, v232)), v_fmuladd32x4(v231, v_fmuladd32x4(v231, v_fmuladd32x4(v231, v_fmuladd32x4(v231, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v230, v231), v_fmuladd32x4(v231, v_fmuladd32x4(v231, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v229 & ((v227 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v230)));
                    v234 = v226 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v235 = f32_fma(-*(float_u *)v94, *(float_u *)&local_1b8[140], 1.0f);
                    v236 = (uint128_t)as_u32(1.0f - v235);
                    v237 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v220, v221), v_select32x4(v_fcmp_olt32x4(v234, v226), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v222, v222 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v233, v_select32x4(v_fcmp_olt32x4(v226, v234), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v233)), v_shuffle32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v235), (uint128_t)as_u32(v235), 0, 0, 0, 0), 0, 4, 1, 5));
                    v238 = v_fround_rne32x4(v_fmul32x4(v237, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v239 = v_fmuladd32x4(v238, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v237);
                    v240 = v_fmul32x4(v239, v239);
                    v241 = v_fmuladd32x4(v240, v_fmuladd32x4(v240, v_fmuladd32x4(v240, v_fmuladd32x4(v240, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v242 = rcpps(v226);
                    v243 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v226, v242, u128(0xbf800000bf800000, 0xbf800000bf800000))), v242, v242), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v238) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v241, v239), v_fmuladd32x4(v_fneg32x4(v239), v241, u128(0x8000000080000000, 0x8000000080000000))));
                    v244 = (uint32_t)v243;
                    v245 = v_shuffle32x4(v243, v243, 1, 1, 5, 5);
                    v246 = v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_select32x4(v_fcmp_olt32x4(v220, v221), v245 ^ u128(0x8000000080000000, 0x8000000080000000), v245), v_fmul32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v217));
                    v247 = v_fmul32x4(v246, v246);
                    v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                    v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                    v250 = rsqrtps(v249);
                    v251 = v_select32x4(v_fcmp_oeq32x4(v226, v234), v217, v_fmul32x4(v246, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v250, v250), v249), u128(0x3f0000003f000000, 0x3f0000003f000000)), v250, v250)));
                    v252 = v_fmul32x4(v251, v251);
                    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                    v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                    v255 = rsqrtps(v254);
                    v256 = v_fmul32x4(v251, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255));
                    if (((uint32_t)*(uint16_u *)(((char *)(v138)) + 18) & 3) != 2) {
                        sub_145090a20(v2, local_118, *(uint16_u *)v139);
                        v257 = *(uint128_t *)local_118;
                        v258 = (uint32_t)v256;
                        v259 = v257 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v260 = v_shuffle32x4(v259, v257, 0, 5, 2, 7);
                        v261 = v_shuffle32x4(v259, v257, 4, 1, 2, 7);
                        local_348 = v_fmuladd32x4(v_shuffle32x4(v256, v256, 2, 2, 6, 6), v_shuffle32x4(v261, v261, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v256, v256, 1, 1, 5, 5), v_shuffle64x2(v257, v259, 1, 2), v_fmuladd32x4(v_shuffle32x4(v258, v258, 0, 0, 0, 0), v_shuffle32x4(v260, v260, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v256, v256, 3, 3, 7, 7), v257))));
                        sub_1452b2a50(v2, *(uint16_u *)v139, &local_348);
                    } else {
                        if (*(uint64_u *)&local_1b8[144] == 0) goto continue_b78;
                        v262 = (uint32_t)*(uint16_u *)(((char *)(v138)) + 20) & 0x7fff;
                        if (*(uint32_u *)&local_1b8[48] <= v262) goto continue_b78;
                        v263 = *(uint32_u *)(*(uint64_u *)&local_1b8[56] + (v262 << 4) + 8);
                        *(uint128_t *)local_118 = v256;
                        sub_144f64ca0(((struct s_1400716e0_0 *)(*(uint64_u *)&local_1b8[144])), v263 | 0x2deefadd00000000, local_118, 2);
                    }
                continue_b78:
                    v137 = v137 + 24;
                } while (((uint64_t)v122 << 3) + ((uint64_t)v122 << 4) != v137);
            }
            v92 = *(uint64_u *)&local_258[16];
            v83 = *(uint64_u *)&local_2c8[96];
            v34 = *(uint64_u *)&local_1b8[128];
            v10 = *(ptr_u *)&local_1b8[152];
        continue_b80:
            v93 = v93 + 1;
        } while (v93 != v92);
    }
    v264 = ((struct s_1401d04d0_47 *)(*(ptr_u *)&local_118[40]));
    v265 = v264->f0xe2_16;
    if (v265 != 0) {
        v266 = v264->f0xe0_16;
        v267 = (uint32_t)v265 << 4;
        if (v267 + v266 <= v264->f0xa0_64) {
            v268 = (struct s_1401d04d0_48 *)(v266 + v264->f0x98_64);
            if (((uint8_t)(uint64_t)v268 & 3) == 0) {
                v269 = v268;
                do {
                    v270 = v269->f0x4_16;
                    if (v270 >= v34) goto continue_b116;
                    v271 = v269->f0x6_16;
                    if (v271 >= v34) goto continue_b116;
                    v272 = v269->f0x8_16;
                    if (v272 >= v34) goto continue_b116;
                    v273 = v269->f0xa_16;
                    if (v273 >= v34) goto continue_b116;
                    v274 = *(ptr_u *)&local_1b8[120];
                    v275 = *(ptr_u *)&local_2c8[16];
                    v276 = (uint32_t)v273 << 4;
                    v277 = *(v256_u *)&g_14614f7a0;
                    v278 = (uint32_t)v270 << 4;
                    v279 = (uint32_t)v272 << 4;
                    *(uint128_t *)&local_1b8[64] = *(uint128_t *)(((char *)(v274)) + v278);
                    v280 = (uint32_t)v271 << 4;
                    *(uint128_t *)&local_1b8[16] = *(uint128_t *)(((char *)(v275)) + v278);
                    *(uint128_t *)&local_258[32] = *(uint128_t *)(((char *)(v274)) + v280);
                    *(uint128_t *)&local_258[64] = *(uint128_t *)(((char *)(v275)) + v280);
                    *(uint128_t *)&local_2c8[48] = *(uint128_t *)(((char *)(v274)) + v279);
                    *(uint128_t *)&local_2c8[64] = *(uint128_t *)(((char *)(v275)) + v279);
                    *(uint128_t *)&local_2c8[80] = *(uint128_t *)(((char *)(v274)) + v276);
                    v281 = *(uint128_t *)(((char *)(v275)) + v276);
                    v282 = *(ptr_u *)&local_1b8[152];
                    *(v256_u *)local_118 = v277;
                    v283 = *(uint16_u *)(((char *)(v282)) + ((uint64_t)v270 << 3) + 4);
                    *(uint128_t *)&local_2c8[96] = v281;
                    if (v283 == 0xffff) {
                        v284 = trunc128_256(v277);
                        v285 = extract128_256(v277, 128);
                        v286 = 0;
                        v287 = v271;
                        v288 = u128(0x3f80000000000000, 0x0);
                    } else {
                        sub_145592ce0(v2, v283, ((struct s_140057c80_38 *)(local_118)));
                        v289 = *(v256_u *)&g_14614f7a0;
                        v284 = trunc128_256(v289);
                        v285 = extract128_256(v289, 128);
                        v286 = *(uint128_t *)&local_118[16];
                        v287 = v269->f0x6_16;
                        v288 = *(uint128_t *)local_118;
                    }
                    v290 = *(ptr_u *)&local_1b8[88];
                    v291 = *(ptr_u *)&local_1b8[152];
                    *(v256_u *)local_118 = concat256_128(v285, v284);
                    *(uint128_t *)&local_1b8[32] = v286;
                    v292 = *(uint128_t *)(((char *)(v290)) + v278);
                    v293 = *(uint16_u *)(((char *)(v291)) + (v287 << 3) + 4);
                    if (v293 == 0xffff) {
                        v294 = 0;
                        v295 = u128(0x3f80000000000000, 0x0);
                    } else {
                        sub_145592ce0(v2, v293, ((struct s_140057c80_38 *)(local_118)));
                        v296 = *(v256_u *)&g_14614f7a0;
                        v294 = *(uint128_t *)&local_118[16];
                        v284 = trunc128_256(v296);
                        v285 = extract128_256(v296, 128);
                        v295 = *(uint128_t *)local_118;
                    }
                    v297 = *(ptr_u *)&local_1b8[152];
                    *(uint128_t *)&local_1e8[16] = v294;
                    v298 = *(uint128_t *)(((char *)(v290)) + ((uint32_t)v287 << 4));
                    v299 = v269->f0x8_16;
                    *(v256_u *)local_118 = concat256_128(v285, v284);
                    *(uint128_t *)&local_1b8[96] = 0;
                    v300 = *(uint16_u *)(((char *)(v297)) + ((uint64_t)v299 << 3) + 4);
                    if (v300 == 0xffff) {
                        v301 = 0;
                        v302 = u128(0x3f80000000000000, 0x0);
                    } else {
                        sub_145592ce0(v2, v300, ((struct s_140057c80_38 *)(local_118)));
                        v303 = *(v256_u *)&g_14614f7a0;
                        v301 = *(uint128_t *)&local_118[16];
                        v284 = trunc128_256(v303);
                        v285 = extract128_256(v303, 128);
                        v302 = *(uint128_t *)local_118;
                    }
                    *(uint128_t *)&local_1e8[32] = v301;
                    v304 = v_shuffle32x4(v288, v288, 1, 2, 4, 7);
                    v34 = *(uint64_u *)&local_1b8[128];
                    v305 = v_fneg32x4(v_shuffle32x4(v288, v288, 2, 0, 5, 7));
                    v306 = v_fmuladd32x4(v305, v_shuffle32x4(v292, v292, 1, 2, 4, 7), v_fmul32x4(v304, v_shuffle32x4(v292, v292, 2, 0, 5, 7)));
                    v307 = v_fadd32x4(v306, v306);
                    v308 = v_shuffle32x4(v295, v295, 1, 2, 4, 7);
                    v309 = v_fneg32x4(v_shuffle32x4(v295, v295, 2, 0, 5, 7));
                    v310 = v_fmuladd32x4(v309, v_shuffle32x4(v298, v298, 1, 2, 4, 7), v_fmul32x4(v308, v_shuffle32x4(v298, v298, 2, 0, 5, 7)));
                    v311 = v_fadd32x4(v310, v310);
                    v312 = *(uint128_t *)(*(uint64_u *)&local_1b8[88] + ((uint32_t)v299 << 4));
                    v313 = v269->f0xa_16;
                    v314 = *(ptr_u *)&local_1b8[152];
                    *(v256_u *)local_118 = concat256_128(v285, v284);
                    v315 = *(uint16_u *)(((char *)(v314)) + ((uint64_t)v313 << 3) + 4);
                    if (v315 == 0xffff) {
                        v316 = u128(0x3f80000000000000, 0x0);
                    } else {
                        sub_145592ce0(v2, v315, ((struct s_140057c80_38 *)(local_118)));
                        v316 = *(uint128_t *)local_118;
                        *(uint128_t *)&local_1b8[96] = *(uint128_t *)&local_118[16];
                    }
                    v317 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v288, v288, 3, 3, 7, 7)), v307, v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v305, v_shuffle32x4(v307, v307, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v307, v307, 2, 0, 5, 7), v304)), v_fadd32x4(v292, *(uint128_u *)&local_1b8[32])))), v_fadd32x4(v_fmuladd32x4(v309, v_shuffle32x4(v311, v311, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v311, v311, 2, 0, 5, 7), v308)), v_fadd32x4(v_fadd32x4(v298, *(uint128_u *)&local_1e8[16]), v_fmul32x4(v311, v_shuffle32x4(v295, v295, 3, 3, 7, 7)))));
                    v318 = v_shuffle32x4(v_fmul32x4(v317, v317), 0, 0, 1, 2, 7);
                    v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                    v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
                    v321 = rsqrtps(v320);
                    v322 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v320) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v321, v321), v320), u128(0x3f0000003f000000, 0x3f0000003f000000)), v321, v321), v317);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v322, 0)) & 7) == 0) goto continue_b116;
                    v323 = v_shuffle32x4(v302, v302, 1, 2, 4, 7);
                    v324 = v_fneg32x4(v_shuffle32x4(v302, v302, 2, 0, 5, 7));
                    v325 = v_fmuladd32x4(v324, v_shuffle32x4(v312, v312, 1, 2, 4, 7), v_fmul32x4(v323, v_shuffle32x4(v312, v312, 2, 0, 5, 7)));
                    v326 = v_fadd32x4(v325, v325);
                    v327 = v_shuffle32x4(v316, v316, 1, 2, 4, 7);
                    v328 = *(uint128_t *)(*(uint64_u *)&local_1b8[88] + ((uint32_t)v313 << 4));
                    v329 = v_fneg32x4(v_shuffle32x4(v316, v316, 2, 0, 5, 7));
                    v330 = v_fmuladd32x4(v329, v_shuffle32x4(v328, v328, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v328, v328, 2, 0, 5, 7), v327));
                    v331 = v_fadd32x4(v330, v330);
                    v332 = v_fadd32x4(v_fmuladd32x4(v331, v_shuffle32x4(v316, v316, 3, 3, 7, 7), v_fneg32x4(v_fsub32x4(v_fsub32x4(v_fmuladd32x4(v326, v_shuffle32x4(v302, v302, 3, 3, 7, 7), v_fadd32x4(v_fadd32x4(v312, *(uint128_u *)&local_1e8[32]), v_fmuladd32x4(v324, v_shuffle32x4(v326, v326, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v326, v326, 2, 0, 5, 7), v323)))), v328), *(uint128_u *)&local_1b8[96]))), v_fmuladd32x4(v329, v_shuffle32x4(v331, v331, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v331, v331, 2, 0, 5, 7), v327)));
                    v333 = v_shuffle32x4(v_fmul32x4(v332, v332), 0, 0, 1, 2, 7);
                    v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
                    v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
                    v336 = rsqrtps(v335);
                    v337 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v335) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v336, v336), v335), u128(0x3f0000003f000000, 0x3f0000003f000000)), v336, v336), v332);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v337)) & 7) == 0) goto continue_b116;
                    v338 = v_shuffle32x4(v322, v322, 1, 2, 4, 7);
                    v339 = v_shuffle32x4(v322, v322, 2, 0, 5, 7);
                    v340 = v_fmuladd32x4(v_fneg32x4(v339), v_shuffle32x4(v337, v337, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v337, v337, 2, 0, 5, 7), v338));
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v340, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v340, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0), 0)) {
                        v341 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v342 = v_shuffle32x4(v_fmul32x4(v340, v340), 0, 0, 1, 2, 7);
                        v343 = v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7));
                        v344 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7))), v340);
                        v345 = v_fmuladd32x4(v_fneg32x4(v338), v_shuffle32x4(v344, v344, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v344, v344, 1, 2, 4, 7), v339));
                        v346 = v_shuffle32x4(v_fmul32x4(v345, v345), 0, 0, 1, 2, 7);
                        v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
                        v348 = v_fmul32x4(v345, rsqrtps(v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7))));
                        v349 = v_shuffle32x4(v344, v_shuffle32x4(v322, v348, 0, 5, 2, 3), 4, 5, 2, 3);
                        v350 = v_shuffle32x4(v_shuffle32x4(v322, v348, 4, 5, 2, 3), v344, 0, 5, 2, 3);
                        v351 = v_shuffle32x4(v350, v350, 1, 2, 4, 4);
                        v352 = v_fadd32x4(v_shuffle32x4(v349, v349, 2, 0, 5, 6), v_shuffle32x4(v349, v349, 1, 2, 4, 5));
                        v353 = v_fadd32x4(v352, v_shuffle32x4(v349, v349, 0, 1, 6, 4));
                        v354 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v349, v352), v353, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v355 = rsqrtps(v354);
                        v356 = v_shuffle32x4(v348, v348, 1, 1, 5, 5);
                        v357 = v_shuffle32x4(v344, v344, 2, 2, 6, 6);
                        v358 = v_shuffle32x4(v_shuffle32x4(v348, v344, 4, 5, 2, 3), v322, 2, 0, 5, 4);
                        v359 = (uint32_t)v322;
                        v360 = v_shuffle32x4(v359, v359, 0, 0, 0, 0);
                        v361 = v_fadd32x4(v351, v358);
                        v362 = v_fsub32x4(v358, v351);
                        v363 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v355, v355), v354), u128(0x3f0000003f000000, 0x3f0000003f000000)), v355, v355));
                        v364 = v_shuffle32x4(v361, v362, 4, 1, 2, 3);
                        v365 = v_shuffle32x4(v361, v362, 0, 5, 2, 3);
                        v366 = (uint32_t)v363;
                        v367 = (uint32_t)v_fcmp_olt32x4(0, v353);
                        v341 = v_select32x4(v_shuffle32x4(v367, v367, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v363, v363, 3, 3, 7, 7), v_shuffle32x4(v362, v354, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v356, v357) & v_fcmp_olt32x4(v360, v357), v_fmul32x4(v_shuffle32x4(v363, v363, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v361, v362, 1, 0, 6, 6), v354, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v360, v356), v_fmul32x4(v_shuffle32x4(v363, v363, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v365, v365, 1, 2), v354, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v364, v364, 0, 2, 5, 4), v354, 4, 1, 2, 3), v_shuffle32x4(v366, v366, 0, 0, 0, 0)))));
                    }
                    v368 = v264->f0xe6_16;
                    v369 = v269->f0xc_16;
                    v370 = v269->f0xe_16;
                    v371 = v264->f0xe4_16;
                    *(uint128_u *)(v33 - 24) = *(uint128_u *)&v264->f0x98_64;
                    *(uint16_u *)(v33 - 32) = v368;
                    sub_1401d0060(((struct s_14001b020_1 *)(local_1b8)), v369, v370, v371, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    v372 = *(uint32_u *)&local_1b8[8];
                    if (v372 != 0) {
                        v373 = *(uint128_t *)&local_1b8[16];
                        v374 = *(uint128_t *)&local_258[32];
                        v375 = *(ptr_u *)local_1b8;
                        *(uint128_t *)&local_258[16] = v341;
                        v376 = v_fadd32x4(v_fsub32x4(v374, v_fadd32x4(v373, *(uint128_u *)&local_1b8[64])), *(uint128_u *)&local_258[64]);
                        v377 = v_shuffle32x4(v_fmul32x4(v376, v376), 0, 0, 1, 2, 7);
                        v378 = v_fadd32x4(v_fsub32x4(*(uint128_t *)&local_2c8[80], v_fadd32x4(*(uint128_t *)&local_2c8[64], *(uint128_u *)&local_2c8[48])), *(uint128_u *)&local_2c8[96]);
                        *(uint128_t *)&local_1b8[16] = v378;
                        *(uint128_t *)&local_1b8[96] = v_shuffle32x4(v_fmul32x4(v378, v378), 0, 0, 1, 2, 7);
                        v379 = v_shuffle32x4(v341 ^ u128(0x8000000080000000, 0x8000000080000000), v341, 0, 1, 2, 7);
                        v380 = v379 ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)&local_1e8[16] = v379;
                        v381 = v_shuffle32x4(v380, v379, 0, 5, 2, 7);
                        v382 = v_shuffle32x4(v380, v379, 4, 1, 2, 7);
                        *(uint128_t *)&local_1e8[32] = v_shuffle64x2(v379, v380, 1, 2);
                        *(uint128_t *)&local_1b8[32] = v_shuffle32x4(v381, v381, 3, 2, 5, 4);
                        *(uint128_t *)&local_1b8[64] = v_shuffle32x4(v382, v382, 1, 0, 7, 6);
                        v383 = 0;
                        do {
                            v384 = ((char *)(v375)) + v383;
                            v385 = ((char *)(v384)) + 12;
                            v386 = *(uint16_u *)(((char *)(v384)) + 14);
                            if (*(uint16_u *)v385 == 0xffff && ((uint32_t)v386 & 1) == 0) goto continue_b114;
                            v387 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
                            v388 = v_fadd32x4(v_shuffle32x4(v387, v387, 0, 2, 4, 6), v_shuffle32x4(v387, v387, 1, 3, 5, 7));
                            v389 = rsqrtps(v388);
                            v390 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v388) & v_fmul32x4(v376, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v389, v389), v388), u128(0x3f0000003f000000, 0x3f0000003f000000)), v389, v389));
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v390)) & 7) == 0) goto continue_b114;
                            v391 = *(uint128_t *)&local_1b8[96];
                            v392 = v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7));
                            v393 = v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7));
                            v394 = rsqrtps(v393);
                            v395 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v393) & v_fmul32x4(v378, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v394, v394), v393), u128(0x3f0000003f000000, 0x3f0000003f000000)), v394, v394));
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v395)) & 7) == 0) goto continue_b114;
                            v396 = v_shuffle32x4(v390, v390, 1, 2, 4, 7);
                            v397 = v_shuffle32x4(v390, v390, 2, 0, 5, 7);
                            v398 = v_fmuladd32x4(v_fneg32x4(v397), v_shuffle32x4(v395, v395, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v395, v395, 2, 0, 5, 7), v396));
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v398, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v398, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) != 0) {
                                v399 = v_shuffle32x4(v_fmul32x4(v398, v398), 0, 0, 1, 2, 7);
                                v400 = v_fadd32x4(v_shuffle32x4(v399, v399, 0, 2, 4, 6), v_shuffle32x4(v399, v399, 1, 3, 5, 7));
                                v401 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v400, v400, 0, 2, 4, 6), v_shuffle32x4(v400, v400, 1, 3, 5, 7))), v398);
                                v402 = v_fmuladd32x4(v_fneg32x4(v396), v_shuffle32x4(v401, v401, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v401, v401, 1, 2, 4, 7), v397));
                                v403 = v_shuffle32x4(v_fmul32x4(v402, v402), 0, 0, 1, 2, 7);
                                v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
                                v405 = v_fmul32x4(v402, rsqrtps(v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7))));
                                v406 = v_shuffle32x4(v401, v_shuffle32x4(v390, v405, 0, 5, 2, 3), 4, 5, 2, 3);
                                v407 = v_shuffle32x4(v_shuffle32x4(v390, v405, 4, 5, 2, 3), v401, 0, 5, 2, 3);
                                v408 = v_shuffle32x4(v407, v407, 1, 2, 4, 4);
                                v409 = v_fadd32x4(v_shuffle32x4(v406, v406, 2, 0, 5, 6), v_shuffle32x4(v406, v406, 1, 2, 4, 5));
                                v410 = v_fadd32x4(v409, v_shuffle32x4(v406, v406, 0, 1, 6, 4));
                                v411 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v406, v409), v410, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v412 = rsqrtps(v411);
                                v413 = v_shuffle32x4(v405, v405, 1, 1, 5, 5);
                                v414 = v_shuffle32x4(v401, v401, 2, 2, 6, 6);
                                v415 = v_shuffle32x4(v_shuffle32x4(v405, v401, 4, 5, 2, 3), v390, 2, 0, 5, 4);
                                v416 = (uint32_t)v390;
                                v417 = v_shuffle32x4(v416, v416, 0, 0, 0, 0);
                                v418 = v_fadd32x4(v408, v415);
                                v419 = v_fsub32x4(v415, v408);
                                v420 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v412, v412), v411), u128(0x3f0000003f000000, 0x3f0000003f000000)), v412, v412), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v421 = v_shuffle32x4(v418, v419, 4, 1, 2, 3);
                                v422 = v_shuffle32x4(v418, v419, 0, 5, 2, 3);
                                v423 = (uint32_t)v420;
                                v424 = (uint32_t)v_fcmp_olt32x4(0, v410);
                                v341 = v_select32x4(v_shuffle32x4(v424, v424, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v420, v420, 3, 3, 7, 7), v_shuffle32x4(v419, v411, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v413, v414) & v_fcmp_olt32x4(v417, v414), v_fmul32x4(v_shuffle32x4(v420, v420, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v418, v419, 1, 0, 6, 6), v411, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v417, v413), v_fmul32x4(v_shuffle32x4(v420, v420, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v422, v422, 1, 2), v411, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v421, v421, 0, 2, 5, 4), v411, 4, 1, 2, 3), v_shuffle32x4(v423, v423, 0, 0, 0, 0)))));
                            }
                            v425 = (uint32_t)v341;
                            v426 = v_fmuladd32x4(v_shuffle32x4(v341, v341, 2, 2, 6, 6), *(uint128_u *)&local_1b8[64], v_fmuladd32x4(v_shuffle32x4(v341, v341, 1, 1, 5, 5), *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v425, v425, 0, 0, 0, 0), *(uint128_u *)&local_1b8[32], v_fmul32x4(v_shuffle32x4(v341, v341, 3, 3, 7, 7), *(uint128_u *)&local_1e8[16]))));
                            v427 = v_fmul32x4(v426, u128(0x3f80000000000000, 0x0));
                            v428 = v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7));
                            v429 = v_fadd32x4(v_shuffle32x4(v428, v428, 0, 2, 4, 6), v_shuffle32x4(v428, v428, 1, 3, 5, 7));
                            v430 = v429 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v431 = v_fmax_x86_32x4(v430, v429);
                            v432 = rcpps(v431);
                            v433 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v431), v431, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            v434 = rsqrtps(v433);
                            v435 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v434, v434), v433), u128(0x3f0000003f000000, 0x3f0000003f000000)), v434, v434), v433) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v433);
                            v436 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v431, v432, u128(0xbf800000bf800000, 0xbf800000bf800000))), v432, v432), v435);
                            v437 = rcpps(v436);
                            v438 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v436 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v439 = v_select32x4(v438, v_fmuladd32x4(v_fmuladd32x4(v436, v437, u128(0xbf800000bf800000, 0xbf800000bf800000)), v437, v_fneg32x4(v437)), v436);
                            v440 = v_fmul32x4(v439, v439);
                            v441 = v_fmul32x4(v440, v440);
                            v442 = v_fmuladd32x4(v_fmul32x4(v439, v_fmul32x4(v441, v441)), v_fmuladd32x4(v440, v_fmuladd32x4(v440, v_fmuladd32x4(v440, v_fmuladd32x4(v440, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v439, v440), v_fmuladd32x4(v440, v_fmuladd32x4(v440, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v438 & ((v436 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v439)));
                            v443 = v435 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v444 = f32_fma(-v269->f0x0_f32, *(float_u *)&local_1b8[140], 1.0f);
                            v445 = (uint128_t)as_u32(1.0f - v444);
                            v446 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v429, v430), v_select32x4(v_fcmp_olt32x4(v443, v435), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v431, v431 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v442, v_select32x4(v_fcmp_olt32x4(v435, v443), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v442)), v_shuffle32x4(v_shuffle32x4(v445, v445, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v444), (uint128_t)as_u32(v444), 0, 0, 0, 0), 0, 4, 1, 5));
                            v447 = v_fround_rne32x4(v_fmul32x4(v446, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                            v448 = v_fmuladd32x4(v447, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v446);
                            v449 = v_fmul32x4(v448, v448);
                            v450 = v_fmuladd32x4(v449, v_fmuladd32x4(v449, v_fmuladd32x4(v449, v_fmuladd32x4(v449, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v451 = rcpps(v435);
                            v452 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v435, v451, u128(0xbf800000bf800000, 0xbf800000bf800000))), v451, v451), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v447) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v450, v448), v_fmuladd32x4(v_fneg32x4(v448), v450, u128(0x8000000080000000, 0x8000000080000000))));
                            v453 = (uint32_t)v452;
                            v454 = v_shuffle32x4(v452, v452, 1, 1, 5, 5);
                            v455 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v429, v430), v454 ^ u128(0x8000000080000000, 0x8000000080000000), v454), u128(0x3f80000000000000, 0x0), v_fmul32x4(v_shuffle32x4(v453, v453, 0, 0, 0, 0), v426));
                            v456 = v_fmul32x4(v455, v455);
                            v457 = v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7));
                            v458 = v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7));
                            v459 = rsqrtps(v458);
                            v460 = v_select32x4(v_fcmp_oeq32x4(v435, v443), v426, v_fmul32x4(v455, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v459, v459), v458), u128(0x3f0000003f000000, 0x3f0000003f000000)), v459, v459)));
                            if (((uint32_t)v386 & 3) != 2) {
                                sub_145090a20(v2, local_118, *(uint16_u *)v385);
                                v461 = *(uint128_t *)local_118;
                                v462 = (uint32_t)v460;
                                v463 = v461 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v464 = v_shuffle32x4(v463, v461, 0, 5, 2, 7);
                                v465 = v_shuffle32x4(v463, v461, 4, 1, 2, 7);
                                local_338 = v_fmuladd32x4(v_shuffle32x4(v460, v460, 2, 2, 6, 6), v_shuffle32x4(v465, v465, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v460, v460, 1, 1, 5, 5), v_shuffle64x2(v461, v463, 1, 2), v_fmuladd32x4(v_shuffle32x4(v462, v462, 0, 0, 0, 0), v_shuffle32x4(v464, v464, 3, 2, 5, 4), v_fmul32x4(v461, v_shuffle32x4(v460, v460, 3, 3, 7, 7)))));
                                sub_1452b2a50(v2, *(uint16_u *)v385, &local_338);
                                v378 = *(uint128_t *)&local_1b8[16];
                                v341 = *(uint128_t *)&local_258[16];
                            } else {
                                v341 = *(uint128_t *)&local_258[16];
                                v378 = *(uint128_t *)&local_1b8[16];
                                if (*(uint64_u *)&local_1b8[144] == 0) goto continue_b114;
                                v466 = (uint32_t)*(uint16_u *)(((char *)(v384)) + 16) & 0x7fff;
                                if (*(uint32_u *)&local_1b8[48] > v466) {
                                    v467 = *(uint32_u *)(*(uint64_u *)&local_1b8[56] + (v466 << 4) + 8);
                                    *(uint128_t *)local_118 = v460;
                                    sub_144f64ca0(((struct s_1400716e0_0 *)(*(uint64_u *)&local_1b8[144])), v467 | 0x2deefadd00000000, local_118, 2);
                                }
                            }
                        continue_b114:
                            v383 = v383 + 20;
                        } while (((uint64_t)v372 << 2) + ((uint64_t)v372 << 4) != v383);
                    }
                    v34 = *(uint64_u *)&local_1b8[128];
                    v264 = ((struct s_1401d04d0_47 *)(*(ptr_u *)&local_118[40]));
                continue_b116:
                    v269 = ((struct s_1401d04d0_48 *)(((char *)((void *)v269)) + 16));
                } while ((uint64_t)v269 != v267 + (uint64_t)v268);
            }
        }
    }
    v468 = v264->f0xea_16;
    *(uint64_u *)&local_1b8[96] = 0;
    if (v468 == 0) {
        v469 = ((struct s_1400716e0_0 *)(*(ptr_u *)&local_1b8[144]));
        v470 = 0;
        v471 = 0;
    } else {
        v472 = v264->f0xe8_16;
        v469 = ((struct s_1400716e0_0 *)(*(ptr_u *)&local_1b8[144]));
        if (((uint32_t)v468 << 4) + v472 > v264->f0xa0_64) {
            v470 = 0;
            v471 = 0;
        } else {
            v473 = v472 + v264->f0x98_64;
            v474 = (uint8_t)v473 & 3;
            v470 = v474 != 0 ? 0 : (uint32_t)v468;
            v471 = v474 == 0 ? v473 : 0;
        }
    }
    v475 = v264->f0x102_16;
    if (v475 == 0) {
        *(uint64_u *)&local_1b8[32] = 0;
    } else {
        v476 = v264->f0x100_16;
        if (((uint32_t)v475 << 4) + v476 > v264->f0xa0_64) {
            *(uint64_u *)&local_1b8[96] = 0;
            *(uint64_u *)&local_1b8[32] = 0;
        } else {
            v477 = v476 + v264->f0x98_64;
            v478 = (uint8_t)v477 & 7;
            *(uint64_u *)&local_1b8[96] = v478 != 0 ? 0 : (uint32_t)v475;
            *(uint64_u *)&local_1b8[32] = v478 == 0 ? v477 : 0;
        }
    }
    if (v470 != 0) {
        v479 = local_398;
        v480 = local_3a8;
        *(uint64_u *)&local_258[88] = *(uint64_u *)&local_258[88] + 120;
        v481 = v470;
        *(uint64_u *)&local_1e8[16] = v471;
        *(uint64_u *)&local_1e8[32] = v481;
        *(uint64_u *)&local_1b8[16] = v479;
        *(uint64_u *)&local_258[32] = v480;
        v482 = 0;
        do {
            v483 = (void *)(v471 + (v482 << 4));
            v484 = ((char *)(v483)) + 4;
            v485 = *(uint16_u *)v484;
            if (v485 >= *(uint16_u *)&local_1b8[128]) goto continue_b165;
            v486 = *(ptr_u *)&local_1b8[152];
            v487 = (void *)((v482 << 7) + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_118[40] + 128) + 416));
            *(v256_u *)local_118 = *(v256_u *)&g_14614f7a0;
            v488 = *(uint16_u *)(((char *)(v486)) + ((uint64_t)v485 << 3) + 4);
            if (v488 == 0xffff) {
                v489 = u128(0x3f80000000000000, 0x0);
                v490 = v485;
                v491 = 0;
            } else {
                sub_145592ce0(v2, v488, ((struct s_140057c80_38 *)(local_118)));
                v489 = *(uint128_t *)local_118;
                v490 = *(uint16_u *)v484;
                v491 = *(uint128_t *)&local_118[16];
            }
            v492 = v_shuffle32x4(v489, v489, 1, 2, 4, 7);
            v493 = v_shuffle32x4(v489, v489, 2, 0, 5, 7);
            v494 = v490 << 4;
            v495 = *(uint128_t *)(*(uint64_u *)&local_1b8[88] + ((uint32_t)v485 << 4));
            v496 = v_fmuladd32x4(v_fneg32x4(v493), v_shuffle32x4(v495, v495, 1, 2, 4, 7), v_fmul32x4(v492, v_shuffle32x4(v495, v495, 2, 0, 5, 7)));
            v497 = v_fadd32x4(v496, v496);
            *(uint128_t *)local_1b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v497), v_shuffle32x4(v489, v489, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v495, v491))), *(uint128_u *)(*(uint64_u *)&local_1b8[120] + v494)), *(uint128_u *)(*(uint64_u *)&local_2c8[16] + v494)), v_fmuladd32x4(v493, v_shuffle32x4(v497, v497, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v497, v497, 2, 0, 5, 7), v492))));
            sub_14428cf50(local_1b8, ((struct s_140b3b980_0 *)(v483)), ((struct s_141fe9fd0_33 *)(v487)), v2);
            v498 = ((struct s_1401d04d0_51 *)(*(ptr_u *)&local_118[40]));
            v499 = v498->f0xee_16;
            v500 = *(uint16_u *)(((char *)(v483)) + 10);
            v501 = *(uint16_u *)(((char *)(v483)) + 12);
            v502 = v498->f0xec_16;
            *(uint128_u *)(v33 - 24) = *(uint128_u *)(((char *)((void *)v498)) + 152);
            *(uint16_u *)(v33 - 32) = v499;
            sub_1454799b0(((struct s_14001b020_1 *)(local_1e8)), v500, v501, v502, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v503 = *(uint32_u *)&local_1e8[8];
            if (v503 != 0) {
                v504 = *(uint128_t *)local_1b8;
                v505 = ((struct s_1401d04d0_52 *)(*(ptr_u *)local_1e8));
                v506 = v505;
                do {
                    v507 = v506->f0xe_16;
                    v508 = v506->f0xc_16;
                    if (((v507 & 1) | (uint16_t)~(uint32_t)v508) == 0) goto continue_b149;
                    if (v508 == 0xffff) {
                        v509 = u128(0x3f80000000000000, 0x0);
                        v510 = v507;
                    } else {
                        sub_145090a20(v2, local_118, v508);
                        v509 = *(uint128_t *)local_118;
                        v510 = v506->f0xe_16;
                    }
                    v511 = v506->f0x4_64;
                    v512 = v506->f0x0_32;
                    if ((*(uint8_t *)(((char *)(v487)) + 120) & 1) == 0) {
                        v513 = *(float_u *)&local_1b8[140];
                    } else {
                        v513 = 1.0f;
                    }
                    v514 = v_shuffle32x4(v509 ^ u128(0x8000000080000000, 0x8000000080000000), v509, 0, 1, 2, 7);
                    v515 = v_shuffle32x4(v514, v514, 1, 2, 4, 7);
                    v516 = v_shuffle32x4(v514, v514, 2, 0, 5, 7);
                    v517 = v_fneg32x4(v516);
                    v518 = v_fmuladd32x4(v517, v_shuffle32x4(v504, v504, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v504, v504, 2, 0, 5, 7), v515));
                    v519 = (uint128_t)as_u32(v513 * *(float_u *)v483);
                    v520 = v_fadd32x4(v518, v518);
                    v521 = v_shuffle32x4(v509, v509, 3, 3, 7, 7);
                    v522 = v_shuffle32x4(v509, v509, 1, 2, 4, 7);
                    v523 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v521, v520, v504), v_fmuladd32x4(v517, v_shuffle32x4(v520, v520, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v520, v520, 2, 0, 5, 7), v515))), v_shuffle32x4(v_shuffle32x4(insert128(v512, v511, 64, 64), (uint128_t)v511, 0, 2, 5, 7), v512, 0, 1, 2, 4));
                    v524 = v_fneg32x4(v_shuffle32x4(v509, v509, 2, 0, 5, 7));
                    v525 = v_fmuladd32x4(v524, v_shuffle32x4(v523, v523, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v523, v523, 2, 0, 5, 7), v522));
                    v526 = v_fadd32x4(v525, v525);
                    v527 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v521, v526, v523), v_fmuladd32x4(v524, v_shuffle32x4(v526, v526, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v526, v526, 2, 0, 5, 7), v522))), v_shuffle32x4(v519, v519, 0, 0, 0, 0));
                    if (((uint8_t)v510 & 1) != 0) {
                        if (*(uint64_u *)&local_258[56] == 0) goto continue_b149;
                        v528 = v516 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v529 = v510;
                        *(uint64_u *)local_118 = 4;
                        v530 = (uint16_t)(v529 >> 1) & 7;
                        v531 = v_fmuladd32x4(v528, v_shuffle32x4(v527, v527, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v527, v527, 2, 0, 5, 7), v515));
                        v532 = v_fadd32x4(v531, v531);
                        v533 = v_fmuladd32x4(v528, v_shuffle32x4(v532, v532, 1, 2, 4, 7), v_fmuladd32x4(v515, v_shuffle32x4(v532, v532, 2, 0, 5, 7), v_fmuladd32x4(v532, v521, v527)));
                        *(uint32_u *)&local_1f8[8] = (uint32_t)(v533 >> 64);
                        *(uint64_u *)local_1f8 = v533;
                        if (v530 == 0) goto continue_b149;
                        v534 = v529 >> 4;
                        *(uint64_u *)&local_258[64] = v530 + v534;
                        v535 = *(ptr_u *)&local_1b8[16];
                        v536 = v534;
                        do {
                            v537 = *(uint8_t *)(((char *)(v535)) + (v536 << 3) + 1);
                            *(uint64_u *)&local_1b8[64] = v536;
                            sub_14508a040(local_258, ((struct s_14428c460_1 *)((v537 << 4) + *(uint64_u *)&local_258[32])));
                            v538 = *(uint32_u *)&local_118[4];
                            v539 = *(uint32_u *)local_258;
                            v540 = (uint64_t)v538 << 2;
                            if (v538 != 0) {
                                v541 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)((void *)&local_328)) + v541 + 536) == v539) goto continue_1401d2c1d;
                                    v541 = v541 + 4;
                                } while (v540 != v541);
                            }
                            *(uint32_u *)&local_118[4] = v538 + 1;
                            *(uint32_u *)(((char *)((void *)&local_328)) + v540 + 536) = v539;
                        continue_1401d2c1d:
                            v542 = (void *)(*(uint64_u *)&local_1b8[16] + (*(uint64_u *)&local_1b8[64] << 3));
                            v543 = ((struct s_1406fd100_32 *)(*(ptr_u *)&local_258[56]));
                            *(uint32_u *)(v33 - 16) = 3;
                            sub_14428c910(v543, v539, ((struct s_14428c910_2 *)(v542)), local_1f8, __unset(stack_28));
                            v536 = *(uint64_u *)&local_1b8[64] + 1;
                            v535 = *(ptr_u *)&local_1b8[16];
                        } while (v536 < *(uint64_u *)&local_258[64]);
                        v544 = *(uint32_u *)&local_118[4];
                        v545 = *(uint64_u *)&local_258[88];
                        *(uint64_u *)&local_258[64] = v544;
                        if (v544 == 0) goto continue_b149;
                        *(uint64_u *)&local_258[64] = *(uint64_u *)&local_258[64] << 2;
                        *(uint64_u *)&local_258[88] = v545;
                        v546 = 0;
                        do {
                            v547 = *(uint32_u *)(((char *)((void *)&local_328)) + v546 + 536);
                            *(uint64_u *)&local_1b8[64] = v546;
                            sub_14428cab0(((struct s_1406fd100_32 *)(*(uint64_u *)&local_258[56])), ((struct s_14428cab0_1 *)(*(uint64_u *)&local_258[88])), ((struct s_1400716e0_0 *)(*(uint64_u *)&local_1b8[144])), v547);
                            v546 = *(uint64_u *)&local_1b8[64] + 4;
                        } while (*(uint64_u *)&local_258[64] != v546);
                    } else {
                        if (__builtin_expect(!!(((uint8_t)v510 & 2) != 0), 0)) {
                            if (*(uint64_u *)&local_1b8[144] == 0) goto continue_b149;
                            v548 = (uint32_t)v506->f0x10_16 & 0x7fff;
                            if (*(uint32_u *)&local_1b8[96] <= v548) goto continue_b149;
                            v549 = *(uint32_u *)(*(uint64_u *)&local_1b8[32] + (v548 << 4) + 8);
                            *(uint128_t *)local_118 = v527;
                            sub_144ff9810(((struct s_1400716e0_0 *)(*(uint64_u *)&local_1b8[144])), v549 | 0x2deefadd00000000, local_118, 2);
                            v550 = v33 - 32;
                        } else {
                            sub_144de8fd0(v2, local_118, v506->f0xc_16);
                            local_328 = v_fadd32x4(v527, *(uint128_u *)local_118);
                            sub_144ff7d60(v2, v506->f0xc_16, &local_328);
                            v550 = v33 - 32;
                        }
                        v33 = v550 + 32;
                    }
                continue_b149:
                    v506 = ((struct s_1401d04d0_52 *)(((char *)((void *)v506)) + 20));
                } while ((uint64_t)v506 != (uint64_t)v505 + (uint64_t)v503 * 20);
            }
            v481 = *(uint64_u *)&local_1e8[32];
            v471 = *(uint64_u *)&local_1e8[16];
            v469 = ((struct s_1400716e0_0 *)(*(ptr_u *)&local_1b8[144]));
        continue_b165:
            v482 = v482 + 1;
        } while (v482 != v481);
    }
    v551 = *(uint64_u *)&local_1b8[128];
    v552 = *(uint16_u *)(*(uint64_u *)&local_118[40] + 242);
    if (v552 != 0) {
        v553 = ((struct s_1401d04d0_54 *)(*(ptr_u *)&local_118[40]));
        v554 = v553->f0xf0_16;
        if (v554 + (uint64_t)v552 * 20 <= v553->f0xa0_64) {
            v555 = v554 + *(uint64_u *)(*(uint64_u *)&local_118[40] + 152);
            v556 = (uint8_t)v555 & 3;
            v557 = v556 == 0 ? v555 : 0;
            if (v556 == 0) {
                *(uint64_u *)&local_1e8[32] = v552;
                *(uint64_u *)&local_1b8[64] = v557;
                v558 = 0;
                v559 = v552;
                do {
                    v560 = (void *)(v557 + v558 * 20);
                    v561 = ((char *)(v560)) + 4;
                    v562 = *(uint16_u *)v561;
                    if (v562 >= v551) goto continue_b188;
                    v563 = *(ptr_u *)&local_1b8[152];
                    *(v256_u *)local_118 = *(v256_u *)&g_14614f7a0;
                    v564 = *(uint16_u *)(((char *)(v563)) + ((uint64_t)v562 << 3) + 4);
                    if (v564 == 0xffff) {
                        v565 = u128(0x3f80000000000000, 0x0);
                        v566 = v562;
                        v567 = 0;
                    } else {
                        sub_145592ce0(v2, v564, ((struct s_140057c80_38 *)(local_118)));
                        v565 = *(uint128_t *)local_118;
                        v566 = *(uint16_u *)v561;
                        v567 = *(uint128_t *)&local_118[16];
                    }
                    v568 = v_shuffle32x4(v565, v565, 1, 2, 4, 7);
                    v569 = v_shuffle32x4(v565, v565, 2, 0, 5, 7);
                    v570 = v566 << 4;
                    v571 = *(uint128_t *)(*(uint64_u *)&local_1b8[88] + ((uint32_t)v562 << 4));
                    v572 = v_fmuladd32x4(v_fneg32x4(v569), v_shuffle32x4(v571, v571, 1, 2, 4, 7), v_fmul32x4(v568, v_shuffle32x4(v571, v571, 2, 0, 5, 7)));
                    v573 = v_fadd32x4(v572, v572);
                    v574 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v573), v_shuffle32x4(v565, v565, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v571, v567))), *(uint128_u *)(*(uint64_u *)&local_1b8[120] + v570)), *(uint128_u *)(*(uint64_u *)&local_2c8[16] + v570));
                    v575 = ((struct s_140167e60_38 *)(*(ptr_u *)&local_1b8[112]));
                    v576 = v558 * 208;
                    *(uint64_u *)&local_1e8[16] = v576;
                    *(uint128_t *)local_1b8 = v_fadd32x4(v574, v_fmuladd32x4(v569, v_shuffle32x4(v573, v573, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v573, v573, 2, 0, 5, 7), v568))));
                    sub_14428d2e0(local_1b8, ((struct s_14428cdc0_0 *)(v560)), ((struct s_140bc7f80_37 *)(v575->f0x1b0_64 + v576)), v2);
                    v577 = ((struct s_1401d04d0_57 *)(*(ptr_u *)&local_118[40]));
                    v578 = v577->f0xf6_16;
                    v579 = *(uint16_u *)(((char *)(v560)) + 12);
                    v580 = *(uint16_u *)(((char *)(v560)) + 14);
                    v581 = v577->f0xf4_16;
                    *(uint128_u *)(v33 - 24) = *(uint128_u *)(((char *)((void *)v577)) + 152);
                    *(uint16_u *)(v33 - 32) = v578;
                    sub_14428cee0(((struct s_14001b020_1 *)(local_1e8)), v579, v580, v581, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    v582 = *(uint32_u *)&local_1e8[8];
                    if (__builtin_expect(!!(v582 != 0), 0)) {
                        v583 = *(uint128_t *)local_1b8;
                        v584 = *(ptr_u *)local_1e8;
                        v585 = 0;
                        do {
                            v586 = ((char *)(v584)) + v585;
                            v587 = ((char *)(v586)) + 12;
                            v588 = *(uint16_u *)v587;
                            if (v588 == 0xffff) goto continue_b186;
                            v589 = ((char *)(v586)) + 14;
                            if (*(uint16_u *)v589 == 0xffff) goto continue_b186;
                            sub_144de8fd0(v2, local_1f8, v588);
                            sub_145090a20(v2, local_258, *(uint16_u *)v587);
                            sub_144de8fd0(v2, &local_318, *(uint16_u *)v589);
                            sub_145090a20(v2, &local_308, *(uint16_u *)v589);
                            v590 = *(uint128_t *)local_258;
                            v591 = *(uint128_t *)local_1f8;
                            v592 = ((struct s_1401d04d0_58 *)(*(ptr_u *)&local_1b8[112]));
                            v593 = v_shuffle32x4(v590 ^ u128(0x8000000080000000, 0x8000000080000000), v590, 0, 1, 2, 7);
                            v594 = v_shuffle32x4(v593, v593, 1, 2, 4, 7);
                            v595 = v_fneg32x4(v_shuffle32x4(v593, v593, 2, 0, 5, 7));
                            v596 = v_fmuladd32x4(v595, v_shuffle32x4(v583, v583, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v583, v583, 2, 0, 5, 7), v594));
                            v597 = v_fadd32x4(v596, v596);
                            v598 = *(uint32_u *)v586;
                            v599 = *(uint32_u *)&local_258[12];
                            v600 = v_shuffle32x4(v599, v599, 0, 0, 0, 0);
                            v601 = *(uint64_u *)(((char *)(v586)) + 4);
                            v602 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v600, v597, v583), v_fmuladd32x4(v595, v_shuffle32x4(v597, v597, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v597, v597, 2, 0, 5, 7), v594))), v_shuffle32x4(v_shuffle32x4(insert128(v598, v601, 64, 64), (uint128_t)v601, 0, 2, 5, 7), v598, 0, 1, 2, 4));
                            v603 = v_shuffle32x4(v590, v590, 1, 2, 4, 7);
                            v604 = v_fneg32x4(v_shuffle32x4(v590, v590, 2, 0, 5, 7));
                            v605 = v_fmuladd32x4(v604, v_shuffle32x4(v602, v602, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v602, v602, 2, 0, 5, 7), v603));
                            v606 = v_fadd32x4(v605, v605);
                            v607 = (uint128_t)as_u32(*(float_u *)&local_1b8[140] * *(float_u *)v560);
                            v608 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v606, v600, v602), v_fmuladd32x4(v604, v_shuffle32x4(v606, v606, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v606, v606, 2, 0, 5, 7), v603))), v_shuffle32x4(v607, v607, 0, 0, 0, 0));
                            v609 = v_fsub32x4(v591, local_318);
                            v610 = v_fadd32x4(v608, v609);
                            v611 = v_shuffle32x4(v_fmul32x4(v610, v610), 0, 0, 1, 2, 7);
                            v612 = v_fadd32x4(v_shuffle32x4(v611, v611, 0, 2, 4, 6), v_shuffle32x4(v611, v611, 1, 3, 5, 7));
                            v613 = v_fadd32x4(v_shuffle32x4(v612, v612, 0, 2, 4, 6), v_shuffle32x4(v612, v612, 1, 3, 5, 7));
                            v614 = rsqrtps(v613);
                            v615 = v_fmul32x4(v610, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v614, v614), v613), u128(0x3f0000003f000000, 0x3f0000003f000000)), v614, v614));
                            v616 = v_shuffle32x4(v_fmul32x4(v609, v609), 0, 0, 1, 2, 7);
                            v617 = v_fadd32x4(v_shuffle32x4(v616, v616, 0, 2, 4, 6), v_shuffle32x4(v616, v616, 1, 3, 5, 7));
                            v618 = v_fadd32x4(v_shuffle32x4(v617, v617, 0, 2, 4, 6), v_shuffle32x4(v617, v617, 1, 3, 5, 7));
                            v619 = rsqrtps(v618);
                            v620 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v619, v619), v618), u128(0x3f0000003f000000, 0x3f0000003f000000)), v619, v619), v609);
                            v621 = v_shuffle32x4(v_fmul32x4(v615, v620), 0, 0, 1, 2, 7);
                            v622 = v_fadd32x4(v_shuffle32x4(v621, v621, 0, 2, 4, 6), v_shuffle32x4(v621, v621, 1, 3, 5, 7));
                            v623 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v620, v620, 2, 0, 5, 7)), v_shuffle32x4(v615, v615, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v615, v615, 2, 0, 5, 7), v_shuffle32x4(v620, v620, 1, 2, 4, 7))), v_fadd32x4(u128(0x3f8003473f800347, 0x3f8003473f800347), v_fadd32x4(v_shuffle32x4(v622, v622, 0, 2, 4, 6), v_shuffle32x4(v622, v622, 1, 3, 5, 7))), 0, 1, 2, 7);
                            v624 = v_fmul32x4(v623, v623);
                            v625 = v_fadd32x4(v_shuffle32x4(v624, v624, 0, 2, 4, 6), v_shuffle32x4(v624, v624, 1, 3, 5, 7));
                            v626 = v_fadd32x4(v_shuffle32x4(v625, v625, 0, 2, 4, 6), v_shuffle32x4(v625, v625, 1, 3, 5, 7));
                            v627 = rsqrtps(v626);
                            local_2d8 = v_fmul32x4(v623, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v627, v627), v626), u128(0x3f0000003f000000, 0x3f0000003f000000)), v627, v627));
                            sub_14428d680(&local_2d8, *(uint8_t *)(((char *)(v560)) + 16), ((void *)(v592->f0x1b0_64 + *(uint64_u *)&local_1e8[16])));
                            v628 = local_2d8;
                            v629 = v_fmul32x4(v628, v628);
                            v630 = v_fadd32x4(v_shuffle32x4(v629, v629, 0, 2, 4, 6), v_shuffle32x4(v629, v629, 1, 3, 5, 7));
                            v631 = v_fadd32x4(v_shuffle32x4(v630, v630, 0, 2, 4, 6), v_shuffle32x4(v630, v630, 1, 3, 5, 7));
                            v632 = rsqrtps(v631);
                            v633 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v632, v632), v631), u128(0x3f0000003f000000, 0x3f0000003f000000)), v632, v632), v628);
                            if (__builtin_expect(!!(((uint32_t)*(uint16_u *)(((char *)(v586)) + 18) & 3) == 2), 1)) {
                                v634 = *(uint16_u *)(((char *)(v586)) + 16);
                                if (__builtin_expect(!!(v634 != 0xffff), 1)) {
                                    if (*(uint64_u *)&local_1b8[144] == 0) goto continue_b186;
                                    if (*(uint32_u *)&local_1b8[48] <= v634) goto continue_b186;
                                    v635 = ((char *)(v586)) + 20;
                                    if (*(uint32_u *)&local_1b8[96] <= ((uint32_t)*(uint16_u *)v635 & 0x7fff)) goto continue_b186;
                                    v636 = *(uint32_u *)(*(uint64_u *)&local_1b8[56] + ((uint32_t)v634 << 4) + 8);
                                    *(uint128_t *)local_118 = v633;
                                    v637 = ((struct s_1400716e0_0 *)(*(ptr_u *)&local_1b8[144]));
                                    sub_144f64ca0(v637, v636 | 0x2deefadd00000000, local_118, 2);
                                    v638 = *(uint32_u *)(*(uint64_u *)&local_1b8[32] + (((uint32_t)*(uint16_u *)v635 & 0x7fff) << 4) + 8);
                                    *(uint128_t *)local_118 = v608;
                                    sub_144ff9810(v637, v638 | 0x2deefadd00000000, local_118, 2);
                                    goto continue_b186;
                                }
                            }
                            v639 = local_308;
                            v640 = (uint32_t)v633;
                            v641 = v639 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v642 = v_shuffle32x4(v641, v639, 0, 5, 2, 7);
                            v643 = v_shuffle32x4(v641, v639, 4, 1, 2, 7);
                            local_2f8 = v_fmuladd32x4(v_shuffle32x4(v633, v633, 2, 2, 6, 6), v_shuffle32x4(v643, v643, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v633, v633, 1, 1, 5, 5), v_shuffle64x2(v639, v641, 1, 2), v_fmuladd32x4(v_shuffle32x4(v640, v640, 0, 0, 0, 0), v_shuffle32x4(v642, v642, 3, 2, 5, 4), v_fmul32x4(v639, v_shuffle32x4(v633, v633, 3, 3, 7, 7)))));
                            sub_1452b2a50(v2, *(uint16_u *)v589, &local_2f8);
                            local_2e8 = v_fadd32x4(v591, v608);
                            sub_144ff7d60(v2, *(uint16_u *)v587, &local_2e8);
                        continue_b186:
                            v585 = v585 + 24;
                        } while (((uint64_t)v582 << 3) + ((uint64_t)v582 << 4) != v585);
                    }
                    v559 = *(uint64_u *)&local_1e8[32];
                    v557 = *(uint64_u *)&local_1b8[64];
                    v551 = *(uint64_u *)&local_1b8[128];
                    v469 = ((struct s_1400716e0_0 *)(*(ptr_u *)&local_1b8[144]));
                continue_b188:
                    v558 = v558 + 1;
                } while (v558 != v559);
            }
        }
    }
    v644 = *(uint16_u *)(*(uint64_u *)&local_118[40] + 250);
    if (v644 != 0) {
        v645 = ((struct s_1401d04d0_60 *)(*(ptr_u *)&local_118[40]));
        v646 = v645->f0xf8_16;
        if (v646 + ((uint64_t)v644 << 3) <= v645->f0xa0_64) {
            v647 = v646 + *(uint64_u *)(*(uint64_u *)&local_118[40] + 152);
            v648 = (uint8_t)v647 & 3;
            if (v648 == 0) {
                v649 = (struct s_1401d04d0_62 *)((v648 == 0 ? v647 : 0) + 2);
                v650 = 0;
                do {
                    if (v469 == NULL) goto continue_b203;
                    v651 = v649->f0x0_16;
                    if (v651 == 0xffff || *(uint32_u *)&local_1b8[96] <= v651) goto continue_b203;
                    v652 = v649->f0x2_f32;
                    v653 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_118[40] + 128) + 448) + (v650 << 3) + 4);
                    if (v653 == 0xb35aba83) {
                        *(uint32_u *)local_118 = 0;
                        v654 = 0x314b33ed21582457;
                    } else {
                        if (v653 != 0xa49bbd43) {
                            v655 = (uint128_t)as_u32(v652);
                            goto L_b202;
                        }
                        *(uint32_u *)local_118 = 0;
                        v654 = 0x314b33ed7700338d;
                    }
                    if ((uint8_t)sub_144efd710(v469, v654, local_118) == 0) {
                        v655 = (uint128_t)as_u32(v652);
                    } else {
                        v656 = 1.0f - *(float_u *)local_118;
                        v657 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v656 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v656)), 0, 32);
                        v655 = insert128(v657, as_u32(as_f32((uint32_t)v657) * v652), 0, 32);
                    }
                L_b202:
                    sub_144f82240(v469, (uint64_t)*(uint32_u *)(*(uint64_u *)&local_1b8[32] + ((uint32_t)v649->f0x0_16 << 4) + 8) | 0x2deefadd00000000, v655, 2);
                continue_b203:
                    v650 = v650 + 7;
                    v649 = ((struct s_1401d04d0_62 *)(((char *)((void *)v649)) + 8));
                } while ((uint64_t)v644 * 7 != v650);
            }
        }
    }
    v658 = *(uint16_u *)(*(uint64_u *)&local_118[40] + 254);
    if (v658 == 0) {
        return;
    }
    v659 = ((struct s_1401d04d0_66 *)(*(ptr_u *)&local_118[40]));
    v660 = v659->f0xfc_16;
    if (v660 + ((uint64_t)v658 << 3) > v659->f0xa0_64) {
        return;
    }
    v661 = v660 + *(uint64_u *)(*(uint64_u *)&local_118[40] + 152);
    v662 = (uint8_t)v661 & 3;
    if (v662 != 0) {
        return;
    }
    v663 = (struct s_1401d04d0_68 *)((v662 == 0 ? v661 : 0) + 2);
    v664 = 0;
    do {
        if (v469 == NULL) goto continue_b218;
        v665 = v663->f0x0_16;
        if (v665 == 0xffff || *(uint32_u *)&local_1b8[48] <= v665) goto continue_b218;
        v666 = v663->f0x2_f32;
        v667 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_118[40] + 128) + 464) + (v664 << 3) + 4);
        if (v667 == 0xb35aba83) {
            *(uint32_u *)local_118 = 0;
            v668 = 0x314b33ed21582457;
        } else {
            if (v667 != 0xa49bbd43) {
                v669 = (uint128_t)as_u32(v666);
                goto L_b217;
            }
            *(uint32_u *)local_118 = 0;
            v668 = 0x314b33ed7700338d;
        }
        if ((uint8_t)sub_144efd710(v469, v668, local_118) == 0) {
            v669 = (uint128_t)as_u32(v666);
        } else {
            v670 = 1.0f - *(float_u *)local_118;
            v671 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v670 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v670)), 0, 32);
            v669 = insert128(v671, as_u32(as_f32((uint32_t)v671) * v666), 0, 32);
        }
    L_b217:
        sub_144f82240(v469, (uint64_t)*(uint32_u *)(*(uint64_u *)&local_1b8[56] + ((uint32_t)v663->f0x0_16 << 4) + 8) | 0x2deefadd00000000, v669, 2);
    continue_b218:
        v664 = v664 + 7;
        v663 = ((struct s_1401d04d0_62 *)(((char *)((void *)v663)) + 8));
    } while ((uint64_t)v658 * 7 != v664);
    return;
}

void sub_1401d36d0(struct s_1401d36d0_0 *a1, float a2)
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
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v61, v63, v67, v69, v73, v75, v79, v81, v85, v87, v91, v93, v124,
        v128, v130, v131, v132;
    uint8_t v27;
    uint64_t v28, v29, v30, v31, v33, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v55,
        v57, v58, v59, v65, v71, v77, v83, v89, v118, v119, v120, v122, v135, v140, v145;
    v256_t v32, v34, v35, v36, v37, v38, v39, v95, v121, v123, v125;
    uint32_t v52, v53, v54, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v127;
    int8_t v56;
    void *v60, *v66, *v72, *v78, *v84, *v90;
    bool v62, v64, v68, v70, v74, v76, v80, v82, v86, v88, v92, v94;
    struct s_1401d36d0_32 *v126;
    int32_t v129, v137, v142;
    struct s_1401d36d0_33 *v133, *v134;
    struct s_1401d36d0_35 *v136;
    struct s_1401d36d0_36 *v138, *v139;
    struct s_1401d36d0_37 *v141;
    struct s_1401d36d0_38 *v143, *v144;
    struct s_1401d36d0_39 *v146;
    uint8_t local_2d8[64];
    uint8_t local_298[48];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[336];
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
    if ((a1->f0x205_8 & 1) == 0) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v4 = *(uint128_t *)&a1->f0x20_32;
    *(float_u *)&local_238[292] = a2;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_shuffle32x4(v2, v_shuffle32x4(v4, v1, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = a1->f0x34_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v9);
    v13 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v4, v1, 4, 5, 2, 3), v2, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = a1->f0x48_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v23 = (uint32_t)v18;
    v24 = a1->f0x20_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v8);
    *(uint128_t *)local_298 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v11, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v11), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v9, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
    *(uint128_t *)&local_298[16] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3);
    *(uint128_t *)&local_298[32] = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)local_238 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_238[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_238[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_238[24] = 0xff7fffffff7fffff;
    v27 = (uint8_t)sub_14082a7a0(((struct s_14082a7a0_0 *)(a1)), ((struct s_14032c940_3 *)(local_298)), local_238);
    if (__builtin_expect(!!(v27 != 1), 0)) {
        a1->f0x205_8 = (a1->f0x205_8 & 0xfe) | (v27 == 2);
    } else {
        *(ptr_u *)&local_238[232] = a1;
        __chkstk();
        v28 = *(uint32_u *)&g_149a6400c;
        v29 = *(uint32_u *)&g_149a6401c;
        *(ptr_u *)&local_238[320] = local_2d8;
        v30 = v29 * v28 + 15;
        if ((v30 & 0xfffffffe0) == 0) {
            return;
        }
        v31 = *(uint64_u *)&g_149a64028;
        v32 = zext256_32(*(uint32_u *)local_238);
        v33 = *(uint64_u *)&g_149a64040;
        v34 = zext256_32(*(uint32_u *)&local_238[4]);
        v35 = zext256_32(*(uint32_u *)&local_238[8]);
        v36 = zext256_32(*(uint32_u *)&local_238[16]);
        v37 = v_shuffle32x8(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0);
        v38 = zext256_32(*(uint32_u *)&local_238[20]);
        v39 = zext256_32(*(uint32_u *)&local_238[24]);
        v40 = *(uint64_u *)&g_149a64010;
        *(uint32_u *)&local_238[332] = 0;
        *(uint64_u *)&local_238[192] = v31;
        v41 = *(uint64_u *)&g_149a64058;
        *(uint64_u *)&local_238[200] = v33;
        v42 = *(uint64_u *)&g_149a64070;
        *(uint64_u *)&local_238[184] = v40;
        *(uint64_u *)&local_238[208] = v41;
        v43 = *(uint64_u *)&g_149a64088;
        *(v256_u *)&local_2d8[32] = v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0);
        *(uint64_u *)&local_238[216] = v42;
        *(uint64_u *)&local_238[224] = v43;
        v44 = 0;
        v45 = -((v30 >> 5) & 0x7fffffff);
        v46 = 0;
        for (;;) {
            *(uint64_u *)&local_238[296] = v44;
            *(uint64_u *)&local_238[32] = v45;
            if (__builtin_expect(!!((uint32_t)v46 <= 879), 1)) {
                v47 = (uint32_t)(v46 + 1);
                v48 = (uint32_t)(v46 + 3);
                v49 = (uint32_t)(v46 + 4);
                v50 = (uint32_t)(v46 + 5);
                v51 = (uint32_t)(v46 + 6);
                v52 = v46 + 7;
                v53 = *(uint32_u *)(g_149a63248 + ((uint64_t)(uint32_t)v46 << 2));
                *(uint64_u *)&local_238[248] = v47;
                v54 = *(uint32_u *)(g_149a63248 + (v47 << 2));
                v55 = (uint32_t)(v46 + 2);
                *(uint64_u *)&local_238[240] = v55;
                v56 = ((v54 != 0) << 1) | (v53 != 0) | ((*(uint32_u *)(g_149a63248 + (v55 << 2)) != 0) << 2) | ((*(uint32_u *)(g_149a63248 + (v48 << 2)) != 0) << 3) | ((*(uint32_u *)(g_149a63248 + (v49 << 2)) != 0) << 4) | ((*(uint32_u *)(g_149a63248 + (v50 << 2)) != 0) << 5) | ((*(uint32_u *)(g_149a63248 + (v51 << 2)) != 0) << 6) | ((*(uint32_u *)(g_149a63248 + ((uint64_t)v52 << 2)) != 0) << 7);
                if (v56 != 0) {
                    *(uint64_u *)&local_238[272] = v49;
                    v57 = *(uint64_u *)&local_238[184];
                    v58 = *(uint64_u *)&local_238[296];
                    *(uint64_u *)&local_238[280] = v48;
                    *(uint64_u *)&local_238[264] = v50;
                    *(uint64_u *)&local_238[256] = v51;
                    v59 = v57 + v58;
                    v60 = (void *)(v59 + 16);
                    v61 = *(uint128_t *)v60;
                    v62 = v61 == 0;
                    *(uint128_t *)v60 = v62 ? 0 : v61;
                    v63 = *(uint128_t *)v59;
                    v64 = v63 == 0;
                    *(uint128_t *)v59 = v64 ? 0 : v63;
                    v65 = *(uint64_u *)&local_238[208] + v58;
                    v66 = (void *)(v65 + 16);
                    v67 = *(uint128_t *)v66;
                    v68 = v67 == 0;
                    *(uint128_t *)v66 = v68 ? 0 : v67;
                    *(uint64_u *)&local_238[40] = v68 ? 0 : (uint64_t)v67;
                    *(uint64_u *)&local_238[48] = v68 ? 0 : (uint64_t)(v67 >> 64);
                    v69 = *(uint128_t *)v65;
                    v70 = v69 == 0;
                    *(uint128_t *)v65 = v70 ? 0 : v69;
                    *(uint64_u *)&local_238[56] = v70 ? 0 : (uint64_t)v69;
                    *(uint64_u *)&local_238[64] = v70 ? 0 : (uint64_t)(v69 >> 64);
                    v71 = *(uint64_u *)&local_238[192] + v58;
                    v72 = (void *)(v71 + 16);
                    v73 = *(uint128_t *)v72;
                    v74 = v73 == 0;
                    *(uint128_t *)v72 = v74 ? 0 : v73;
                    *(uint64_u *)&local_238[72] = v74 ? 0 : (uint64_t)v73;
                    *(uint64_u *)&local_238[80] = v74 ? 0 : (uint64_t)(v73 >> 64);
                    v75 = *(uint128_t *)v71;
                    v76 = v75 == 0;
                    *(uint128_t *)v71 = v76 ? 0 : v75;
                    *(uint64_u *)&local_238[88] = v76 ? 0 : (uint64_t)v75;
                    *(uint64_u *)&local_238[96] = v76 ? 0 : (uint64_t)(v75 >> 64);
                    v77 = *(uint64_u *)&local_238[216] + v58;
                    v78 = (void *)(v77 + 16);
                    v79 = *(uint128_t *)v78;
                    v80 = v79 == 0;
                    *(uint128_t *)v78 = v80 ? 0 : v79;
                    *(uint64_u *)&local_238[104] = v80 ? 0 : (uint64_t)v79;
                    *(uint64_u *)&local_238[112] = v80 ? 0 : (uint64_t)(v79 >> 64);
                    v81 = *(uint128_t *)v77;
                    v82 = v81 == 0;
                    *(uint128_t *)v77 = v82 ? 0 : v81;
                    *(uint64_u *)&local_238[120] = v82 ? 0 : (uint64_t)v81;
                    *(uint64_u *)&local_238[128] = v82 ? 0 : (uint64_t)(v81 >> 64);
                    v83 = *(uint64_u *)&local_238[200] + v58;
                    v84 = (void *)(v83 + 16);
                    v85 = *(uint128_t *)v84;
                    v86 = v85 == 0;
                    *(uint128_t *)v84 = v86 ? 0 : v85;
                    *(uint64_u *)&local_238[136] = v86 ? 0 : (uint64_t)v85;
                    *(uint64_u *)&local_238[144] = v86 ? 0 : (uint64_t)(v85 >> 64);
                    v87 = *(uint128_t *)v83;
                    v88 = v87 == 0;
                    *(uint128_t *)v83 = v88 ? 0 : v87;
                    *(uint64_u *)&local_238[152] = v88 ? 0 : (uint64_t)v87;
                    *(uint64_u *)&local_238[160] = v88 ? 0 : (uint64_t)(v87 >> 64);
                    v89 = *(uint64_u *)&local_238[224] + v58;
                    v90 = (void *)(v89 + 16);
                    v91 = *(uint128_t *)v90;
                    v92 = v91 == 0;
                    *(uint128_t *)v90 = v92 ? 0 : v91;
                    *(uint64_u *)&local_238[168] = v92 ? 0 : (uint64_t)v91;
                    *(uint64_u *)&local_238[176] = v92 ? 0 : (uint64_t)(v91 >> 64);
                    v93 = *(uint128_t *)v89;
                    v94 = v93 == 0;
                    *(uint128_t *)v89 = v94 ? 0 : v93;
                    v95 = and256(and256(and256(v_fcmp_olt32x8(concat256_128(v_shuffle64x2((uint128_t)(v62 ? 0 : (uint64_t)v61), (uint128_t)(v62 ? 0 : (uint64_t)(v61 >> 64)), 0, 2), v_shuffle64x2((uint128_t)(v64 ? 0 : (uint64_t)v63), (uint128_t)(v64 ? 0 : (uint64_t)(v63 >> 64)), 0, 2)), v37), v_fcmp_olt32x8(concat256_128(((uint128_t)*(uint64_u *)&local_238[80] << 64) | *(uint64_u *)&local_238[72], ((uint128_t)*(uint64_u *)&local_238[96] << 64) | *(uint64_u *)&local_238[88]), v_shuffle32x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0))), and256(v_fcmp_olt32x8(*(v256_u *)&local_2d8[32], concat256_128(((uint128_t)*(uint64_u *)&local_238[48] << 64) | *(uint64_u *)&local_238[40], ((uint128_t)*(uint64_u *)&local_238[64] << 64) | *(uint64_u *)&local_238[56])), v_fcmp_olt32x8(v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(((uint128_t)*(uint64_u *)&local_238[112] << 64) | *(uint64_u *)&local_238[104], ((uint128_t)*(uint64_u *)&local_238[128] << 64) | *(uint64_u *)&local_238[120])))), and256(v_fcmp_olt32x8(concat256_128(((uint128_t)*(uint64_u *)&local_238[144] << 64) | *(uint64_u *)&local_238[136], ((uint128_t)*(uint64_u *)&local_238[160] << 64) | *(uint64_u *)&local_238[152]), v_shuffle32x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0)), v_fcmp_olt32x8(v_shuffle32x8(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&local_238[168], (uint128_t)*(uint64_u *)&local_238[176], 0, 2), v_shuffle64x2((uint128_t)(v94 ? 0 : (uint64_t)v93), (uint128_t)(v94 ? 0 : (uint64_t)(v93 >> 64)), 0, 2)))));
                    if (trunc32_256(v95) != 0) {
                        v96 = *(uint64_u *)&local_238[256];
                        v97 = *(uint64_u *)&local_238[264];
                        v98 = *(uint64_u *)&local_238[272];
                        v99 = *(uint64_u *)&local_238[280];
                        v100 = *(uint64_u *)&local_238[240];
                        v101 = *(uint64_u *)&local_238[248];
                        if ((v56 & 1) != 0) {
                            v102 = *(uint32_u *)&local_238[332];
                            v103 = v102 + 1;
                            *(uint32_u *)(local_238 + ((uint64_t)v102 << 2) + 304) = v46;
                            *(uint32_u *)&local_238[332] = v103;
                            if (v103 > 3) break;
                        }
                    } else {
                        v101 = *(uint64_u *)&local_238[248];
                        v100 = *(uint64_u *)&local_238[240];
                        v99 = *(uint64_u *)&local_238[280];
                        v98 = *(uint64_u *)&local_238[272];
                        v97 = *(uint64_u *)&local_238[264];
                        v96 = *(uint64_u *)&local_238[256];
                    }
                    if (extract32_256(v95, 32) != 0 && (v56 & 2) != 0) {
                        v104 = *(uint32_u *)&local_238[332];
                        v105 = v104 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v104 << 2) + 304) = v101;
                        *(uint32_u *)&local_238[332] = v105;
                        if (v105 > 3) break;
                    }
                    if (extract32_256(v95, 64) != 0 && (v56 & 4) != 0) {
                        v106 = *(uint32_u *)&local_238[332];
                        v107 = v106 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v106 << 2) + 304) = v100;
                        *(uint32_u *)&local_238[332] = v107;
                        if (v107 > 3) break;
                    }
                    if (extract32_256(v95, 96) != 0 && (v56 & 8) != 0) {
                        v108 = *(uint32_u *)&local_238[332];
                        v109 = v108 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v108 << 2) + 304) = v99;
                        *(uint32_u *)&local_238[332] = v109;
                        if (v109 > 3) break;
                    }
                    if (extract32_256(v95, 128) != 0 && (v56 & 0x10) != 0) {
                        v110 = *(uint32_u *)&local_238[332];
                        v111 = v110 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v110 << 2) + 304) = v98;
                        *(uint32_u *)&local_238[332] = v111;
                        if (v111 > 3) break;
                    }
                    if (__builtin_expect(!!(extract32_256(v95, 160) != 0 && (v56 & 0x20) != 0), 0)) {
                        v112 = *(uint32_u *)&local_238[332];
                        v113 = v112 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v112 << 2) + 304) = v97;
                        *(uint32_u *)&local_238[332] = v113;
                        if (v113 > 3) break;
                    }
                    if (__builtin_expect(!!(extract32_256(v95, 192) != 0 && (v56 & 0x40) != 0), 1)) {
                        v114 = *(uint32_u *)&local_238[332];
                        v115 = v114 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v114 << 2) + 304) = v96;
                        *(uint32_u *)&local_238[332] = v115;
                        if (v115 >= 4) break;
                    }
                    if (extract32_256(v95, 224) == 0 || v56 > -1) goto continue_b7;
                    v116 = *(uint32_u *)&local_238[332];
                    v117 = v116 + 1;
                    *(uint32_u *)(local_238 + ((uint64_t)v116 << 2) + 304) = v52;
                    *(uint32_u *)&local_238[332] = v117;
                    if (v117 > 3) break;
                    goto continue_b7;
                }
            }
            v58 = *(uint64_u *)&local_238[296];
        continue_b7:
            v118 = *(uint64_u *)&local_238[32];
            if (v118 == -1) {
                if (*(uint32_u *)&local_238[332] != 0) break;
                return;
            }
            v44 = v58 + 32;
            v45 = v118 + 1;
            v46 = (uint32_t)v46 + 8;
        }
        v119 = *(uint32_u *)&local_238[332];
        v120 = *(uint64_u *)&local_238[320];
        v121 = zext256_64(v119 - 1);
        v122 = 0;
        do {
            v123 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v122), zext256_64(v122), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v121, v121, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v37, v37));
            __unknown("unlifted vpmaskmovd mem=read",   v122,   local_238,   ((uint128_t)v_truncsats32to16x4(extract128_256(v123, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v123)),   &v124);
            v125 = v_add64x4(v_mul64x4(and256(v_zext32to64x4(v124), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0xd0, 0xd0, 0xd0, 0xd0)), v256(0x149a640a0, 0x149a640a0, 0x149a640a0, 0x149a640a0));
            __unknown("unlifted vpmaskmovq mem=rw",   v122,   v120,   trunc128_256(v123),   trunc128_256(v125),   extract128_256(v123, 128),   extract128_256(v125, 128));
            v122 = v122 + 4;
        } while (((v119 + 3) & 0xfffffffffffffffc) != v122);
        v126 = ((struct s_1401d36d0_32 *)(*(ptr_u *)&local_238[232]));
        v127 = *(uint32_u *)&local_238[292];
        v128 = *(uint128_t *)(((char *)((void *)v126)) + 48);
        v129 = v126->f0x8c_32;
        v130 = v_fadd32x4(v_shuffle32x4(v128, v_shuffle32x4(v128, *(uint128_u *)(((char *)((void *)v126)) + 64), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v131 = rcpps(v130);
        v132 = v_select32x4(v_fcmp_oeq32x4(v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v130, v131, u128(0xbf800000bf800000, 0xbf800000bf800000))), v131, v131));
        if (v129 != 0) {
            v133 = (struct s_1401d36d0_33 *)v126->f0x90_64;
            v134 = v133;
            do {
                if ((uint8_t)sub_140869680(((struct s_1406046d0_16 *)(v134->f0x80_64))) == 0) goto continue_b46;
                if ((uint8_t)sub_14508bf20(((struct s_1400ebd90_33 *)(*(uint64_u *)(v134->f0xb0_64 + 760))), v134->f0xb8_32) == 0) goto continue_b46;
                v135 = 0;
                do {
                    v136 = ((struct s_1401d36d0_35 *)(*(ptr_u *)(*(uint64_u *)&local_238[320] + (v135 << 3))));
                    if (v126->f0x200_16 != v136->f0xc8_32) {
                        local_268 = v132;
                        sub_1442a0a00(v126, v127, ((struct s_14032c940_3 *)(local_298)), ((uint64_t)(&local_268)), ((uint64_t)(v134)), ((uint64_t)(v136)));
                    }
                    v135 = v135 + 1;
                } while (v119 != v135);
            continue_b46:
                v134 = ((struct s_1401d36d0_33 *)(((char *)((void *)v134)) + 320));
            } while ((uint64_t)v134 != (int64_t)v129 * 320 + (uint64_t)v133);
        }
        v137 = v126->f0xbc_32;
        if (v137 != 0) {
            v138 = (struct s_1401d36d0_36 *)v126->f0xc0_64;
            v139 = v138;
            do {
                if ((uint8_t)sub_144291880(((struct s_1406046d0_16 *)(v139->f0x0_64))) == 0) goto continue_b54;
                v140 = 0;
                do {
                    v141 = ((struct s_1401d36d0_35 *)(*(ptr_u *)(*(uint64_u *)&local_238[320] + (v140 << 3))));
                    if (v126->f0x200_16 != v141->f0xc8_32) {
                        local_258 = v132;
                        sub_1442a1630(v126, ((struct s_14032c940_3 *)(local_298)), ((uint64_t)(&local_258)), ((struct s_1442a1630_3 *)(v139)), ((uint64_t)(v141)));
                    }
                    v140 = v140 + 1;
                } while (v119 != v140);
            continue_b54:
                v139 = ((struct s_1401d36d0_36 *)(((char *)((void *)v139)) + 176));
            } while ((uint64_t)v139 != (int64_t)v137 * 176 + (uint64_t)v138);
        }
        v142 = v126->f0x9c_32;
        if (v142 == 0) {
            return;
        }
        v143 = (struct s_1401d36d0_38 *)v126->f0xa0_64;
        v144 = v143;
        do {
            if ((uint8_t)sub_1453eff00(((struct s_1406046d0_16 *)(v144->f0x0_64))) == 0 || v144->f0x80_64 == 0 || v144->f0x88_32 == 0) goto continue_b64;
            v145 = 0;
            do {
                v146 = ((struct s_1401d36d0_35 *)(*(ptr_u *)(*(uint64_u *)&local_238[320] + (v145 << 3))));
                if (v126->f0x200_16 != v146->f0xc8_32) {
                    local_248 = v132;
                    sub_1442a1d20(v126, v127, ((struct s_1442a1d20_2 *)(local_298)), ((uint64_t)(&local_248)), ((uint64_t)(v144)), ((uint64_t)(v146)));
                }
                v145 = v145 + 1;
            } while (v119 != v145);
        continue_b64:
            v144 = ((struct s_1401d36d0_38 *)(((char *)((void *)v144)) + 464));
        } while ((uint64_t)v144 != (int64_t)v142 * 464 + (uint64_t)v143);
    }
    return;
}

uint64_t sub_1401d43a0(struct s_1401d43a0_0 *a1, void *a2, struct s_144de9070_0 *a3, uint32_t a4, uint64_t a5)
{
    uint16_t v1, v11;
    uint64_t v2, v3, v4, v6, v7, v10, v13, v14, v15;
    struct s_1401d43a0_32 *v5;
    uint128_t v8, v9, v16, v17, v18, v19, v20, v21;
    struct s_1401d43a0_33 *v12;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x10e_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x10c_16;
        if (v3 + ((uint64_t)v1 << 3) > a1->f0xa0_64) {
            v2 = 0;
        } else {
            v4 = v3 + a1->f0x98_64;
            v2 = ((uint8_t)v4 & 3) == 0 ? v4 : 0;
        }
    }
    v5 = (struct s_1401d43a0_32 *)a1->f0x80_64;
    v6 = a4;
    v7 = v5->f0x160_64 + (v6 << 6);
    if (*(uint8_t *)(v7 + 43) == 1) {
        v8 = u128(0x3f80000000000000, 0x0);
        v9 = 0;
    } else {
        v10 = v2 + (v6 << 3) + 4;
        v11 = *(uint16_u *)v10;
        if (v11 == 0xffff) {
            v8 = u128(0x3f80000000000000, 0x0);
            v9 = 0;
        } else {
            sub_144de8fd0(a3, &local_68, v11);
            v9 = local_68;
            v5 = (struct s_1401d43a0_32 *)sub_145090a20(a3, &local_78, *(uint16_u *)v10);
            v8 = local_78;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v2 + (v6 << 3) + 6) & 1) != 0), 0)) {
        v12 = (struct s_1401d43a0_33 *)a5;
        v13 = v12->f0x1b_8;
        v14 = ((uint64_t)*(uint16_u *)(v12->f0x8_64 + 22) << 2) + v12->f0x0_64 + v13 * 12;
        v15 = *(uint64_u *)(v14 + 4);
        v16 = *(uint32_u *)v14;
        v17 = v_shuffle32x4(v_shuffle32x4(insert128(v16, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7), v16, 0, 1, 2, 4);
        v5 = (struct s_1401d43a0_32 *)(v13 * 3);
    } else {
        v17 = *(uint128_t *)v7;
    }
    v18 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v19 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v20 = v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v18));
    v21 = v_fadd32x4(v20, v20);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v8, v8, 3, 3, 7, 7), v_fadd32x4(v17, v9)), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
    return (uint64_t)v5;
}

void sub_1401d4520(struct s_1401d4520_0 *a1)
{
    struct s_1401d4520_32 *v1, *v5;
    uint32_t v2, v6, v9, v10, v15;
    struct s_1401d4520_33 *v3, *v7, *v8;
    uint64_t v4, v13, v14, v16, v17, v18, v19, v20;
    uint16_t v11;
    uint8_t v12;

    a1->f0xbc_64 = 0;
    v1 = (struct s_1401d4520_32 *)a1->f0x80_64;
    v2 = v1->f0x1dc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1401d4520_33 *)v1->f0x1e0_64;
    v4 = 0;
    do {
        sub_140ed4460(*(uint8_t *)(((char *)((void *)v3)) + v4), ((char *)((void *)a1)) + 188, ((char *)((void *)a1)) + 192);
        v4 = v4 + 80;
    } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) != v4);
    v5 = (struct s_1401d4520_32 *)a1->f0x80_64;
    v6 = v5->f0x1dc_32;
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1401d4520_33 *)v5->f0x1e0_64;
    v8 = v7;
    v9 = 0;
    v10 = 0;
    do {
        v11 = v8->f0x2_16;
        v12 = v8->f0x0_8;
        if (__builtin_expect(!!(v12 != 3), 0)) {
            if (v12 != 1) {
                if (v12 != 2) goto continue_b7;
                v13 = 0;
                do {
                    v14 = a1->f0x110_16 + a1->f0x98_64 + (uint64_t)((uint32_t)((uint16_t)v9 + v13) & 0xffff) * 24;
                    *(uint64_u *)v14 = (uint64_t)((uint32_t)v11 << 16) | 0xffffffff00000001;
                    *(uint16_u *)(v14 + 8) = v13;
                    *(uint64_u *)(v14 + 12) = 0x3f8000003f800000;
                    *(uint32_u *)(v14 + 20) = 0xffff;
                    v15 = (uint32_t)v13 + 1;
                    v13 = v15;
                } while (v15 < *(uint32_u *)(g_1465c33d0 + ((uint64_t)v8->f0x0_8 << 2)));
                v9 = v9 + v15;
            } else {
                v16 = a1->f0x110_16 + a1->f0x98_64 + (uint64_t)(uint16_t)v9 * 24;
                *(uint64_u *)v16 = (uint64_t)((uint32_t)v11 << 16) | 0xffffffff00000001;
                *(uint16_u *)(v16 + 8) = 0;
                *(uint64_u *)(v16 + 12) = 0x3f8000003f800000;
                *(uint32_u *)(v16 + 20) = 0xffff;
                v17 = v8->f0x40_64;
                v18 = v8->f0x34_64;
                *(uint128_t *)(((uint32_t)(uint16_t)v10 << 4) + (a1->f0x124_16 + a1->f0x98_64)) = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(insert128((uint128_t)v8->f0x3c_32, v17, 64, 64), (uint128_t)v17, 0, 2, 5, 7), v_shuffle32x4(insert128((uint128_t)v8->f0x30_32, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 13, 0, 1, 2, 4);
                v9 = v9 + 1;
                v10 = v10 + 1;
            }
        } else {
            v19 = a1->f0x110_16 + a1->f0x98_64 + (uint64_t)(uint16_t)v9 * 24;
            *(uint64_u *)v19 = (uint64_t)((uint32_t)v11 << 16) | 0xffffffff00000001;
            *(uint16_u *)(v19 + 8) = 0;
            *(uint64_u *)(v19 + 12) = 0x3f8000003f800000;
            *(uint32_u *)(v19 + 20) = 0xffff;
            v20 = ((uint32_t)(uint16_t)v10 << 4) + (a1->f0x124_16 + a1->f0x98_64);
            *(uint32_u *)v20 = v8->f0x14_32;
            *(uint32_u *)(v20 + 12) = 7;
            v9 = v9 + 1;
            v10 = v10 + 1;
        }
    continue_b7:
        v8 = ((struct s_1401d4520_33 *)(((char *)((void *)v8)) + 80));
    } while ((uint64_t)v8 != (uint64_t)v6 * 80 + (uint64_t)v7);
    return;
}

void sub_1401d4770(struct s_1401d4770_0 *a1, void *a2, struct s_1401d4770_2 *a3)
{
    uint64_t r9;
    struct s_1401d4770_32 *v1, *v23;
    uint16_t v2, v47, v51, v52, v61, v69;
    uint8_t v3, v8, v17, v18, v19, v20, v21, v32, v59, v60;
    uint32_t v4, v12, v13, v39, v68, v76;
    uint64_t v5, v6, v7, v10, v15, v22, v27, v28, v30, v31, v33, v34, v49, v58, v62, v63, v64, v66, v70,
        v71, v72, v74;
    void *v9, *v11, *v14, *v16, *v29, *v41, *v45, *v48, *v50, *v53, *v65, *v73;
    struct s_1401d4770_34 *v24, *v25;
    struct s_1401d4770_35 *v26;
    uint128_t v35, v36, v37, v38, v40, v42, v43, v44, v54, v55, v56;
    struct s_1401d4770_37 *v46;
    struct s_141052e30_0 *v57;
    struct s_1401d4770_38 *v67;
    struct s_1401d4770_39 *v75;
    uint64_t local_c0;
    uint8_t local_b8[12];
    uint8_t local_a2[10];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1401d4770_32 *)a1->f0x80_64;
    v2 = a1->f0x10e_16;
    v3 = 1;
    local_c0 = (uint64_t)a2;
    if (v2 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a1->f0x10c_16;
        v7 = (uint64_t)v2 << 3;
        if (__builtin_expect(!!(v7 + v6 > a1->f0xa0_64), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v5 = v6 + a1->f0x98_64;
            v8 = (uint8_t)v5 & 3;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v4 = 0;
                v5 = 0;
            } else {
                v9 = (void *)v1->f0x160_64;
                v10 = 0;
                do {
                    *(uint32_u *)local_b8 = 0xffffffff;
                    v11 = ((char *)(v9)) + (v10 << 3);
                    if (*(uint8_t *)(((char *)(v11)) + 43) == 1) goto continue_b8;
                    v12 = *(uint32_u *)(((char *)(v11)) + 36);
                    if (v12 != 0) {
                        if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(*(uint64_u *)(local_c0 + 8))), v12, local_b8) != 0) {
                            r9 = __clobbered_r9;
                            goto continue_b8;
                        }
                        r9 = __clobbered_r9;
                    }
                    a1->f0x134_8 = a1->f0x134_8 | 2;
                continue_b8:
                    *(uint16_u *)((v8 == 0 ? v5 : 0) + v10 + 4) = *(uint16_u *)local_b8;
                    v10 = v10 + 8;
                } while (v7 != v10);
                v1 = (struct s_1401d4770_32 *)a1->f0x80_64;
                v4 = v2;
                v3 = 0;
            }
        }
    }
    sub_14508a0f0(((struct s_140b3a1d0_37 *)(v1->f0x218_64)), ((struct s_140004ce0_1 *)(local_b8)));
    v13 = *(uint32_u *)&local_b8[8];
    if (v13 != 0) {
        v14 = *(ptr_u *)local_b8;
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            v17 = *(uint8_t *)v16;
            if (v17 == 11) {
                v18 = *(uint8_t *)(((char *)(v16)) + 2);
                if (v4 <= v18) goto continue_b23;
                v19 = v18;
                r9 = (r9 & 0xffffffffffff0000) | 1;
            } else if (v17 == 10) {
                v20 = *(uint8_t *)(((char *)(v16)) + 2);
                if (v4 <= v20) goto continue_b23;
                v19 = v20;
                r9 = (r9 & 0xffffffffffff0000) | 4;
            } else {
                if (v17 != 9) goto continue_b23;
                v21 = *(uint8_t *)(((char *)(v16)) + 2);
                if (v4 <= v21) goto continue_b23;
                v19 = v21;
                r9 = (r9 & 0xffffffffffff0000) | 2;
            }
            v22 = v5 + ((uint64_t)v19 << 3) + 6;
            *(uint16_u *)v22 = *(uint16_u *)v22 | (uint16_t)r9;
        continue_b23:
            v15 = v15 + 8;
        } while ((uint64_t)v13 << 3 != v15);
    }
    v23 = (struct s_1401d4770_32 *)a1->f0x80_64;
    v24 = (struct s_1401d4770_34 *)sub_144d9c160(288);
    if (v24 == NULL) {
        v25 = (struct s_1401d4770_34 *)a1->f0x88_64;
        *(ptr_u *)&local_a2[2] = ((char *)((void *)a1)) + 136;
        if (v25 == NULL) goto L_b32;
        a1->f0x88_64 = 0;
    } else {
        sub_1447e1800(v24, ((struct s_1447e1800_1 *)(((char *)((void *)v23)) + 40)));
        v25 = (struct s_1401d4770_34 *)a1->f0x88_64;
        *(ptr_u *)&local_a2[2] = ((char *)((void *)a1)) + 136;
        if (v25 == v24) {
            v25 = v24;
        } else {
            a1->f0x88_64 = (uint64_t)v24;
            if (v25 == NULL) goto L_b32;
        }
    }
    sub_140fd44a0(v25);
    sub_144d9c130(((uint64_t)(v25)));
L_b32:
    v26 = (struct s_1401d4770_35 *)local_c0;
    if (v3 == 0) {
        v27 = 0;
        v28 = v4;
        do {
            v29 = *(ptr_u *)a1->f0x88_64;
            v30 = *(uint64_u *)(a1->f0x80_64 + 352) + (v27 << 3);
            v31 = (uint32_t)*(uint16_u *)(v30 + 40) << 4;
            if ((*(uint8_t *)(v5 + v27 + 6) & 1) != 0) {
                v32 = a3->f0x1b_8;
                v33 = ((uint64_t)*(uint16_u *)(a3->f0x8_64 + 22) << 2) + a3->f0x0_64 + (uint64_t)v32 * 12;
                v34 = *(uint64_u *)(v33 + 4);
                v35 = *(uint32_u *)v33;
                a3->f0x1b_8 = v32 + 1;
                v36 = v_shuffle32x4(v_shuffle32x4(insert128(v35, v34, 64, 64), (uint128_t)v34, 0, 2, 5, 7), v35, 0, 1, 2, 4);
            } else {
                v36 = *(uint128_t *)(((char *)(v29)) + v31);
            }
            if (*(uint8_t *)(v30 + 43) == 0) {
                if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(v26->f0x8_64)), *(uint32_u *)(v30 + 36), local_b8) == 0) {
                    v37 = u128(0x3f80000000000000, 0x0);
                    v38 = 0;
                } else {
                    v39 = *(uint32_u *)local_b8;
                    sub_144de8fd0(((struct s_1420ad210_0 *)(local_c0)), &local_88, v39);
                    v38 = local_88;
                    v26 = (struct s_1401d4770_35 *)local_c0;
                    sub_145090a20(((struct s_1420ad210_0 *)(local_c0)), &local_98, v39);
                    v37 = local_98;
                }
            } else {
                v37 = u128(0x3f80000000000000, 0x0);
                v38 = 0;
            }
            v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v41 = ((char *)(v29)) + v31;
            v42 = v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7));
            v43 = v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v40, v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
            v44 = v_fadd32x4(v43, v43);
            *(uint128_t *)v41 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_fadd32x4(v38, v36)), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v40))), *(uint128_u *)v41, 0, 1, 2, 7);
            v27 = v27 + 8;
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    v45 = *(ptr_u *)&local_a2[2];
    a3->f0x1b_8 = 0;
    v46 = ((struct s_1401d4770_37 *)(*(ptr_u *)v45));
    v47 = v46->f0x18_16;
    if (v47 != 0) {
        v48 = (void *)v46->f0x10_64;
        v49 = 0;
        do {
            v50 = ((char *)(v48)) + v49;
            v51 = *(uint16_u *)v50;
            v52 = *(uint16_u *)(((char *)(v50)) + 2);
            if ((v51 | v52) != 0) {
                v53 = (void *)v46->f0x0_64;
                v54 = v_fsub32x4(*(uint128_t *)(((char *)(v53)) + ((uint32_t)v51 << 4)), *(uint128_u *)(((char *)(v53)) + ((uint32_t)v52 << 4)));
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                *(float_u *)(((char *)(v50)) + 4) = f32_max_x86(1e-6f, as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))))));
            }
            v49 = v49 + 16;
        } while ((uint32_t)v47 << 4 != v49);
    }
    v57 = (struct s_141052e30_0 *)a1->f0xb0_64;
    *(uint16_u *)local_a2 = 257;
    sub_141052e30(v57, local_b8, ((struct s_141053010_0 *)(v46)), local_a2);
    a1->f0xb8_32 = *(uint32_u *)local_b8;
    sub_1442a33e0(a1, ((struct s_1420ad210_0 *)(v26)), ((struct s_140003ab0_36 *)(a1->f0x80_64 + 344)), a3);
    sub_14428dc80(a1, ((void *)(*(uint64_u *)a1->f0x88_64)));
    v58 = sub_141991e20(a1, v26);
    v59 = a1->f0x134_8;
    v60 = (uint8_t)v58 != 0 ? (uint32_t)(v59 & 2) : 2;
    a1->f0x134_8 = (v59 & 0xfd) | v60;
    if (__builtin_expect(!!(v60 == 0), 1)) {
        sub_1401d5b00(a1, v26, a3); return;
    }
    v61 = a1->f0x106_16;
    if (v61 != 0) {
        v62 = a1->f0x104_16;
        v63 = (uint32_t)v61 << 4;
        v64 = v62 + a1->f0x98_64;
        v65 = (void *)(v63 + (v63 + v62 > a1->f0xa0_64 ? 0 : (((uint8_t)v64 & 7) != 0 ? 0 : v64)) - 16);
        v66 = (uint64_t)v61 + 1;
        for (;;) {
            v67 = ((struct s_1400189b0_35 *)(*(ptr_u *)v65));
            if (__builtin_expect(!!(v67 != NULL), 0)) {
                v68 = v67->f0x10_32;
                v67->f0x10_32 = v68 - 1;
                if (v68 == 1) {
                    VCALL(v67, 0)(v67, 1);
                }
            }
            v66 = v66 - 1;
            if (v66 < 2) break;
            v65 = ((char *)(v65)) - 16;
        }
    }
    a1->f0x106_16 = 0;
    v69 = a1->f0x102_16;
    if (v69 != 0) {
        v70 = a1->f0x100_16;
        v71 = (uint32_t)v69 << 4;
        v72 = v70 + a1->f0x98_64;
        v73 = (void *)(v71 + (v71 + v70 > a1->f0xa0_64 ? 0 : (((uint8_t)v72 & 7) != 0 ? 0 : v72)) - 16);
        v74 = (uint64_t)v69 + 1;
        for (;;) {
            v75 = ((struct s_1400189b0_35 *)(*(ptr_u *)v73));
            if (v75 != NULL) {
                v76 = v75->f0x10_32;
                v75->f0x10_32 = v76 - 1;
                if (v76 == 1) {
                    VCALL(v75, 0)(v75, 1);
                }
            }
            v74 = v74 - 1;
            if (v74 < 2) break;
            v73 = ((char *)(v73)) - 16;
        }
    }
    a1->f0x102_16 = 0;
    if (a1->f0xb8_32 == 0) {
        return;
    }
    sub_1412a0060(((struct s_1400ebd90_0 *)(a1->f0xb0_64)));
    sub_1410770d0(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    a1->f0xb8_32 = 0;
    sub_1412a0070(((struct s_1400ebd90_0 *)(a1->f0xb0_64))); return;
}

uint64_t sub_1401d4d90(float a1, float a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15)
{
    uint64_t rax;
    uint8_t v1;
    void *v2, *v10, *v12, *v13, *v15, *v17;
    struct s_1401d4d90_32 *v3;
    uint64_t v4, v5, v6, v7, v11, v24;
    float v8, v22;
    uint16_t v9, v14, v16;
    uint128_t v18, v19, v20, v21, v23;
    uint8_t local_18e;
    uint8_t local_18d;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[160];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t stack_arg_11[8];

    v1 = a5;
    local_18e = a4;
    local_184 = 0x38d1b717;
    local_188 = 0x42480000;
    local_18c = 0x411ccccd;
    local_18d = v1;
    if (__builtin_expect(!!(0.0001f > a1 && 0.0001f > a2), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (void *)a8;
    v3 = (struct s_1401d4d90_32 *)a12;
    v4 = a9;
    v5 = a11;
    v6 = a7;
    v7 = *(uint64_u *)&g_149fe6540;
    local_17c = as_u32(a1 * *(float_u *)a3);
    v8 = a2 * *(float_u *)v2;
    *(ptr_u *)local_178 = &a15;
    *(ptr_u *)&local_178[8] = &local_184;
    *(ptr_u *)&local_178[16] = v3;
    *(uint64_u *)&local_178[24] = v4;
    *(ptr_u *)&local_178[32] = &a13;
    *(uint64_u *)&local_178[40] = v5;
    *(ptr_u *)&local_178[48] = &local_18e;
    *(ptr_u *)&local_178[56] = &a6;
    *(uint64_u *)&local_178[64] = v6;
    *(uint64_u *)&local_178[72] = v7;
    *(ptr_u *)&local_178[80] = &local_18d;
    *(ptr_u *)&local_178[88] = a3;
    *(ptr_u *)&local_178[96] = v2;
    *(ptr_u *)&local_178[104] = &local_17c;
    *(ptr_u *)&local_178[112] = &local_180;
    *(ptr_u *)&local_178[120] = &a14;
    *(ptr_u *)&local_178[128] = &a10;
    *(ptr_u *)&local_178[136] = &local_18c;
    *(ptr_u *)&local_178[144] = &local_188;
    *(ptr_u *)&local_178[152] = stack_arg_11;
    local_180 = as_u32(v8);
    v9 = v3->f0x18_16;
    if (v9 == 0) {
        return (uint64_t)v3;
    }
    v10 = (void *)v3->f0x10_64;
    v11 = 0;
    do {
        v12 = (void *)a15;
        v13 = ((char *)(v10)) + v11;
        v14 = *(uint16_u *)v13;
        v15 = ((char *)(v13)) + 2;
        v16 = *(uint16_u *)v15;
        if (0.0001f > *(float_u *)(((char *)(v12)) + ((uint64_t)v14 << 2)) && 0.0001f > *(float_u *)(((char *)(v12)) + ((uint64_t)v16 << 2))) {
            v3 = (struct s_1401d4d90_32 *)(uint64_t)v16;
        } else {
            v17 = (void *)a13;
            v18 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)(((char *)(v17)) + ((uint32_t)v14 << 4)), *(uint128_u *)(((char *)(v17)) + ((uint32_t)v16 << 4))));
            local_c8 = v18;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32(rsqrtss((uint32_t)v21));
            v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * as_f32((uint32_t)v21), 0.5f), v22, v22) * as_f32((uint32_t)v21)), 0, 32);
            sub_1401d50c0(((struct s_1401d50c0_0 *)(local_178)), &local_c8, v23, v14);
            v24 = *(uint16_u *)v15;
            local_d8 = v18;
            v3 = (struct s_1401d4d90_32 *)sub_1401d50c0(((struct s_1401d50c0_0 *)(local_178)), &local_d8, v23, v24);
        }
        v11 = v11 + 16;
    } while ((uint32_t)v9 << 4 != v11);
    return (uint64_t)v3;
}

uint64_t sub_1401d50c0(struct s_1401d50c0_0 *a1, void *a2, float a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v11, v21, v22;
    void *v2, *v14, *v29, *v57;
    float v4, v6, v10, v45, v46, v47, v51;
    uint128_t v7, v8, v9, v12, v13, v15, v17, v19, v20, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49, v50, v52, v53, v54, v55, v56;
    struct s_1401d50c0_32 *v16;
    uint8_t v18;
    uint8_t local_88[12];
    uint128_t local_78;

    v1 = (uint32_t)a4;
    v2 = *(ptr_u *)a1->f0x0_64;
    v3 = v1 << 2;
    v4 = *(float_u *)(((char *)(v2)) + v3);
    if (0.0001f > v4) {
        return (uint64_t)v2;
    }
    v5 = v1 << 4;
    v2 = *(ptr_u *)a1->f0x10_64;
    v6 = *(float_u *)(((char *)(v2)) + v5 + 12);
    if (!(v6 >= 1e-6f)) {
        return (uint64_t)v2;
    }
    v7 = *(uint128_t *)(*(uint64_u *)a1->f0x20_64 + v5);
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1->f0x18_64, v7), *(uint128_u *)a1->f0x28_64), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v10 > 0.0f)), 0)) {
        v11 = 112;
        v12 = *(uint128_t *)(a1->f0x60_64 + 16);
        v13 = (uint128_t)as_u32(v4);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)a1->f0x30_64 != 1), 0)) {
            v12 = *(uint128_t *)(a1->f0x58_64 + 16);
            v13 = (uint128_t)as_u32(v4);
        } else {
            v14 = (void *)a1->f0x40_64;
            v15 = (uint32_t)v7;
            v16 = (struct s_1401d50c0_32 *)a1->f0x48_64;
            v17 = *(uint128_t *)(((char *)(v14)) + 48);
            v18 = *(uint8_t *)a1->f0x50_64;
            v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v20 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(((char *)(v14)) + 32), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)(((char *)(v14)) + 16), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v14, v17)));
            v21 = v16->f0x0_64;
            v22 = v16->f0x8_64;
            v23 = v_shuffle32x4(v20, v17, 0, 1, 2, 7);
            v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v23));
            v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v17), 0, 1, 2, 7);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
            if (__builtin_expect(!!(v21 != 0), 0)) {
                local_78 = v28;
                ((fn_t)v22)(v21, local_88, &local_78, v18);
            } else {
                local_78 = v28;
                ((fn_t)v22)(local_88, &local_78, (uint32_t)((a4 & 0xffffffffffffff00) | v18), v18);
            }
            v29 = (void *)a1->f0x40_64;
            v30 = *(uint128_t *)(((char *)(v29)) + 16);
            v31 = *(uint128_t *)v29;
            v32 = *(uint128_t *)(((char *)(v29)) + 32);
            v33 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
            v34 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
            v35 = *(uint32_u *)&local_88[4];
            v36 = *(uint32_u *)local_88;
            v37 = *(uint32_u *)&local_88[8];
            v38 = *(uint32_u *)a1->f0x38_64;
            v12 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v34, 0, 4, 1, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0)))), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
            v13 = *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + v3);
        }
        v11 = 104;
    }
    v39 = v_fsub32x4(v12, *(uint128_u *)(*(uint64_u *)a1->f0x78_64 + v5));
    v40 = (uint32_t)v13;
    v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)a2);
    v42 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7)), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v39, v39, 1, 2, 4, 7)));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    v47 = *(float_u *)a1->f0x80_64;
    v48 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45)) * *(float_u *)*(uint64_u *)(((char *)((void *)a1)) + v11));
    v49 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v39);
    if (!(v47 > 0.0001f)) {
        v50 = 0;
    } else {
        v51 = v10 - as_f32((uint32_t)v13);
        if (__builtin_expect(!!(0.0f > v51), 0)) {
            v50 = insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v13) * (a3 * 30.78761f * v47) * f32_max_x86(0.0f, f32_min_x86(1.0f, as_f32(as_u32(v51) ^ 0x80000000) / (as_f32((uint32_t)v13) + as_f32((uint32_t)v13)))) * *(float_u *)a1->f0x60_64), 0, 32);
        } else {
            v50 = 0;
        }
    }
    v52 = v_shuffle32x4(v49, insert128(v50, as_u32(as_f32((uint32_t)v50) + as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2))), 0, 32), 0, 1, 4, 3);
    v2 = *(ptr_u *)a1->f0x98_64;
    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = (uint128_t)as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) == 0.0f), 0, 32), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v55))) * 50.0f / v6));
    v57 = ((char *)(v2)) + v5;
    *(uint128_t *)v57 = v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v57);
    return (uint64_t)v2;
}

uint64_t sub_1401d5490(struct s_1401d5490_0 *a1, struct s_1401d5490_1 *a2, struct s_1401d5490_2 *a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v24;
    uint8_t v4;
    uint128_t v8;
    uint64_t v12, v28, v29;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = a3->f0x4_32 & a3->f0x0_32;
            v3 = (void *)a1->f0x8_64;
            v4 = (uint8_t)v2 & 0x7f;
            v5 = v2 >> 7;
            for (;;) {
                v6 = v5 & (v1 - 1);
                v7 = ((char *)(v3)) + (uint64_t)v6 * 656;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        v12 = (uint64_t)v7 + 16 + (uint64_t)v11 * 40;
                        if ((*(uint32_u *)(v12 + 4) & *(uint32_u *)v12) != v2) goto continue_1401d5515;
                        v13 = v1 << 4;
                        v14 = v11 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 656 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b17;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b17:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return (uint64_t)v3;
                    continue_1401d5515:
                        v18 = (v10 - 1) & v10;
                        v10 = v18;
                    } while (v10 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v5 = v6 + 1;
            }
            v20 = a1->f0x4_32;
            if (v20 == v1 * 1392 / 100) {
                v21 = v20;
                goto continue_b20;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v4;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v24 = (void *)a1->f0x8_64;
            v25 = a1->f0x0_32 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 656 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            v28 = v26 & 0xf;
            v29 = (uint64_t)(v26 >> 4) * 656 + (uint64_t)v24 + v28 * 40;
            *(uint64_u *)(v29 + 16) = a3->f0x0_64;
            *(v256_u *)(v29 + 24) = v256(0, 0, 0, 0);
            v3 = (void *)(v28 * 5);
            break;
        }
        v21 = 0;
    continue_b20:
        sub_1401d5670(a1, v21 << 1);
    }
    return (uint64_t)v3;
}

void sub_1401d5670(struct s_1401d5670_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v20, *v24, *v25, *v26, *v27, *v28, *v29, *v31;
    int32_t v2, v17, v18, v22;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v19, v23, v30, v32;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 656;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 656;
    } while (v9 != v11);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v12 = v1;
    for (;;) {
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b16;
            v15 = (void *)a1->f0x8_64;
            v16 = (uint64_t)v12 + 16 + v13 * 40;
            v17 = *(uint32_u *)(v16 + 4) & *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = (v17 >> 7) & v18;
            for (;;) {
                v20 = ((char *)(v15)) + v19 * 656;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v18;
            }
            v23 = ctz32(v22);
            v24 = (void *)(v16 + 8);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            v25 = ((char *)(v20)) + v23 * 40;
            v26 = ((char *)(v25)) + 24;
            *(uint64_u *)(((char *)(v25)) + 16) = *(uint64_u *)v16;
            *(uint128_u *)v26 = 0;
            sub_14428b9d0(((struct s_140253d00_0 *)(v26)), ((struct s_140058f30_0 *)(v24)));
            v27 = ((char *)(v25)) + 40;
            v28 = (void *)(v16 + 24);
            *(uint128_u *)v27 = 0;
            sub_14428b9d0(((struct s_140253d00_0 *)(v27)), ((struct s_140058f30_0 *)(v28)));
            *(uint8_t *)v14 = 128;
            *(uint32_u *)(v16 + 28) = 0;
            v29 = (void *)(v16 + 32);
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)v28 = 0;
            *(uint64_u *)v29 = 0;
            *(uint32_u *)(v16 + 12) = 0;
            v31 = (void *)(v16 + 16);
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint32_u *)v24 = 0;
            *(uint64_u *)v31 = 0;
        continue_b16:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = ((char *)(v12)) + 656;
        if ((uint64_t)v12 == (uint64_t)v2 * 656 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_1401d5890(struct s_1401d5490_0 *a1, struct s_1401d5890_1 *a2, struct s_1401d5890_2 *a3)
{
    uint32_t v1, v2, v4, v10;
    void *v3, *v5, *v8, *v12, *v13, *v16, *v19, *v22, *v26, *v30, *v32, *v34, *v36, *v40, *v42;
    uint64_t v6, v7, v11, v17, v18, v23, v24, v25, v31, v35, v41;
    uint16_t v9;
    int32_t v14, v20, v27, v28, v29, v33, v37, v38, v39;
    uint8_t v15, v21;
    uint8_t local_50[8];
    uint8_t local_48[16];

    v1 = a2->f0xc4_32;
    v2 = *(uint32_u *)(a3->f0x50_64 + 32);
    if (__builtin_expect(!!((v2 & v1) == 0), 1)) {
        return;
    }
    v3 = *(ptr_u *)&g_149a63200;
    v4 = *(uint32_u *)&g_149a631fc;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = v4;
        v5 = v3;
        do {
            v7 = v6 >> 1;
            v8 = ((char *)(v5)) + (v6 & 0xfffffffffffffffe);
            v9 = *(uint16_u *)v8;
            v6 = v9 > 260 ? v7 : ~v7 + v6;
            v5 = (void *)(v9 < 261 ? (uint64_t)v8 + 2 : (uint64_t)v5);
        } while ((int64_t)v6 > 0);
    }
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v4 << 1) && *(uint16_u *)v5 < 262) {
        return;
    }
    *(uint32_u *)local_50 = v1;
    *(uint32_u *)&local_50[4] = v2;
    sub_1401d5490(a1, ((struct s_1400155c0_1 *)(local_48)), ((struct s_140196350_32 *)(local_50)));
    v10 = *(uint32_u *)&local_48[12];
    v11 = (uint64_t)(v10 >> 4) * 656 + *(uint64_u *)local_48 + (uint64_t)(v10 & 0xf) * 40;
    v12 = (void *)(v11 + 24);
    v13 = (void *)(v11 + 28);
    v14 = *(uint32_u *)v13;
    if (v14 < 1) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)(v11 + 32);
        v17 = 0;
        v15 = 0;
        for (;;) {
            v18 = v17 + 16;
            v15 = v15 | (*(uint64_u *)(((char *)(v16)) + v17) == (uint64_t)a2);
            if ((uint64_t)((int64_t)v14 << 4) == v18) break;
            v17 = v18;
        }
    }
    v19 = (void *)(v11 + 44);
    v20 = *(uint32_u *)v19;
    if (v20 < 1) {
        v21 = 0;
    } else {
        v22 = *(ptr_u *)(v11 + 48);
        v23 = 0;
        v21 = 0;
        do {
            v24 = v23 + 16;
            v21 = v21 | (*(uint64_u *)(((char *)(v22)) + v23) == (uint64_t)a3);
            v23 = v24;
        } while ((uint64_t)((int64_t)v20 << 4) != v23);
    }
    if ((v15 & 1) == 0) {
        if (__builtin_expect(!!((uint32_t)v14 != *(uint32_u *)v12), 0)) {
            v25 = v14;
            v26 = *(ptr_u *)(v11 + 32);
        } else {
            v27 = v14 / 2;
            v28 = ((uint32_t)(v14 + 1) > 2 ? v27 : 1) + v14;
            v26 = (void *)sub_144d9c140(8, (int64_t)v28 << 4);
            v29 = *(uint32_u *)v13;
            if (v29 != 0) {
                memcpy(v26, ((void *)(*(uint64_u *)(v11 + 32))), (int64_t)v29 << 4);
            }
            v30 = (void *)(v11 + 32);
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(ptr_u *)v30 = v26;
            *(uint32_u *)v12 = v28;
            v25 = *(uint32_u *)v13;
        }
        *(uint32_u *)v13 = v25 + 1;
        if (v26 != NULL) {
            v32 = ((char *)(v26)) + ((int64_t)(int32_t)v25 << 4);
            *(ptr_u *)v32 = a2;
            *(uint16_u *)(((char *)(v32)) + 8) = 1;
        }
    }
    if ((v21 & 1) != 0) {
        return;
    }
    v33 = *(uint32_u *)v19;
    v34 = (void *)(v11 + 40);
    if (__builtin_expect(!!((uint32_t)v33 != *(uint32_u *)v34), 0)) {
        v35 = (uint32_t)v33;
        v36 = *(ptr_u *)(v11 + 48);
    } else {
        v37 = v33 / 2;
        v38 = ((uint32_t)(v33 + 1) > 2 ? v37 : 1) + v33;
        v36 = (void *)sub_144d9c140(8, (int64_t)v38 << 4);
        v39 = *(uint32_u *)v19;
        if (v39 != 0) {
            memcpy(v36, ((void *)(*(uint64_u *)(v11 + 48))), (int64_t)v39 << 4);
        }
        v40 = (void *)(v11 + 48);
        v41 = *(uint64_u *)v40;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
        *(ptr_u *)v40 = v36;
        *(uint32_u *)v34 = v38;
        v35 = *(uint32_u *)v19;
    }
    *(uint32_u *)v19 = v35 + 1;
    if (v36 != NULL) {
        v42 = ((char *)(v36)) + ((int64_t)(int32_t)v35 << 4);
        *(ptr_u *)v42 = a3;
        *(uint16_u *)(((char *)(v42)) + 8) = 261;
    }
    return;
}

void sub_1401d5b00(struct s_1401d5b00_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1401d5b00_32 *v1;
    uint32_t v2, v23;
    uint16_t v3, v8, v38, v46, v50;
    uint64_t v4, v5, v7, v9, v10, v12, v13, v14, v17, v18, v19, v21, v22, v25, v32, v33, v48, v49, v51,
        v52, v53, v54;
    void *v6, *v16, *v26, *v28, *v29, *v37, *v47;
    uint8_t v11, v20, v27, v31;
    struct s_144de9070_0 *v15;
    struct s_144de9070_0 *v24;
    struct s_1401d5b00_37 *v30;
    uint128_t v34, v35, v36, v39, v40, v41, v42, v43, v44;
    struct s_1401d5b00_33 *v45;
    uint8_t local_108[56];
    uint8_t local_c8[32];
    uint8_t local_a8[48];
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (struct s_1401d5b00_32 *)a1->f0x88_64;
    *(ptr_u *)&local_a8[32] = a3;
    *(ptr_u *)&local_a8[24] = a2;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = a1->f0xb8_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    v3 = v1->f0x8_16;
    if (v3 == 0) {
        return;
    }
    if ((uint8_t)sub_14508bf20(((struct s_1400ebd90_33 *)(*(uint64_u *)(a1->f0xb0_64 + 760))), v2) == 0) {
        return;
    }
    *(uint32_u *)&local_a8[20] = v3;
    v4 = (uint32_t)v3 << 4;
    __chkstk();
    v5 = (uint64_t)local_108 - v4;
    v6 = (void *)v1->f0x0_64;
    v7 = 0;
    do {
        *(uint128_t *)(v5 + v7) = *(uint128_t *)(((char *)(v6)) + v7);
        v7 = v7 + 16;
    } while (v4 != v7);
    v8 = a1->f0x10e_16;
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v9 = a1->f0x10c_16;
        if (__builtin_expect(!!(v9 + ((uint64_t)v8 << 3) <= a1->f0xa0_64), 1)) {
            v10 = v9 + a1->f0x98_64;
            v11 = (uint8_t)v10 & 3;
            if (v11 == 0) {
                v12 = *(uint64_u *)&local_a8[32];
                *(uint64_u *)&local_c8[24] = v4;
                *(uint64_u *)&local_a8[40] = v12 + 27;
                v13 = 0;
                v14 = 5;
                do {
                    sub_14508aee0(a1, (uint32_t)v13);
                    v15 = ((struct s_1420ad210_0 *)(*(ptr_u *)&local_a8[24]));
                    *(uint64_u *)(v5 - 16) = *(uint64_u *)&local_a8[32];
                    sub_1401d43a0(a1, local_108, v15, (uint32_t)v13, __unset(stack_28));
                    *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(a1->f0x80_64 + 352) + (v14 << 3)) << 4)) = *(uint128_t *)local_108;
                    if ((*(uint8_t *)((v11 == 0 ? v10 : 0) + (v13 << 3) + 6) & 1) != 0) {
                        v16 = *(ptr_u *)&local_a8[40];
                        *(uint8_t *)v16 = *(uint8_t *)v16 + 1;
                    }
                    v13 = v13 + 1;
                    v14 = v14 + 8;
                } while (v8 != v13);
                *(uint8_t *)*(uint64_u *)&local_a8[40] = 0;
                v17 = 0;
                v18 = v5;
                v19 = 0;
                do {
                    if ((uint8_t)sub_14508aee0(a1, (uint32_t)v17) == 0) {
                        *(uint128_t *)(((uint32_t)(uint16_t)v19 << 4) + (a1->f0x12c_16 + a1->f0x98_64)) = *(uint128_t *)v18;
                        v19 = (uint32_t)(v19 + 1);
                    }
                    v17 = v17 + 1;
                    v18 = v18 + 16;
                } while (v8 != v17);
                v4 = *(uint64_u *)&local_c8[24];
                v20 = 0;
                v21 = v8;
                goto L_b19;
            }
        }
    }
    v22 = *(uint64_u *)&local_a8[32] + 27;
    *(uint8_t *)v22 = 0;
    *(uint64_u *)&local_a8[40] = v22;
    v20 = 1;
    v10 = 0;
    v21 = 0;
L_b19:
    v23 = *(uint32_u *)&local_a8[20];
    sub_140ef4340(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, ((void *)(v5)), v23);
    sub_140ef42f0(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, v23);
    ((struct class_14667c180 *)((struct class_14667c180 *)local_108))->ctor_5(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    *(uint32_u *)&local_108[40] = *(uint32_u *)&local_108[40] + 1;
    memset(((void *)(*(uint64_u *)&local_108[48])), 0, v4);
    if (v20 == 0) {
        v24 = ((struct s_1420ad210_0 *)(*(ptr_u *)&local_a8[24]));
        v25 = 0;
        do {
            v26 = (void *)(v10 + v25);
            v27 = *(uint16_u *)(((char *)(v26)) + 6);
            if (__builtin_expect(!!(*(uint32_u *)v26 == 0), 1)) {
                if ((v27 & 1) != 0) {
                    v28 = *(ptr_u *)&local_a8[40];
                    *(uint8_t *)v28 = *(uint8_t *)v28 + 1;
                }
            } else {
                v29 = *(ptr_u *)(a1->f0x80_64 + 352);
                if ((v27 & 1) != 0) {
                    v30 = ((struct s_1401d5b00_37 *)(*(ptr_u *)&local_a8[32]));
                    v31 = v30->f0x1b_8;
                    v32 = ((uint64_t)*(uint16_u *)(v30->f0x8_64 + 22) << 2) + v30->f0x0_64 + (uint64_t)v31 * 12;
                    v33 = *(uint64_u *)(v32 + 4);
                    v34 = *(uint32_u *)v32;
                    v30->f0x1b_8 = v31 + 1;
                    v35 = v_shuffle32x4(v_shuffle32x4(insert128(v34, v33, 64, 64), (uint128_t)v33, 0, 2, 5, 7), v34, 0, 1, 2, 4);
                } else {
                    v35 = *(uint128_t *)(((char *)(v29)) + (v25 << 3));
                }
                v36 = v_fadd32x4(v35, *(uint128_u *)(((char *)(v29)) + (v25 << 3) + 16));
                v37 = ((char *)(v26)) + 4;
                v38 = *(uint16_u *)v37;
                if (v38 != 0xffff) {
                    sub_145090a20(v24, local_a8, v38);
                    v39 = *(uint128_t *)local_a8;
                    v40 = *(uint32_u *)&local_a8[12];
                    sub_144de8fd0(v24, local_a8, *(uint16_u *)v37);
                    v41 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                    v42 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
                    v43 = v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v41, v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
                    v44 = v_fadd32x4(v43, v43);
                    v36 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v36), *(uint128_u *)local_a8), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)));
                }
                v45 = (struct s_1401d5b00_33 *)a1->f0xb0_64;
                *(uint128_t *)local_c8 = v36;
                sub_1401ce810(((void *)(v45->f0x230_64)), ((void *)(*(uint64_u *)(v45->f0x2f8_64 + 8))), *(uint32_u *)v26, local_c8);
            }
            v25 = v25 + 8;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    *(uint8_t *)*(uint64_u *)&local_a8[40] = 0;
    if (a1->f0xbc_32 == -1 || a1->f0xc0_32 == -1) {
        a1->f0x134_8 = a1->f0x134_8 | 8;
        return;
    }
    v46 = a1->f0x116_16;
    if (v46 == 0) {
        v47 = NULL;
    } else {
        v48 = a1->f0x114_16;
        if (__builtin_expect(!!(((uint32_t)v46 << 5) + v48 > a1->f0xa0_64), 0)) {
            v47 = NULL;
        } else {
            v49 = v48 + a1->f0x98_64;
            v47 = (void *)(((uint8_t)v49 & 0xf) == 0 ? v49 : 0);
        }
    }
    v50 = a1->f0x11e_16;
    if (v50 == 0) {
        v51 = 0;
        sub_1401ce870(a1, *(uint64_u *)&local_a8[24], v47, v51);
    } else {
        v52 = a1->f0x11c_16;
        if (__builtin_expect(!!(((uint32_t)v50 << 5) + v52 > a1->f0xa0_64), 0)) {
            v53 = 0;
        } else {
            v54 = v52 + a1->f0x98_64;
            v53 = ((uint8_t)v54 & 0xf) == 0 ? v54 : 0;
        }
        sub_1401ce870(a1, *(uint64_u *)&local_a8[24], v47, v53);
    }
    a1->f0x134_8 = a1->f0x134_8 | 8;
    return;
}

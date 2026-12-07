#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145238e90.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"

void sub_145238e90(struct s_145238e90_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v7, *v14, *v22, *v24, *v28, *v30, *v31, *v35, *v36, *v46, *v54, *v64, *v72, *v74,
        *v78, *v80, *v81, *v85, *v86;
    struct s_145238e90_32 *v2;
    uint32_t v4, v8, v9, v11, v12, v15, v16, v18, v19, v20, v21, v25, v29, v32, v33, v34, v39, v40, v41,
        v42, v43, v44, v48, v49, v51, v52, v56, v57, v58, v59, v61, v62, v65, v66, v68, v69, v70, v71,
        v75, v79, v82, v83, v84, v89, v90, v91, v92;
    uint64_t v5, v10, v13, v45, v53, v60, v63;
    struct s_145238e90_36 *v17;
    uint16_t v23, v73;
    uint128_t v26, v27, v76, v77;
    int32_t v37, v38, v87, v88;
    struct s_145238e90_40 *v47, *v55;
    struct s_145238e90_42 *v50;
    struct s_145238e90_44 *v67;

    v1 = (void *)a5;
    v2 = (struct s_145238e90_32 *)sub_144f0eb80(a3, 0);
    v3 = (void *)((uint64_t)(a4 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v2->f0x98_64 + 16) + ((a4 / 372) << 4)));
    a1->f0x58_32 = v2->f0xc8_32;
    a1->f0x5c_32 = a4;
    v4 = *(uint32_u *)(v2->f0xe0_64 + 24);
    a1->f0x60_32 = v4;
    a1->f0x72_8 = a1->f0x72_8 | 4;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    v5 = a1->f0x58_64;
    a1->f0x6c_32 = v4;
    a1->f0x64_64 = v5;
    sub_144e9fea0(v2, v3, (void *)a1 + 64);
    sub_145053a00((void *)a1 + 116, v3);
    a1->f0x2a0_32 = 0;
    if ((a1->f0x73_8 & 0x10) == 0) {
        return;
    }
    v6 = (void *)a1 + 128;
    if (v1 != NULL) {
        a1->f0x2a0_32 = 1;
        *(uint128_t *)v6 = *(uint128_t *)v1;
        a1->f0x2a0_32 = 2;
        *(uint128_t *)((void *)a1 + 144) = *(uint128_t *)(v1 + 16);
    }
    v7 = v3 + 4;
    v8 = *(uint32_u *)v7;
    if (((uint8_t)v8 & 0xf) == 0) {
        return;
    }
    v9 = v8;
    v10 = 0;
    do {
        v11 = (v9 >> 4) & 0xfffff;
        v12 = (uint32_t)(v10 + v11) / 1365;
        v13 = *(uint64_u *)(*(uint64_u *)(v2->f0x88_64 + 16) + (v12 << 4)) + (uint64_t)(v11 - v12 * 1365 + (uint32_t)v10) * 12;
        v14 = (void *)(v13 + 4);
        if (*(uint16_u *)v14 == 0xffff) {
            v15 = v11;
        } else {
            v16 = *(uint32_u *)v13;
            if (v16 == -1) goto continue_b9;
            v17 = (struct s_145238e90_36 *)sub_144f0eb80(v16, 0);
            if (v17 == NULL) goto continue_b9;
            v18 = *(uint16_u *)v14;
            v19 = ((v18 >> 2) * 0x5817) >> 21;
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v17->f0x98_64 + 16) + (v19 << 4)) + (uint64_t)(v19 * 0xfffffe8c + v18) * 44 + 40) & 0x3e) == 0 || (*(uint8_t *)(v3 + 40) & 0x3e) != 0) goto continue_b9;
            v20 = *(uint32_u *)v7;
            v9 = v20;
            v15 = (v20 >> 4) & 0xfffff;
        }
        v21 = (uint8_t)(v10 + 1) % ((uint8_t)v9 & 0xf) + v15;
        v22 = *(ptr_u *)(v2->f0x80_64 + 16);
        v23 = *(uint16_u *)(*(uint64_u *)(v22 + (v21 >> 13 << 4)) + ((uint64_t)(v21 & 0x1fff) << 1));
        if ((v2->f0x10_8 & 1) == 0) {
            v24 = (void *)v2->f0x78_64;
            v25 = v15 + (uint32_t)v10;
            v26 = *(uint128_t *)(v24 + ((uint32_t)v23 << 4));
            v27 = *(uint128_t *)(v24 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v22 + (v25 >> 13 << 4)) + ((uint64_t)(v25 & 0x1fff) << 1)) << 4));
        } else {
            v28 = *(ptr_u *)(v2->f0x70_64 + 16);
            v29 = (((uint32_t)v23 >> 1) * 0xc00d) >> 26;
            v30 = *(ptr_u *)(v28 + (v29 << 4));
            if (v30 == NULL) {
                v26 = *(uint128_t *)(v2->f0x78_64 + ((uint32_t)v23 << 4));
            } else {
                v31 = v30 + (uint64_t)(v23 + v29 * 0xfffff556) * 6;
                v26 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v31, *(uint16_u *)(v31 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v2 + 96)), *(uint128_u *)v2->f0xe0_64);
            }
            v32 = v15 + (uint32_t)v10;
            v33 = *(uint16_u *)(*(uint64_u *)(v22 + (v32 >> 13 << 4)) + ((uint64_t)(v32 & 0x1fff) << 1));
            v34 = ((v33 >> 1) * 0xc00d) >> 26;
            v35 = *(ptr_u *)(v28 + (v34 << 4));
            if (v35 == NULL) {
                v27 = *(uint128_t *)(v2->f0x78_64 + (v33 << 4));
            } else {
                v36 = v35 + (uint64_t)(v33 + v34 * 0xfffff556) * 6;
                v27 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v36, *(uint16_u *)(v36 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v2 + 96)), *(uint128_u *)v2->f0xe0_64);
            }
        }
        v37 = a1->f0x2a0_32;
        a1->f0x2a0_32 = v37 + 1;
        *(uint128_t *)(v6 + ((int64_t)v37 << 4)) = v26;
        v38 = a1->f0x2a0_32;
        a1->f0x2a0_32 = v38 + 1;
        *(uint128_t *)(v6 + ((int64_t)v38 << 4)) = v27;
    continue_b9:
        v39 = *(uint32_u *)v7;
        v40 = (uint32_t)v10 + 1;
        v41 = v39 & 0xf;
        v9 = v39;
        v10 = v40;
    } while (v40 < v41);
    if (v41 == 0) {
        return;
    }
    v42 = v39;
    v43 = 0;
    do {
        v44 = ((v42 >> 4) & 0xfffff) + v43;
        v45 = *(uint64_u *)(*(uint64_u *)(v2->f0x88_64 + 16) + ((v44 / 1365) << 4)) + (uint64_t)(v44 % 1365) * 12;
        v46 = (void *)(v45 + 4);
        if (*(uint16_u *)v46 == 0xffff) goto continue_b40;
        v47 = (struct s_145238e90_40 *)sub_144f0eb80(*(uint32_u *)v45, 0);
        if (v47 == NULL) goto continue_b40;
        v48 = *(uint16_u *)v46;
        v49 = ((v48 >> 2) * 0x5817) >> 21;
        v50 = (struct s_145238e90_42 *)(*(uint64_u *)(*(uint64_u *)(v47->f0x98_64 + 16) + (v49 << 4)) + (uint64_t)(v49 * 0xfffffe8c + v48) * 44);
        if ((*(uint8_t *)((void *)v50 + 25) & 8) != 0) {
            v51 = (v50->f0x4_32 >> 4) & 0xfffff;
            v52 = mulhi_u32(v51, 0x300301);
            v53 = *(uint64_u *)(*(uint64_u *)(v47->f0x88_64 + 16) + (v52 << 4)) + (uint64_t)(v52 * 0xfffffaab + v51) * 12;
            v54 = (void *)(v53 + 4);
            if (*(uint16_u *)v54 == 0xffff) goto continue_b40;
            v55 = (struct s_145238e90_40 *)sub_144f0eb80(*(uint32_u *)v53, 0);
            if (v55 != NULL) {
                v56 = *(uint16_u *)v54;
                v57 = ((v56 >> 2) * 0x5817) >> 21;
                v50 = (struct s_145238e90_42 *)((uint64_t)(v57 * 0xfffffe8c + v56) * 44 + *(uint64_u *)(*(uint64_u *)(v55->f0x98_64 + 16) + (v57 << 4)));
                v47 = v55;
            }
        }
        if ((v50->f0x28_8 & 0x3e) != 0) goto continue_b40;
        v58 = v50->f0x4_32;
        if (((uint8_t)v58 & 0xf) == 0) goto continue_b40;
        v59 = v58;
        v60 = 0;
        do {
            v61 = (v59 >> 4) & 0xfffff;
            v62 = (uint32_t)(v60 + v61) / 1365;
            v63 = *(uint64_u *)(*(uint64_u *)(v47->f0x88_64 + 16) + (v62 << 4)) + (uint64_t)(v61 - v62 * 1365 + (uint32_t)v60) * 12;
            v64 = (void *)(v63 + 4);
            if (*(uint16_u *)v64 == 0xffff) {
                v65 = v61;
            } else {
                v66 = *(uint32_u *)v63;
                if (v66 == -1) goto continue_b30;
                v67 = (struct s_145238e90_44 *)sub_144f0eb80(v66, 0);
                if (v67 == NULL || (v68 = *(uint16_u *)v64, v69 = ((v68 >> 2) * 0x5817) >> 21, (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v67->f0x98_64 + 16) + (v69 << 4)) + (uint64_t)(v69 * 0xfffffe8c + v68) * 44 + 40) & 0x3e) == 0)) goto continue_b30;
                v70 = v50->f0x4_32;
                v59 = v70;
                v65 = (v70 >> 4) & 0xfffff;
            }
            v71 = (uint8_t)(v60 + 1) % ((uint8_t)v59 & 0xf) + v65;
            v72 = *(ptr_u *)(v47->f0x80_64 + 16);
            v73 = *(uint16_u *)(*(uint64_u *)(v72 + (v71 >> 13 << 4)) + ((uint64_t)(v71 & 0x1fff) << 1));
            if ((v47->f0x10_8 & 1) == 0) {
                v74 = (void *)v47->f0x78_64;
                v75 = v65 + (uint32_t)v60;
                v76 = *(uint128_t *)(v74 + ((uint32_t)v73 << 4));
                v77 = *(uint128_t *)(v74 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v72 + (v75 >> 13 << 4)) + ((uint64_t)(v75 & 0x1fff) << 1)) << 4));
            } else {
                v78 = *(ptr_u *)(v47->f0x70_64 + 16);
                v79 = (((uint32_t)v73 >> 1) * 0xc00d) >> 26;
                v80 = *(ptr_u *)(v78 + (v79 << 4));
                if (v80 == NULL) {
                    v76 = *(uint128_t *)(v47->f0x78_64 + ((uint32_t)v73 << 4));
                } else {
                    v81 = v80 + (uint64_t)(v73 + v79 * 0xfffff556) * 6;
                    v76 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v81, *(uint16_u *)(v81 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v47 + 96)), *(uint128_u *)v47->f0xe0_64);
                }
                v82 = v65 + (uint32_t)v60;
                v83 = *(uint16_u *)(*(uint64_u *)(v72 + (v82 >> 13 << 4)) + ((uint64_t)(v82 & 0x1fff) << 1));
                v84 = ((v83 >> 1) * 0xc00d) >> 26;
                v85 = *(ptr_u *)(v78 + (v84 << 4));
                if (v85 == NULL) {
                    v77 = *(uint128_t *)(v47->f0x78_64 + (v83 << 4));
                } else {
                    v86 = v85 + (uint64_t)(v83 + v84 * 0xfffff556) * 6;
                    v77 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v86, *(uint16_u *)(v86 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v47 + 96)), *(uint128_u *)v47->f0xe0_64);
                }
            }
            v87 = a1->f0x2a0_32;
            if (v87 <= 32) {
                a1->f0x2a0_32 = v87 + 1;
                *(uint128_t *)(v6 + ((int64_t)v87 << 4)) = v76;
                v88 = a1->f0x2a0_32;
                a1->f0x2a0_32 = v88 + 1;
                *(uint128_t *)(v6 + ((int64_t)v88 << 4)) = v77;
            }
        continue_b30:
            v89 = v50->f0x4_32;
            v90 = (uint32_t)v60 + 1;
            v59 = v89;
            v60 = v90;
        } while (v90 < (v59 & 0xf));
    continue_b40:
        v91 = *(uint32_u *)v7;
        v92 = v43 + 1;
        v42 = v91;
        v43 = v92;
    } while (v43 < (v42 & 0xf));
    return;
}

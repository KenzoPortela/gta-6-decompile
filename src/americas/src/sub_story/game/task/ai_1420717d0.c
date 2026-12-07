#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420717d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"

int32_t sub_1420717d0(struct s_1420717d0_0 *a1, struct s_1420717d0_1 *a2, struct s_1420717d0_2 *a3, struct s_1420717d0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1420717d0_2 *rsi;
    struct s_1420717d0_32 *v1;
    struct s_1420717d0_33 *v2;
    void *v3, *v11, *v19, *v25, *v30, *v32, *v36, *v38, *v43, *v52, *v61, *v67, *v73, *v74, *v79, *v80,
        *v85;
    struct s_1420717d0_41 *v4;
    uint8_t v5, v46, v49;
    uint32_t v6, v7, v12, v13, v15, v16, v18, v21, v22, v23, v24, v26, v29, v33, v35, v44, v45, v50, v51,
        v53, v54, v57, v58, v60, v63, v64, v65, v66, v68, v72, v75, v78, v86, v87;
    uint64_t v8, v14, v17, v56, v59;
    uint128_t v9, v31, v37, v39, v41, v42, v71, v77, v82, v83, v84;
    int32_t v10, v40, v47, v81;
    struct s_1420717d0_43 *v20;
    uint16_t v27, v34, v69, v76;
    bool v28, v70;
    struct s_1420717d0_34 *v48;
    struct s_1420717d0_35 *v55;
    struct s_1420717d0_37 *v62;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[12];

    if (a5 == 0) {
        return 0;
    }
    v1 = (struct s_1420717d0_32 *)a6;
    v2 = (struct s_1420717d0_33 *)v1->f0x0_64;
    v3 = (void *)v2 + 352;
    if (v2->f0x665_8 == 1) {
        v2->f0x665_8 = 0;
        if ((a3->f0x1b_8 & 0x40) != 0) {
            v4 = (struct s_1420717d0_41 *)a4->f0x98_64;
            local_a0 = (uint64_t)a1;
            v5 = a3->f0x24_8;
            local_a8 = (uint64_t)a2;
            v6 = (uint32_t)(((uint64_t)a3 - *(uint64_u *)(v4->f0x10_64 + ((uint32_t)v5 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v4->f0x18_64 + ((uint64_t)v5 << 2));
            sub_1450deea0(a4, v6, local_98);
            v7 = *(uint32_u *)&local_98[8];
            v8 = *(uint64_u *)local_98;
            v9 = sub_1450dead0(a4, v6);
            v10 = v2->f0x660_32;
            v2->f0x660_32 = v10 + 1;
            v11 = v3 + (int64_t)v10 * 20;
            *(uint64_u *)v11 = v8;
            *(uint32_u *)(v11 + 8) = v7;
            *(uint32_u *)(v11 + 12) = v9;
            *(uint8_t *)(v11 + 16) = 0;
            v2->f0x664_8 = 1;
            v12 = a3->f0x4_32;
            if (((uint8_t)v12 & 0xf) == 0) {
                a3 = (struct s_1420717d0_2 *)(uint64_t)v6;
            } else {
                v13 = v12;
                v14 = 0;
                do {
                    v15 = (v13 >> 4) & 0xfffff;
                    v16 = (uint32_t)(v14 + v15) / 1365;
                    v17 = *(uint64_u *)(*(uint64_u *)(a4->f0x88_64 + 16) + (v16 << 4)) + (uint64_t)(v15 - v16 * 1365 + (uint32_t)v14) * 12;
                    v18 = *(uint32_u *)v17;
                    if (v18 == -1) goto continue_b29;
                    v19 = (void *)(v17 + 4);
                    if (*(uint16_u *)v19 == 0xffff) goto continue_b29;
                    v20 = (struct s_1420717d0_43 *)sub_144f0eb80(v18, 0);
                    if (v20 == NULL) goto continue_b29;
                    v21 = *(uint16_u *)v19;
                    v22 = ((v21 >> 2) * 0x5817) >> 21;
                    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v20->f0x98_64 + 16) + (v22 << 4)) + (uint64_t)(v22 * 0xfffffe8c + v21) * 44 + 27) & 0x40) != 0) goto continue_b29;
                    v23 = a3->f0x4_32;
                    v24 = (v23 >> 4) & 0xfffff;
                    v25 = *(ptr_u *)(a4->f0x80_64 + 16);
                    v26 = v14 + v24;
                    v27 = *(uint16_u *)(*(uint64_u *)(v25 + (v26 >> 13 << 4)) + ((uint64_t)(v26 & 0x1fff) << 1));
                    v28 = ((uint8_t)a4->f0x10_32 & 1) != 0;
                    if (v28) {
                        v29 = (((uint32_t)v27 >> 1) * 0xc00d) >> 26;
                        v30 = *(ptr_u *)(*(uint64_u *)(a4->f0x70_64 + 16) + (v29 << 4));
                        if (v30 == NULL) {
                            v31 = *(uint128_t *)(a4->f0x78_64 + ((uint32_t)v27 << 4));
                        } else {
                            v32 = v30 + (uint64_t)(v27 + v29 * 0xfffff556) * 6;
                            v31 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v32, *(uint16_u *)(v32 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a4 + 96)), *(uint128_u *)a4->f0xe0_64);
                        }
                    } else {
                        v31 = *(uint128_t *)(a4->f0x78_64 + ((uint32_t)v27 << 4));
                    }
                    v33 = v24 + (uint8_t)(v14 + 1) % ((uint8_t)v23 & 0xf);
                    v34 = *(uint16_u *)(*(uint64_u *)(v25 + (v33 >> 13 << 4)) + ((uint64_t)(v33 & 0x1fff) << 1));
                    if (v28) {
                        v35 = (((uint32_t)v34 >> 1) * 0xc00d) >> 26;
                        v36 = *(ptr_u *)(*(uint64_u *)(a4->f0x70_64 + 16) + (v35 << 4));
                        if (v36 == NULL) {
                            v37 = *(uint128_t *)(a4->f0x78_64 + ((uint32_t)v34 << 4));
                        } else {
                            v38 = v36 + (uint64_t)(v34 + v35 * 0xfffff556) * 6;
                            v37 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v38, *(uint16_u *)(v38 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a4 + 96)), *(uint128_u *)a4->f0xe0_64);
                        }
                    } else {
                        v37 = *(uint128_t *)(a4->f0x78_64 + ((uint32_t)v34 << 4));
                    }
                    v39 = v_fsub32x4(v31, v37);
                    v40 = v2->f0x660_32;
                    v2->f0x660_32 = v40 + 1;
                    v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = v3 + (int64_t)v40 * 20;
                    *(uint128_u *)v43 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v37, v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), 0, 1, 2, 4);
                    *(uint8_t *)(v43 + 16) = 1;
                continue_b29:
                    v44 = a3->f0x4_32;
                    v45 = (uint32_t)v14 + 1;
                    v13 = v44;
                    v14 = v45;
                } while (v45 < (v13 & 0xf));
            }
            a1 = (struct s_1420717d0_0 *)local_a0;
            rsi = a3;
            a2 = (struct s_1420717d0_1 *)local_a8;
        }
    }
    v46 = v2->f0x664_8;
    if ((a1->f0x1b_8 & 0x40) == 0) {
        return ((uint64_t)rsi & 0xffffffffffffff00) | (v46 ^ 1);
    }
    if (v46 == 0) {
        v2->f0x664_8 = 1;
        sub_14044a690(*(uint64_u *)(v1->f0x8_64 + 0x1ca058));
    }
    v47 = v2->f0x660_32;
    if (v47 > 63) {
        return 0;
    }
    v48 = (struct s_1420717d0_34 *)a2->f0x98_64;
    v49 = a1->f0x24_8;
    local_a8 = (uint64_t)a2;
    sub_1450deea0(a2, (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v48->f0x10_64 + ((uint32_t)v49 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v48->f0x18_64 + ((uint64_t)v49 << 2)), local_98);
    v50 = *(uint32_u *)&local_98[8];
    v2->f0x660_32 = v47 + 1;
    v51 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
    v52 = v3 + (int64_t)v47 * 20;
    *(uint64_u *)v52 = *(uint64_u *)local_98;
    *(uint32_u *)(v52 + 8) = v50;
    *(uint32_u *)(v52 + 12) = 0;
    *(uint8_t *)(v52 + 16) = 0;
    v53 = a1->f0x4_32;
    if (((uint8_t)v53 & 0xf) == 0) {
        return v51;
    }
    v54 = v53;
    v55 = (struct s_1420717d0_35 *)local_a8;
    v56 = 0;
    do {
        v57 = (v54 >> 4) & 0xfffff;
        v58 = (uint32_t)(v56 + v57) / 1365;
        v59 = *(uint64_u *)(*(uint64_u *)(v55->f0x88_64 + 16) + (v58 << 4)) + (uint64_t)(v57 - v58 * 1365 + (uint32_t)v56) * 12;
        v60 = *(uint32_u *)v59;
        if (v60 == -1) goto continue_b13;
        v61 = (void *)(v59 + 4);
        if (*(uint16_u *)v61 == 0xffff) goto continue_b13;
        v62 = (struct s_1420717d0_37 *)sub_144f0eb80(v60, 0);
        v55 = (struct s_1420717d0_35 *)local_a8;
        if (v62 == NULL || (v63 = *(uint16_u *)v61, v64 = ((v63 >> 2) * 0x5817) >> 21, (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v62->f0x98_64 + 16) + (v64 << 4)) + (uint64_t)(v64 * 0xfffffe8c + v63) * 44 + 27) & 0x40) != 0)) goto continue_b13;
        v65 = a1->f0x4_32;
        v66 = (v65 >> 4) & 0xfffff;
        v67 = *(ptr_u *)(v55->f0x80_64 + 16);
        v68 = v56 + v66;
        v69 = *(uint16_u *)(*(uint64_u *)(v67 + (v68 >> 13 << 4)) + ((uint64_t)(v68 & 0x1fff) << 1));
        v70 = ((uint8_t)v55->f0x10_32 & 1) == 0;
        if (v70) {
            v71 = *(uint128_t *)(v55->f0x78_64 + ((uint32_t)v69 << 4));
        } else {
            v72 = (((uint32_t)v69 >> 1) * 0xc00d) >> 26;
            v73 = *(ptr_u *)(*(uint64_u *)(v55->f0x70_64 + 16) + (v72 << 4));
            if (v73 == NULL) {
                v71 = *(uint128_t *)(v55->f0x78_64 + ((uint32_t)v69 << 4));
            } else {
                v74 = v73 + (uint64_t)(v69 + v72 * 0xfffff556) * 6;
                v71 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v74, *(uint16_u *)(v74 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v55 + 96)), *(uint128_u *)v55->f0xe0_64);
            }
        }
        v75 = v66 + (uint8_t)(v56 + 1) % ((uint8_t)v65 & 0xf);
        v76 = *(uint16_u *)(*(uint64_u *)(v67 + (v75 >> 13 << 4)) + ((uint64_t)(v75 & 0x1fff) << 1));
        if (v70) {
            v77 = *(uint128_t *)(v55->f0x78_64 + ((uint32_t)v76 << 4));
        } else {
            v78 = (((uint32_t)v76 >> 1) * 0xc00d) >> 26;
            v79 = *(ptr_u *)(*(uint64_u *)(v55->f0x70_64 + 16) + (v78 << 4));
            if (v79 == NULL) {
                v77 = *(uint128_t *)(v55->f0x78_64 + ((uint32_t)v76 << 4));
            } else {
                v80 = v79 + (uint64_t)(v76 + v78 * 0xfffff556) * 6;
                v77 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v80, *(uint16_u *)(v80 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v55 + 96)), *(uint128_u *)v55->f0xe0_64);
            }
        }
        v81 = v2->f0x660_32;
        if (v81 > 63) {
            return 0;
        }
        v82 = v_fsub32x4(v71, v77);
        v2->f0x660_32 = v81 + 1;
        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v3 + (int64_t)v81 * 20;
        *(uint128_u *)v85 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v77, v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)), 0, 1, 2, 4);
        *(uint8_t *)(v85 + 16) = 1;
    continue_b13:
        v86 = a1->f0x4_32;
        v87 = (uint32_t)v56 + 1;
        v54 = v86;
        v56 = v87;
    } while (v87 < (v54 & 0xf));
    return v51;
}

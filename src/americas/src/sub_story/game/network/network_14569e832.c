#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569e832.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"

void sub_14569e832(struct s_14569e832_0 *a1, struct s_14569e832_1 *a2, struct s_14569e832_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v17, v18, v20, v22, v24, v25,
        v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v49, v51, v53, v55, v56, v58, v60, v62, v67, v69, v71, v75, v77, v79;
    bool v12, v14, v21, v23, v48, v50, v52, v57, v59, v61, v64, v65, v66, v68, v70, v72, v73, v74, v76,
        v78;
    uint8_t v19;
    int8_t v32, v54, v63;
    uint8_t local_231;

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    v3 = a3->f0x10_64;
    v4 = a3->f0x18_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    v7 = a2->f0x10_64;
    v8 = a2->f0x18_64;
    if (((uint8_t)v5 & 1) != 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            v10 = (uint64_t)((((uint128_t)v6 << 64) | v5) >> 1);
            v6 = (uint64_t)((((uint128_t)v7 << 64) | v6) >> 1);
            v7 = (uint64_t)((((uint128_t)v8 << 64) | v7) >> 1);
            v8 = v8 >> 1;
            *(uint8_t *)((void *)&local_231 + v9) = 1;
            v9 = v9 + 1;
            if (((uint8_t)(v5 >> 1) & 1) == 0) {
                v5 = v10;
            } else {
                v5 = v10;
                break;
            }
        }
    }
    for (;;) {
        if (v4 < v8 || (v4 <= v8 && (v3 < v7 || (v3 <= v7 && (v2 < v6 || (v2 <= v6 && v1 < v5)))))) {
            *(uint8_t *)((void *)&local_231 + v9) = 3;
            v9 = v9 + 1;
            v11 = v5 - v1;
            v12 = v5 < v1;
            v13 = v6 - v2 - v12;
            v14 = sbb_borrow_u64(v6, v2, v12);
            v15 = v7 - v3 - v14;
            v16 = v8 - v4 - sbb_borrow_u64(v7, v3, v14);
            v5 = (uint64_t)((((uint128_t)v13 << 64) | v11) >> 1);
            v6 = (uint64_t)((((uint128_t)v15 << 64) | v13) >> 1);
            v7 = (uint64_t)((((uint128_t)v16 << 64) | v15) >> 1);
            v8 = v16 >> 1;
            if (((uint8_t)(v11 >> 1) & 1) == 0) {
                for (;;) {
                    v17 = (uint64_t)((((uint128_t)v6 << 64) | v5) >> 1);
                    v6 = (uint64_t)((((uint128_t)v7 << 64) | v6) >> 1);
                    v7 = (uint64_t)((((uint128_t)v8 << 64) | v7) >> 1);
                    v8 = v8 >> 1;
                    *(uint8_t *)((void *)&local_231 + v9) = 1;
                    v9 = v9 + 1;
                    if (((uint8_t)(v5 >> 1) & 1) == 0) {
                        v5 = v17;
                    } else {
                        v5 = v17;
                        break;
                    }
                }
            }
            if (v5 != 1) continue;
            v18 = v6 | v7;
            if (v18 == 0 && (v18 | v8) == 0) {
                v19 = 0;
                break;
            }
        } else {
            *(uint8_t *)((void *)&local_231 + v9) = 2;
            v9 = v9 + 1;
            v20 = v1 - v5;
            v21 = v1 < v5;
            v22 = v2 - v6 - v21;
            v23 = sbb_borrow_u64(v2, v6, v21);
            v24 = v3 - v7 - v23;
            v25 = v4 - v8 - sbb_borrow_u64(v3, v7, v23);
            v1 = (uint64_t)((((uint128_t)v22 << 64) | v20) >> 1);
            v2 = (uint64_t)((((uint128_t)v24 << 64) | v22) >> 1);
            v3 = (uint64_t)((((uint128_t)v25 << 64) | v24) >> 1);
            v4 = v25 >> 1;
            if (((uint8_t)(v20 >> 1) & 1) == 0) {
                for (;;) {
                    v26 = (uint64_t)((((uint128_t)v2 << 64) | v1) >> 1);
                    v2 = (uint64_t)((((uint128_t)v3 << 64) | v2) >> 1);
                    v3 = (uint64_t)((((uint128_t)v4 << 64) | v3) >> 1);
                    v4 = v4 >> 1;
                    *(uint8_t *)((void *)&local_231 + v9) = 0;
                    v9 = v9 + 1;
                    if (((uint8_t)(v1 >> 1) & 1) == 0) {
                        v1 = v26;
                    } else {
                        v1 = v26;
                        break;
                    }
                }
            }
            if (v1 != 1) continue;
            v27 = v2 | v3;
            if (v27 == 0 && (v27 | v4) == 0) {
                v19 = 1;
                break;
            }
        }
    }
    v28 = a3->f0x0_64;
    v29 = a3->f0x8_64;
    v30 = a3->f0x10_64;
    v31 = a3->f0x18_64;
    *(uint8_t *)((void *)&local_231 + v9) = 7;
    v32 = local_231;
    if (v32 != 1) {
        if (v32 < 1) {
            v33 = 1;
            v34 = 1;
            v35 = 0;
            v36 = 0;
            v37 = 0;
            goto L_b28;
        }
        if (v32 == 3) {
            v38 = 1;
            v39 = 0;
            v40 = 0;
            v41 = 0;
            v33 = 1;
            goto L_b35;
        }
        if (v32 < 3) {
            v42 = v28;
            v34 = 1;
            v43 = v29;
            v35 = 0;
            v44 = v30;
            v36 = 0;
            v45 = v31;
            v37 = 0;
            v33 = 1;
            goto L_b26;
        }
        v34 = 1;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        goto L_b43;
    }
    v34 = 1;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v33 = 1;
    do {
    L_b37:
        if (((uint8_t)v34 & 1) == 0) {
            v46 = 0;
        } else {
            v47 = a3->f0x0_64;
            v48 = add_carry_u64(v34, v47);
            v49 = a3->f0x8_64;
            v50 = adc_carry_u64(v35, v49, v48);
            v51 = a3->f0x10_64;
            v52 = adc_carry_u64(v36, v51, v50);
            v53 = a3->f0x18_64;
            v34 = v34 + v47;
            v35 = v35 + v49 + v48;
            v36 = v36 + v51 + v50;
            v46 = adc_carry_u64(v37, v53, v52);
            v37 = v37 + v53 + v52;
        }
        v34 = (uint64_t)((((uint128_t)v35 << 64) | v34) >> 1);
        v35 = (uint64_t)((((uint128_t)v36 << 64) | v35) >> 1);
        v36 = (uint64_t)((((uint128_t)v37 << 64) | v36) >> 1);
        v37 = (uint64_t)((((uint128_t)v46 << 64) | v37) >> 1);
        v54 = *(uint8_t *)((void *)&local_231 + v33);
        v33 = v33 + 1;
    } while (v54 == 1);
    if (v54 >= 1) {
        if (v54 == 3) {
            v38 = v34;
            v39 = v35;
            v40 = v36;
            v41 = v37;
            goto L_b35;
        }
        if (v54 >= 3) goto L_b43;
        v42 = v28;
        v43 = v29;
        v44 = v30;
        v45 = v31;
        goto L_b26;
    }
    for (;;) {
    L_b28:
        if (((uint8_t)v28 & 1) == 0) {
            v55 = 0;
        } else {
            v56 = a3->f0x0_64;
            v57 = add_carry_u64(v28, v56);
            v58 = a3->f0x8_64;
            v59 = adc_carry_u64(v29, v58, v57);
            v60 = a3->f0x10_64;
            v61 = adc_carry_u64(v30, v60, v59);
            v62 = a3->f0x18_64;
            v28 = v28 + v56;
            v29 = v29 + v58 + v57;
            v30 = v30 + v60 + v59;
            v55 = adc_carry_u64(v31, v62, v61);
            v31 = v31 + v62 + v61;
        }
        v28 = (uint64_t)((((uint128_t)v29 << 64) | v28) >> 1);
        v29 = (uint64_t)((((uint128_t)v30 << 64) | v29) >> 1);
        v30 = (uint64_t)((((uint128_t)v31 << 64) | v30) >> 1);
        v31 = (uint64_t)((((uint128_t)v55 << 64) | v31) >> 1);
        v63 = *(uint8_t *)((void *)&local_231 + v33);
        v33 = v33 + 1;
        if (v63 == 1) goto L_b37;
        if (v63 >= 1) {
            if (v63 == 3) {
                v38 = v34;
                v39 = v35;
                v40 = v36;
                v41 = v37;
                goto L_b35;
            }
            if (v63 < 3) {
                v42 = v28;
                v43 = v29;
                v44 = v30;
                v45 = v31;
                break;
            }
            goto L_b43;
        }
    }
L_b26:
    v28 = v42 - v34;
    v64 = v42 < v34;
    v29 = v43 - v35 - v64;
    v65 = sbb_borrow_u64(v43, v35, v64);
    v30 = v44 - v36 - v65;
    v66 = sbb_borrow_u64(v44, v36, v65);
    v31 = v45 - v37 - v66;
    if (!sbb_borrow_u64(v45, v37, v66)) goto L_b28;
    v67 = a3->f0x0_64;
    v68 = add_carry_u64(v28, v67);
    v69 = a3->f0x8_64;
    v70 = adc_carry_u64(v29, v69, v68);
    v71 = a3->f0x10_64;
    v28 = v28 + v67;
    v29 = v29 + v69 + v68;
    v31 = v31 + a3->f0x18_64 + adc_carry_u64(v30, v71, v70);
    v30 = v30 + v71 + v70;
    goto L_b28;
L_b35:
    v34 = v38 - v28;
    v72 = v38 < v28;
    v35 = v39 - v29 - v72;
    v73 = sbb_borrow_u64(v39, v29, v72);
    v36 = v40 - v30 - v73;
    v74 = sbb_borrow_u64(v40, v30, v73);
    v37 = v41 - v31 - v74;
    if (!sbb_borrow_u64(v41, v31, v74)) goto L_b37;
    v75 = a3->f0x0_64;
    v76 = add_carry_u64(v34, v75);
    v77 = a3->f0x8_64;
    v78 = adc_carry_u64(v35, v77, v76);
    v79 = a3->f0x10_64;
    v34 = v34 + v75;
    v35 = v35 + v77 + v76;
    v37 = v37 + a3->f0x18_64 + adc_carry_u64(v36, v79, v78);
    v36 = v36 + v79 + v78;
    goto L_b37;
L_b43:
    if (v19 != 1) {
        a1->f0x0_64 = v34;
        a1->f0x8_64 = v35;
        a1->f0x10_64 = v36;
        a1->f0x18_64 = v37;
    } else {
        a1->f0x0_64 = v28;
        a1->f0x8_64 = v29;
        a1->f0x10_64 = v30;
        a1->f0x18_64 = v31;
    }
    return;
}

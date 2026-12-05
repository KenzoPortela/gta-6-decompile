#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141087e40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454f3270.h"

void sub_141087e40(struct s_141087e40_0 *a1, struct s_141087e40_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v45, v49, v54;
    void *v2, *v9, *v24, *v38, *v40, *v42, *v51, *v52, *v53, *v56, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71;
    uint8_t v7;
    uint128_t v10, v48;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v46, v47, v50, v55;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 1936;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 120) != v6) goto continue_141087ee9;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 1936 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b68;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b68:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141087ee9:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 != v25) {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 1936 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v23;
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 1936;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 1936;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b58;
                    v41 = (uint64_t)v38 + 16 + v39 * 120;
                    v42 = (void *)(v41 + 8);
                    v43 = *(uint32_u *)v41;
                    v44 = a1->f0x0_32;
                    v45 = (v44 - 1) & (v43 >> 7);
                    v46 = v44;
                    do {
                        v47 = a1->f0x8_64 + (uint64_t)v45 * 1936;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 == 0) goto continue_b57;
                        v50 = ctz32(v49);
                        *(uint8_t *)(v47 + v50) = (uint8_t)v43 & 0x7f;
                        v51 = (void *)(v47 + v50 * 120);
                        *(uint32_u *)(v51 + 16) = *(uint32_u *)v41;
                        sub_1454f3270(v51 + 24, v42);
                        *(uint8_t *)v40 = 128;
                        v52 = (void *)(v41 + 16);
                        v53 = *(ptr_u *)v52;
                        v54 = *(uint32_u *)v42;
                        if (v54 != 0) {
                            v55 = 0;
                            do {
                                v56 = v53 + v55;
                                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                    *(uint8_t *)v56 = 128;
                                }
                                v57 = v56 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                    *(uint8_t *)v57 = 128;
                                }
                                v58 = v56 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                    *(uint8_t *)v58 = 128;
                                }
                                v59 = v56 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                    *(uint8_t *)v59 = 128;
                                }
                                v60 = v56 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                    *(uint8_t *)v60 = 128;
                                }
                                v61 = v56 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                    *(uint8_t *)v61 = 128;
                                }
                                v62 = v56 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                    *(uint8_t *)v62 = 128;
                                }
                                v63 = v56 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                    *(uint8_t *)v63 = 128;
                                }
                                v64 = v56 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                    *(uint8_t *)v64 = 128;
                                }
                                v65 = v56 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                    *(uint8_t *)v65 = 128;
                                }
                                v66 = v56 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                    *(uint8_t *)v66 = 128;
                                }
                                v67 = v56 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                    *(uint8_t *)v67 = 128;
                                }
                                v68 = v56 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                    *(uint8_t *)v68 = 128;
                                }
                                v69 = v56 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                                    *(uint8_t *)v69 = 128;
                                }
                                v70 = v56 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                                    *(uint8_t *)v70 = 128;
                                }
                                v71 = v56 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                                    *(uint8_t *)v71 = 128;
                                }
                                v55 = v55 + 144;
                            } while (((uint64_t)v54 << 4) + ((uint64_t)v54 << 7) != v55);
                            v53 = *(ptr_u *)v52;
                        }
                        *(uint32_u *)(v41 + 12) = 0;
                        if (v53 != NULL) {
                            sub_144d9c130(v53);
                        }
                        *(uint32_u *)v42 = 0;
                        *(uint64_u *)v52 = 0;
                        v46 = a1->f0x0_32;
                    continue_b57:
                        v45 = (v45 + 1) & (uint32_t)(v46 - 1);
                    } while ((uint16_t)v49 == 0);
                continue_b58:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 1936;
            } while ((uint64_t)v38 != (uint64_t)v4 * 1936 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

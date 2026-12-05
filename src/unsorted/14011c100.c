#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14011c100.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/1400bec80.h"
#include "unsorted/144fcc320.h"

void class_146515190__vf32(struct class_146515190 *self, struct s_144fcc8f0_0 *a2, struct class_14646f650 *a3, void *a4, uint8_t a5)
{
    sub_14011c140(self->f0x18c_32, self->f0x190_64, self, a2, a3, a4, a5);
    return;
}

void sub_14011c140(uint32_t a1, void *a2, struct class_146514850 *a3, struct s_144fcc8f0_0 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v2, v3, v4, v15, v33, v40, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67;
    void *v5, *v24;
    uint32_t v6, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v25, v27, v28, v29, v31,
        v32, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint8_t v7, v26, v30;
    uint128_t v12, v16, v34;
    uint8_t local_c8[56];
    uint8_t local_88[48];
    uint8_t local_48[8];

    v1 = a6;
    v2 = a5;
    if (a7 == 0) {
        *(uint8_t *)&local_c8[32] = 0;
        class_146514850__vf32(a3, a4, v2, v1);
    } else {
        if (a4 == NULL) {
            return;
        }
        *(uint64_u *)&local_c8[48] = 2;
        *(uint64_u *)local_88 = 0x8080808080808080;
        *(uint64_u *)&local_88[8] = 0x8080808080808080;
        *(uint64_u *)&local_88[32] = 0x8080808080808080;
        *(uint64_u *)&local_88[40] = 0x8080808080808080;
        if (a1 == 0) {
            v3 = (uint64_t)local_48;
        } else {
            v4 = 2;
            v5 = a2;
            do {
                if ((uint32_t)v4 == 0) {
                    v6 = 0;
                } else {
                    v7 = *(uint8_t *)(v5 + 8);
                    v8 = (uint32_t)v4 << 4;
                    v9 = (uint32_t)v7 * 0x85ebca6b;
                    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                    v11 = (v10 >> 16) ^ v10;
                    v12 = (uint8_t)v11 & 0x7f;
                    v13 = v11 >> 7;
                    for (;;) {
                        v14 = v13 & (uint32_t)(v4 - 1);
                        v15 = (uint64_t)local_88 + ((uint64_t)v14 << 5);
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            v18 = (uint16_t)v17;
                            for (;;) {
                                v19 = ctz32(v18);
                                if (*(uint8_t *)(v15 + v19 + 16) == v7) {
                                    v20 = v19 | (v14 << 4);
                                    if (v20 == -1 || v20 == v8) {
                                        v6 = v8;
                                        goto break_b19;
                                    }
                                    v21 = v20;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(local_88 + ((uint64_t)(v21 >> 4) << 5) + (v21 & 0xf)))) {
                                            v6 = v21;
                                            goto break_b19;
                                        }
                                        v22 = v21 + 1;
                                        v21 = v22;
                                    } while (v8 != v21);
                                    v6 = v8;
                                    goto break_b19;
                                }
                                v23 = (v18 - 1) & v18;
                                if (v23 == 0) break;
                                v18 = v23;
                            }
                        }
                        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                            v6 = v8;
                            break;
                        }
                        v13 = v14 + 1;
                    }
                }
            break_b19:
                if ((((uint64_t)(v6 >> 4) << 5) | (v6 & 0xf)) != (uint64_t)((uint32_t)v4 & 0xfffffff) << 5) goto continue_b37;
                v24 = v5 + 8;
                sub_144fcc8f0(a4, *(uint8_t *)v24, v2, a3, a6);
                v25 = *(uint32_u *)&local_c8[48];
                if (v25 == 0) {
                    __trap("bp");
                }
                v26 = *(uint8_t *)v24;
                v27 = (uint32_t)v26 * 0x85ebca6b;
                v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                v29 = (v28 >> 16) ^ v28;
                v30 = (uint8_t)v29 & 0x7f;
                v31 = v29 >> 7;
                for (;;) {
                    v32 = v31 & (v25 - 1);
                    v33 = (uint64_t)local_88 + ((uint64_t)v32 << 5);
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v35 != 0) {
                        v36 = (uint16_t)v35;
                        for (;;) {
                            v37 = ctz32(v36);
                            if (*(uint8_t *)(v33 + v37 + 16) == v26) {
                                v38 = v25 << 4;
                                v39 = v37 | (v32 << 4);
                                if (v39 == v38) {
                                    v4 = v25;
                                    goto continue_b37;
                                }
                                v40 = v39;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(local_88 + ((uint64_t)((uint32_t)v40 >> 4) << 5) + ((uint32_t)v40 & 0xf)))) {
                                        v4 = v25;
                                        goto continue_b37;
                                    }
                                    if (v38 - 1 == (uint32_t)v40) {
                                        v4 = v25;
                                        goto continue_b37;
                                    }
                                    v40 = (uint32_t)(v40 + 1);
                                }
                            }
                            v41 = (v36 - 1) & v36;
                            if (v41 == 0) break;
                            v36 = v41;
                        }
                    }
                    v42 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                    if (v42 != 0) break;
                    v31 = v32 + 1;
                }
                v43 = *(uint32_u *)&local_c8[52];
                if (v43 == v25 * 1392 / 100) {
                    __trap("bp");
                }
                v44 = ctz32(v42);
                v45 = v25 << 4;
                v46 = (v32 << 4) | v44;
                *(uint8_t *)(v33 + v44) = v30;
                *(uint32_u *)&local_c8[52] = v43 + 1;
                if (v46 == v45) {
                    v47 = v45;
                    *(uint8_t *)(local_88 + ((uint64_t)(v47 >> 4) << 5) + (v47 & 0xf) + 16) = v26;
                    v4 = v25;
                    goto continue_b37;
                }
                v48 = v46;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(local_88 + ((uint64_t)(v48 >> 4) << 5) + (v48 & 0xf)))) goto continue_14011c3f2;
                    v49 = v48;
                    *(uint8_t *)(local_88 + ((uint64_t)(v49 >> 4) << 5) + (v49 & 0xf) + 16) = v26;
                    v4 = v25;
                    goto continue_b37;
                continue_14011c3f2:
                    v50 = v48 + 1;
                    v48 = v50;
                } while (v45 != v48);
                v51 = v45;
                *(uint8_t *)(local_88 + ((uint64_t)(v51 >> 4) << 5) + (v51 & 0xf) + 16) = v26;
                v4 = v25;
            continue_b37:
                v5 = v5 + 24;
            } while ((uint64_t)v5 != (uint64_t)a2 + (uint64_t)a1 * 24);
            if ((uint32_t)v4 == 0) {
                return;
            }
            v3 = (uint64_t)local_c8 + ((uint64_t)(uint32_t)v4 << 5) + 64;
        }
        v52 = (uint64_t)local_88;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v52 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v52 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v52 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v52 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v52 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v52 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v52 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v52 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v52 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v52 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v52 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v52 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v52 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v52 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v52 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v52 = v52 + 32;
        } while (v52 != v3);
    }
    return;
}

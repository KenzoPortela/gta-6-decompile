#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c9b00.h"
#include "unsorted/1406c3c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14537ac60.h"

void class_14653f390::sub_1406c9b00(struct s_1406c9b00_1 *a2)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v5, v6;

    v1 = a2->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            this->sub_1406c9b70(((struct s_14537ac60_0 *)(*(uint64_u *)(((char *)(v2)) + v3))));
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v4 = a2->f0x30_16;
    if (v4 != 0) {
        v5 = a2->f0x28_64;
        v6 = (uint64_t)v4 * 56;
        do {
            this->sub_1406c9b00(((struct s_1406c9b00_1 *)(v5)));
            v5 = v5 + 56;
            v6 = v6 - 56;
        } while (v6 != 0);
    }
    return;
}

void class_14653f390::sub_1406c9b70(struct s_14537ac60_0 *a2)
{
    if ((uint8_t)sub_14537ac60(a2) != 0) {
        sub_1406c9bb0(((struct s_1406c9bb0_0 *)(((char *)((void *)this)) + 16)), ((uint64_t)(a2))); return;
    }
    return;
}

void sub_1406c9bb0(struct s_1406c9bb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v19, v29, v31, v32, v33, v34, v35, v36, v37, v38, v41, v43, v45, v46, v48, v49, v52;
    void *v2, *v7, *v12, *v25, *v39, *v42, *v44, *v50, *v53;
    uint32_t v4, v6, v8, v9, v10, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27, v28,
        v30, v40, v47, v51, v55, v57, v58, v59;
    uint8_t v5;
    uint128_t v13, v54, v56;

    v1 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v2 = ((char *)((void *)a1)) + 208;
    v3 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v6 = a1->f0xb0_32;
        v7 = (void *)a1->f0xc0_64;
        if (v6 == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v4 >> 7;
            for (;;) {
                v11 = v10 & (v6 - 1);
                v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + 16 + (v16 << 4)) == a2) {
                            v17 = v6 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 == v17) {
                                return;
                            }
                            v19 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)((uint32_t)v19 >> 4) * 272 + ((uint32_t)v19 & 0xf)))) {
                                    return;
                                }
                                if (v17 - 1 != (uint32_t)v19) {
                                    v19 = (uint32_t)(v19 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v20 = (v15 - 1) & v15;
                        if (v20 == 0) break;
                        v15 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v21 != 0) break;
                v10 = v11 + 1;
            }
            v22 = a1->f0xb4_32;
            if (v22 != v6 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v12)) + v23) = v5;
                a1->f0xb4_32 = a1->f0xb4_32 + 1;
                v24 = (v11 << 4) | v23;
                v25 = (void *)a1->f0xc0_64;
                v26 = a1->f0xb0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = ((v27 & 0xf) << 4) + ((uint64_t)v25 + (uint64_t)(v27 >> 4) * 272);
                *(uint64_u *)(v29 + 16) = a2;
                *(uint8_t *)(v29 + 24) = 0;
                break;
            }
            v8 = v22;
            v9 = v6;
        }
        v30 = v8 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = (v35 >> 16) | v35;
        v37 = v36 + 1;
        v38 = v37 >> 4;
        if (v36 < 31) {
            v39 = v2;
            v40 = 1;
        } else {
            v39 = (void *)sub_144d9c140(16, v38 * 272);
            v40 = (uint32_t)(v37 >> 4);
        }
        a1->f0xc0_64 = (uint64_t)v39;
        a1->f0xb0_32 = v40;
        v41 = 0;
        do {
            *(uint64_u *)(((char *)(v39)) + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v39)) + v41 + 8) = 0x8080808080808080;
            v41 = v41 + 272;
        } while (v38 * 272 != v41);
        if (v9 != 0) {
            v42 = v7;
            do {
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b14;
                    v45 = (uint64_t)v42 + 16 + (v43 << 4);
                    v46 = *(uint64_u *)v45;
                    v47 = a1->f0xb0_32 - 1;
                    v48 = ((v46 >> 33) ^ v46) * 0xff51afd7ed558ccd;
                    v49 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
                    v50 = (void *)a1->f0xc0_64;
                    v51 = (v49 >> 33) ^ v49;
                    v52 = (v51 >> 7) & v47;
                    v53 = ((char *)(v50)) + v52 * 272;
                    v54 = *(uint128_t *)v53;
                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                    if (v55 == 0) {
                        for (;;) {
                            v52 = ((uint32_t)v52 + 1) & v47;
                            v53 = ((char *)(v50)) + v52 * 272;
                            v56 = *(uint128_t *)v53;
                            v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v57 != 0) {
                                v58 = v57;
                                break;
                            }
                        }
                    } else {
                        v58 = v55;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(((char *)(v53)) + v59) = (uint8_t)v51 & 0x7f;
                    *(uint128_u *)(((char *)(v53)) + (v59 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b14:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = ((char *)(v42)) + 272;
            } while ((uint64_t)v42 != (uint64_t)v9 * 272 + (uint64_t)v7);
        }
        if (((v7 == NULL) | (v2 == v7)) == 0) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    return;
}

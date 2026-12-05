#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026b1f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"

void sub_14026b1f0(struct s_14026b1f0_0 *a1, struct s_14026b1f0_1 *a2, void *a3)
{
    void *v1, *v19, *v35, *v49, *v51, *v60, *v66, *v73;
    uint32_t v2, v3, v4, v15, v16, v18, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v36, v37, v38, v39, v63, v64, v68, v70, v71;
    uint128_t v5, v20, v24, v67, v69;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50,
        v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v65, v72;
    uint8_t v17;
    uint64_t local_80;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_80 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint128_u *)a3;
            v6 = (uint32_t)(v5 >> 96);
            v7 = (uint32_t)(v5 >> 32);
            v8 = (((uint64_t)(uint32_t)(v5 >> 64) + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v6 ^ v8)) * 0x9ddfea08eb382d69;
            v10 = ((uint32_t)(v9 >> 47) ^ (uint32_t)v9) * 0xeb382d69;
            v11 = (((uint64_t)(uint32_t)v5 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v12 = ((v11 >> 47) ^ (v7 ^ v11)) * 0x9ddfea08eb382d69;
            v13 = (((uint64_t)(((uint32_t)(v12 >> 47) ^ (uint32_t)v12) * 0xeb382d69) + 0x651e95c4d06fbfb1) ^ v10) * 0x9ddfea08eb382d69;
            v14 = ((v13 >> 47) ^ (v10 ^ v13)) * 0x9ddfea08eb382d69;
            v15 = v2 - 1;
            v16 = ((v14 >> 47) ^ v14) * 0xeb382d69;
            v17 = (uint8_t)v16 & 0x7f;
            v18 = (v16 >> 7) & v15;
            for (;;) {
                v19 = v1 + (uint64_t)v18 * 336;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    for (;;) {
                        v23 = ctz32(v22);
                        v24 = *(uint128_u *)(v19 + 16 + (uint64_t)v23 * 20);
                        if ((v_eq32x4(v24, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            if (v24 == v5 && (uint32_t)v5 != 0 && (uint32_t)(v5 >> 32) != 0 && (uint32_t)(v5 >> 64) != 0 && (uint32_t)(v5 >> 96) != 0) {
                                v25 = v2 << 4;
                                v26 = v23 | (v18 << 4);
                                if (v26 == v25) {
                                    v27 = v25;
                                } else {
                                    v28 = v26;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v28 >> 4) * 336 + (v28 & 0xf)))) {
                                            v27 = v28;
                                            goto L_b37;
                                        }
                                        v29 = v28 + 1;
                                        v28 = v29;
                                    } while (v25 != v28);
                                    v27 = v25;
                                }
                            L_b37:
                                a2->f0x8_32 = v25;
                                a2->f0xc_32 = v27;
                                a2->f0x10_8 = 0;
                                a2->f0x0_64 = (uint64_t)v1;
                                return;
                            }
                        }
                        v30 = (v22 - 1) & v22;
                        if (v30 == 0) break;
                        v22 = v30;
                    }
                }
                v31 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v31 != 0) break;
                v18 = (v18 + 1) & v15;
            }
            v32 = a1->f0x4_32;
            if (v32 != v2 * 1392 / 100) {
                v33 = ctz32(v31);
                *(uint8_t *)(v19 + v33) = v17;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v34 = (v18 << 4) | v33;
                v35 = (void *)a1->f0x8_64;
                v36 = a1->f0x0_32 << 4;
                if (v34 == v36) {
                    v37 = v34;
                } else {
                    v37 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 336 + (v37 & 0xf)))) break;
                        v38 = v37 + 1;
                        if (v36 == v38) {
                            v37 = v36;
                            break;
                        }
                        v37 = v38;
                    }
                }
                a2->f0x0_64 = (uint64_t)v35;
                a2->f0x8_32 = v36;
                a2->f0xc_32 = v37;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v32;
            v4 = v2;
        }
        v39 = v3 << 1;
        v40 = mulhi_u64((uint64_t)(v39 > 16 ? v39 : 16) * 100 + 86, 0x2f149902f149903) - 1;
        v41 = (v40 >> 1) | v40;
        v42 = (v41 >> 2) | v41;
        v43 = (v42 >> 4) | v42;
        v44 = (v43 >> 8) | v43;
        v45 = ((v44 >> 16) | v44) + 1;
        v46 = (v45 >> 4) * 336;
        v47 = sub_144d9c140(16, v46);
        a1->f0x8_64 = v47;
        a1->f0x0_32 = (uint32_t)(v45 >> 4);
        v48 = 0;
        do {
            *(uint64_u *)(v47 + v48) = 0x8080808080808080;
            *(uint64_u *)((void *)(v47 + v48) + 8) = 0x8080808080808080;
            v48 = v48 + 336;
        } while (v46 != v48);
        if (v4 != 0) {
            v49 = v1;
            do {
                v50 = 0;
                do {
                    v51 = v49 + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b24;
                    v52 = (uint64_t)v49 + 16 + v50 * 20;
                    v53 = *(uint32_u *)(v52 + 12);
                    v54 = (((uint64_t)*(uint32_u *)(v52 + 8) + 0x651e95c4d06fbfb1) ^ v53) * 0x9ddfea08eb382d69;
                    v55 = ((v54 >> 47) ^ (v53 ^ v54)) * 0x9ddfea08eb382d69;
                    v56 = *(uint32_u *)(v52 + 4);
                    v57 = ((uint32_t)(v55 >> 47) ^ (uint32_t)v55) * 0xeb382d69;
                    v58 = (((uint64_t)*(uint32_u *)v52 + 0x651e95c4d06fbfb1) ^ v56) * 0x9ddfea08eb382d69;
                    v59 = ((v58 >> 47) ^ (v56 ^ v58)) * 0x9ddfea08eb382d69;
                    v60 = (void *)a1->f0x8_64;
                    v61 = (((uint64_t)(((uint32_t)(v59 >> 47) ^ (uint32_t)v59) * 0xeb382d69) + 0x651e95c4d06fbfb1) ^ v57) * 0x9ddfea08eb382d69;
                    v62 = ((v61 >> 47) ^ (v57 ^ v61)) * 0x9ddfea08eb382d69;
                    v63 = ((v62 >> 47) ^ v62) * 0xeb382d69;
                    v64 = a1->f0x0_32 - 1;
                    v65 = (v63 >> 7) & v64;
                    v66 = v60 + v65 * 336;
                    v67 = *(uint128_t *)v66;
                    v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                    if (v68 == 0) {
                        for (;;) {
                            v65 = ((uint32_t)v65 + 1) & v64;
                            v66 = v60 + v65 * 336;
                            v69 = *(uint128_t *)v66;
                            v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                            if (v70 != 0) {
                                v71 = v70;
                                break;
                            }
                        }
                    } else {
                        v71 = v68;
                    }
                    v72 = ctz32(v71);
                    *(uint8_t *)(v66 + v72) = (uint8_t)v63 & 0x7f;
                    v73 = v66 + v72 * 20;
                    *(uint32_u *)(v73 + 32) = *(uint32_u *)(v52 + 16);
                    *(uint128_u *)(v73 + 16) = *(uint128_u *)v52;
                    *(uint8_t *)v51 = 128;
                continue_b24:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v49 = v49 + 336;
            } while ((uint64_t)v49 != (uint64_t)v4 * 336 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410e92c0.h"
#include "unsorted/140019da0.h"
#include "unsorted/144976c90.h"
#include "unsorted/144976ca0.h"
#include "unsorted/144d9a260.h"

void sub_1410e92c0(struct s_1410e92c0_0 *a1, struct s_1410e92c0_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v5, *v8, *v18, *v23, *v55, *v57, *v58, *v63;
    uint32_t v3, v6, v7, v10, v11, v12, v15, v17, v19, v20, v21, v22, v25, v26, v27, v28, v29, v31, v32,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v60, v61, v65, v66;
    uint64_t v4, v9, v13, v14, v30, v33, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v59, v62;
    uint8_t v16;
    uint128_t v24, v64;
    uint64_t local_80;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    sub_144976c90(a2, a3);
    v1 = (void *)a1 + ((uint64_t)a3 << 4);
    v2 = v1 + 4;
    v3 = *(uint32_u *)v2;
    if (v3 != *(uint32_u *)v1) {
        v4 = v3;
        v5 = *(ptr_u *)(v1 + 8);
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = *(uint32_u *)v2;
        if (v7 != 0) {
            memcpy(v5, *(uint64_u *)(v1 + 8), (uint64_t)v7 << 3);
        }
        v8 = v1 + 8;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(ptr_u *)v8 = v5;
        *(uint32_u *)v1 = v6;
        v4 = *(uint32_u *)v2;
    }
    *(uint32_u *)v2 = v4 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = a2;
    sub_140019da0(a2->f0x6b0_32, &local_6c);
    v10 = local_6c;
    if (v10 == 0) {
        return;
    }
    if (v10 != 0x2092e6c5) {
        v11 = v10;
    } else {
        v12 = a1->f0x60_32 + 1;
        a1->f0x60_32 = v12;
        v13 = ((uint64_t)v12 ^ 0x651e95c4f102a676) * 0x9ddfea08eb382d69;
        v14 = ((v13 >> 47) ^ (v12 ^ v13)) * 0x9ddfea08eb382d69;
        v15 = ((uint32_t)(v14 >> 47) ^ (uint32_t)v14) * 0xeb382d69;
        sub_144976ca0(a2, v15);
        v11 = v15;
    }
    local_80 = (uint64_t)a2;
    v16 = (uint8_t)v11 & 0x7f;
    local_70 = v11 >> 7;
    local_74 = ((uint64_t)v11 & 0xffffffffffffff00) | v16;
    for (;;) {
        v17 = a1->f0x50_32;
        v18 = (void *)a1->f0x58_64;
        if (v17 == 0) {
            v19 = 0;
            v20 = 0;
        } else {
            v21 = local_70;
            for (;;) {
                v22 = v21 & (v17 - 1);
                v23 = v18 + (uint64_t)v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint32_u *)(v23 + 16 + (v27 << 4)) != v11) goto continue_1410e945d;
                        v28 = v17 << 4;
                        v29 = v27 | (v22 << 4);
                        if (v29 != v28) {
                            v30 = local_80;
                            v31 = v29;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) {
                                    v32 = v31;
                                    v33 = v32 >> 4;
                                    v34 = v32 & 0xf;
                                    *(uint64_u *)(v18 + v33 * 272 + (v34 << 4) + 24) = v30;
                                    return;
                                }
                                v35 = v31 + 1;
                                v31 = v35;
                            } while (v28 != v31);
                            v32 = v28;
                        } else {
                            v32 = v28;
                            v30 = local_80;
                        }
                        v33 = v32 >> 4;
                        v34 = v32 & 0xf;
                        *(uint64_u *)(v18 + v33 * 272 + (v34 << 4) + 24) = v30;
                        return;
                    continue_1410e945d:
                        v36 = (v26 - 1) & v26;
                        v26 = v36;
                    } while (v26 != 0);
                }
                v37 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v37 != 0) break;
                v21 = v22 + 1;
            }
            v38 = a1->f0x54_32;
            if (v38 != v17 * 1392 / 100) {
                v39 = ctz32(v37);
                *(uint8_t *)(v23 + v39) = local_74;
                a1->f0x54_32 = a1->f0x54_32 + 1;
                v18 = (void *)a1->f0x58_64;
                v40 = (v22 << 4) | v39;
                v41 = a1->f0x50_32 << 4;
                if (v40 != v41) {
                    v30 = local_80;
                    v42 = v40;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v42 >> 4) * 272 + (v42 & 0xf)))) break;
                        v43 = v42 + 1;
                        if (v41 == v43) {
                            v42 = v41;
                            break;
                        }
                        v42 = v43;
                    }
                } else {
                    v42 = v40;
                    v30 = local_80;
                }
                v44 = v42 & 0xf;
                v33 = v42 >> 4;
                *(uint32_u *)(v18 + v33 * 272 + (v44 << 4) + 16) = v11;
                v34 = v44;
                break;
            }
            v19 = v38;
            v20 = v17;
        }
        v45 = v19 << 1;
        v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
        v47 = (v46 >> 1) | v46;
        v48 = (v47 >> 2) | v47;
        v49 = (v48 >> 4) | v48;
        v50 = (v49 >> 8) | v49;
        v51 = ((v50 >> 16) | v50) + 1;
        v52 = (v51 >> 4) * 272;
        v53 = sub_144d9c140(16, v52);
        a1->f0x58_64 = v53;
        a1->f0x50_32 = (uint32_t)(v51 >> 4);
        v54 = 0;
        do {
            *(uint64_u *)(v53 + v54) = 0x8080808080808080;
            *(uint64_u *)((void *)(v53 + v54) + 8) = 0x8080808080808080;
            v54 = v54 + 272;
        } while (v52 != v54);
        if (v20 != 0) {
            v55 = v18;
            do {
                v56 = 0;
                do {
                    v57 = v55 + v56;
                    if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b28;
                    v58 = (void *)a1->f0x58_64;
                    v59 = (uint64_t)v55 + 16 + (v56 << 4);
                    v60 = *(uint32_u *)v59;
                    v61 = a1->f0x50_32 - 1;
                    v62 = (v60 >> 7) & v61;
                    for (;;) {
                        v63 = v58 + v62 * 272;
                        v64 = *(uint128_t *)v63;
                        v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                        if (v65 != 0) break;
                        v62 = ((uint32_t)v62 + 1) & v61;
                    }
                    v66 = ctz32(v65);
                    *(uint8_t *)(v63 + v66) = (uint8_t)v60 & 0x7f;
                    *(uint128_u *)(v63 + (v66 << 4) + 16) = *(uint128_u *)v59;
                    *(uint8_t *)v57 = 128;
                continue_b28:
                    v56 = v56 + 1;
                } while (v56 != 16);
                v55 = v55 + 272;
            } while ((uint64_t)v55 != (uint64_t)v20 * 272 + (uint64_t)v18);
        }
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
    }
    *(uint64_u *)(v18 + v33 * 272 + (v34 << 4) + 24) = v30;
    return;
}

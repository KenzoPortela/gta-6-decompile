#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140af3ed0.h"
#include "unsorted/140af4350.h"
#include "unsorted/144d9a260.h"

void sub_140af3ed0(struct s_140af3ed0_0 *a1, struct s_140af3ed0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v32, v33, v34, v40, v41, v48, v49, v58;
    void *v3, *v12, *v28, *v30, *v35, *v44, *v45, *v46, *v51, *v52, *v55, *v56, *v59, *v62, *v63;
    uint64_t v6, v7, v21, v27, v29, v36, v37, v38, v39, v42, v43, v50, v53, v54, v57, v60, v61, v64;
    uint128_t v9, v13, v31, v47;
    uint32_t local_6c;
    uint8_t local_68[40];

    *(uint128_t *)local_68 = 0;
    if (a2->f0x10_8 == 255) {
        v1 = a2->f0x70_32;
    } else {
        v1 = 0xffffffff;
    }
    v2 = a1->f0x260_32;
    if (v2 == 0) {
        v3 = (void *)a1->f0x268_64;
        v4 = v2 << 4;
        v5 = v4;
    } else {
        v3 = (void *)a1->f0x268_64;
        v6 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = v3 + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != (uint64_t)a2) goto continue_140af41b2;
                    v17 = v16 | (v11 << 4);
                    if (v17 == -1) {
                        v4 = v2 << 4;
                        v5 = v4;
                        goto L_b10;
                    }
                    v18 = v2 << 4;
                    if (v17 == v18) {
                        v5 = v17;
                        v4 = v17;
                        goto L_b10;
                    }
                    v5 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) {
                            v4 = v18;
                            goto L_b10;
                        }
                        v19 = v5 + 1;
                        if (v18 == v19) {
                            v4 = v18;
                            v5 = v4;
                            goto L_b10;
                        }
                        v5 = v19;
                    }
                continue_140af41b2:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v4 = v2 << 4;
        v5 = v4;
    }
L_b10:
    v21 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v21 != (uint64_t)(v2 & 0xfffffff) * 400) {
        sub_140af4480(local_68, v3 + (v21 + 16) + 8);
        if (v5 == v4) {
            v22 = v4 >> 4;
            v23 = v22;
            v24 = v4 & 0xf;
        } else {
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) goto continue_140af4335;
                v25 = v5;
                v22 = v25 >> 4;
                v23 = v22;
                v24 = v25 & 0xf;
                goto L_b16;
            continue_140af4335:
                v26 = v5 + 1;
                v5 = v26;
            } while (v4 != v5);
            v22 = v4 >> 4;
            v23 = v22;
            v24 = v4 & 0xf;
        }
        for (;;) {
        L_b16:
            v27 = v22;
            v28 = (void *)a1->f0x268_64;
            v29 = v27 * 400;
            v30 = v28 + v29;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
            v33 = v32 == 0 ? 16 : ctz32(v32);
            if (v22 != v23) {
                if (v33 == 0) break;
                v34 = a1->f0x260_32;
                *(uint64_u *)&local_68[32] = v34;
                local_6c = v34 - 1;
                *(uint64_u *)&local_68[24] = v33;
                v35 = v30 + 16;
                v36 = 0;
                for (;;) {
                    v37 = *(uint64_u *)v35;
                    *(ptr_u *)&local_68[16] = v35;
                    v38 = ((v37 >> 33) ^ v37) * 0xff51afd7ed558ccd;
                    v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
                    v40 = (((uint32_t)(v39 >> 33) ^ (uint32_t)v39) >> 7) & local_6c;
                    v41 = *(uint64_u *)&local_68[32];
                    if ((v23 < v40 ? v41 : 0) + (v23 - v40) <= v22 - v40 + (v22 < v40 ? v41 : 0)) break;
                    v36 = v36 + 1;
                    if (*(uint64_u *)&local_68[24] == v36) {
                        v42 = v33;
                        goto L_b20;
                    }
                    v35 = (void *)(*(uint64_u *)&local_68[16] + 24);
                }
                v43 = v24;
                v44 = v28 + (uint64_t)v23 * 400;
                *(uint8_t *)(v44 + v43) = *(uint8_t *)(v30 + v36);
                v45 = *(ptr_u *)&local_68[16];
                v46 = v44 + v43 * 24;
                *(uint64_u *)(v46 + 16) = *(uint64_u *)v45;
                sub_140af4480(v46 + 24, v45 + 8);
                v30 = (void *)(a1->f0x268_64 + v29);
                v47 = *(uint128_t *)v30;
                v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                v42 = v48 != 0 ? ctz32(v48) : 16;
            } else {
                v42 = v33;
                v36 = v24;
            }
            v49 = v42 - 1;
            if (v49 != (uint32_t)v36) {
                v50 = (uint32_t)v36;
                *(uint8_t *)(v30 + v50) = *(uint8_t *)(v30 + v49);
                v51 = v30 + (uint64_t)v49 * 24;
                v52 = v30 + v50 * 24;
                *(uint64_u *)(v52 + 16) = *(uint64_u *)(v51 + 16);
                sub_140af4480(v52 + 24, v51 + 24);
                v23 = v27;
                v24 = v49;
            } else {
                v23 = v27;
                v24 = v36;
            }
        L_b20:
            if ((uint32_t)v42 != 16) {
                v28 = (void *)a1->f0x268_64;
                break;
            }
            v22 = (v22 + 1) & (a1->f0x260_32 - 1);
        }
        v53 = v24;
        v54 = (uint64_t)v23 * 400 + (uint64_t)v28;
        *(uint8_t *)(v53 + v54) = 128;
        v55 = (void *)(v54 + v53 * 24);
        *(uint32_u *)(v55 + 28) = 0;
        v56 = v55 + 32;
        v57 = *(uint64_u *)v56;
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
        *(uint32_u *)(v55 + 24) = 0;
        *(uint64_u *)v56 = 0;
        a1->f0x264_32 = a1->f0x264_32 - 1;
        v58 = *(uint32_u *)&local_68[4];
        if (v58 != 0) {
            v59 = *(ptr_u *)&local_68[8];
            v60 = 0;
            do {
                v61 = *(uint64_u *)(v59 + v60);
                if (v61 != 0) {
                    v62 = (void *)a1->f0x218_64;
                    VCALL(v62, 2)(v62, v61);
                }
                v60 = v60 + 8;
            } while ((uint64_t)v58 << 3 != v60);
        }
    }
    if (v1 != -1) {
        v63 = (void *)a1->f0x218_64;
        VCALL(v63, 4)(v63, v1);
    }
    *(uint32_u *)&local_68[4] = 0;
    v64 = *(uint64_u *)&local_68[8];
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    return;
}

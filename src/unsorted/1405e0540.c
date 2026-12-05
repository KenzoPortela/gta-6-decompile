#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e0540.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144d9a260.h"

int32_t sub_1405e0540(struct s_1405e0540_0 *a1, struct s_1405e0540_1 *a2, uint64_t a3)
{
    uint16_t v1, v6;
    void *v2, *v3, *v14, *v17, *v26, *v31, *v45, *v61, *v63, *v64, *v72, *v79;
    uint64_t v4, v5, v8, v9, v23, v25, v39, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62,
        v65, v66, v68, v69, v71;
    uint32_t v7, v10, v11, v15, v16, v19, v20, v21, v22, v24, v28, v29, v30, v33, v34, v35, v36, v37,
        v38, v40, v41, v42, v43, v44, v46, v47, v48, v51, v67, v70, v74, v76, v77, v78;
    uint8_t v12;
    uint128_t v13, v18, v32, v73, v75;
    bool v27;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        do {
            if (*(uint64_u *)v3 == a3) {
                v5 = (uint64_t)v3 - (uint64_t)v2;
                if ((uint32_t)(v5 >> 3) == -1) break;
                v6 = v5 >> 3;
                a2->f0xa_16 = v6;
                return (uint64_t)v1;
            }
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    if (a1->f0x20_8 == 1) {
        v7 = a1->f0x10_32;
        v8 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = v10 >> 7;
        v12 = (uint8_t)v10 & 0x7f;
        if (v7 == 0) {
            v13 = v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        } else {
            v14 = (void *)a1->f0x18_64;
            v13 = v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v15 = v11;
            for (;;) {
                v16 = v15 & (v7 - 1);
                v17 = v14 + (uint64_t)v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v13));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    for (;;) {
                        v21 = ctz32(v20);
                        if (*(uint64_u *)(v17 + 16 + (v21 << 4)) == a3) {
                            v22 = (v16 << 4) | v21;
                            if (v22 == -1) goto break_b24;
                            v23 = (v22 != -1 ? ((v21 & 0xf) << 4) + ((uint64_t)v14 + (uint64_t)(v22 >> 4) * 272) + 16 : 0) + 8;
                            goto L_b16;
                        }
                        v24 = (v20 - 1) & v20;
                        if (v24 == 0) break;
                        v20 = v24;
                    }
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    break_b24:
        v25 = v7;
        for (;;) {
            v26 = (void *)a1->f0x18_64;
            v27 = (uint32_t)v25 == 0;
            if (v27) {
                v28 = 0;
            } else {
                v29 = v11;
                for (;;) {
                    v30 = v29 & (uint32_t)(v25 - 1);
                    v31 = v26 + (uint64_t)v30 * 272;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v13));
                    if (v33 != 0) {
                        v34 = (uint16_t)v33;
                        for (;;) {
                            v35 = ctz32(v34);
                            if (*(uint64_u *)(v31 + 16 + (v35 << 4)) == a3) {
                                v36 = v30 << 4;
                                v37 = (uint32_t)v25 << 4;
                                v38 = v35 | v36;
                                if (v38 == v37) {
                                    return (uint64_t)v36;
                                }
                                v39 = v38;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)((uint32_t)v39 >> 4) * 272 + ((uint32_t)v39 & 0xf)))) {
                                        return 0;
                                    }
                                    if (v37 - 1 != (uint32_t)v39) {
                                        v39 = (uint32_t)(v39 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                return 0;
                            }
                            v40 = (v34 - 1) & v34;
                            if (v40 == 0) break;
                            v34 = v40;
                        }
                    }
                    v41 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    if (v41 != 0) break;
                    v29 = v30 + 1;
                }
                v42 = a1->f0x14_32;
                if (v42 != (uint32_t)v25 * 1392 / 100) {
                    v43 = ctz32(v41);
                    *(uint8_t *)(v31 + v43) = v12;
                    a1->f0x14_32 = a1->f0x14_32 + 1;
                    v44 = (v30 << 4) | v43;
                    v45 = (void *)a1->f0x18_64;
                    v46 = a1->f0x10_32 << 4;
                    if (v44 == v46) {
                        v47 = v44;
                    } else {
                        v47 = v44;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) break;
                            v48 = v47 + 1;
                            if (v46 == v48) {
                                v47 = v46;
                                break;
                            }
                            v47 = v48;
                        }
                    }
                    v49 = (v47 & 0xf) << 4;
                    v50 = v49 + ((uint64_t)v45 + (uint64_t)(v47 >> 4) * 272);
                    *(uint64_u *)(v50 + 16) = a3;
                    *(ptr_u *)(v50 + 24) = a2;
                    return v49;
                }
                v28 = v42;
            }
            v51 = v28 << 1;
            v52 = mulhi_u64((uint64_t)(v51 < 17 ? 16 : v51) * 100 + 86, 0x2f149902f149903) - 1;
            v53 = (v52 >> 1) | v52;
            v54 = (v53 >> 2) | v53;
            v55 = (v54 >> 4) | v54;
            v56 = (v55 >> 8) | v55;
            v57 = ((v56 >> 16) | v56) + 1;
            v58 = (v57 >> 4) * 272;
            v59 = sub_144d9c140(16, v58);
            a1->f0x18_64 = v59;
            a1->f0x10_32 = (uint32_t)(v57 >> 4);
            v60 = 0;
            do {
                *(uint64_u *)(v59 + v60) = 0x8080808080808080;
                *(uint64_u *)((void *)(v59 + v60) + 8) = 0x8080808080808080;
                v60 = v60 + 272;
            } while (v58 != v60);
            if (!v27) {
                v61 = v26;
                do {
                    v62 = 0;
                    do {
                        v63 = v61 + v62;
                        if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b44;
                        v64 = (void *)a1->f0x18_64;
                        v65 = (uint64_t)v61 + 16 + (v62 << 4);
                        v66 = *(uint64_u *)v65;
                        v67 = a1->f0x10_32 - 1;
                        v68 = ((v66 >> 33) ^ v66) * 0xff51afd7ed558ccd;
                        v69 = ((v68 >> 33) ^ v68) * 0xc4ceb9fe1a85ec53;
                        v70 = (v69 >> 33) ^ v69;
                        v71 = (v70 >> 7) & v67;
                        v72 = v64 + v71 * 272;
                        v73 = *(uint128_t *)v72;
                        v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                        if (v74 == 0) {
                            for (;;) {
                                v71 = ((uint32_t)v71 + 1) & v67;
                                v72 = v64 + v71 * 272;
                                v75 = *(uint128_t *)v72;
                                v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                                if (v76 != 0) {
                                    v77 = v76;
                                    break;
                                }
                            }
                        } else {
                            v77 = v74;
                        }
                        v78 = ctz32(v77);
                        *(uint8_t *)(v72 + v78) = (uint8_t)v70 & 0x7f;
                        *(uint128_u *)(v72 + (v78 << 4) + 16) = *(uint128_u *)v65;
                        *(uint8_t *)v63 = 128;
                    continue_b44:
                        v62 = v62 + 1;
                    } while (v62 != 16);
                    v61 = v61 + 272;
                } while ((uint64_t)v61 != (uint64_t)(uint32_t)v25 * 272 + (uint64_t)v26);
            }
            if (v26 != NULL) {
                sub_144d9c130(v26);
            }
            v25 = a1->f0x10_32;
        }
    }
    v23 = 0;
L_b16:
    if (v1 >= a1->f0xa_16) {
        return (uint64_t)v1;
    }
    v79 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v1 + 1;
    *(uint64_u *)(v79 + ((uint64_t)v1 << 3)) = a3;
    if (v23 != 0) {
        *(uint16_u *)(*(uint64_u *)v23 + 10) = v1;
    }
    v6 = v1;
    a2->f0xa_16 = v6;
    return (uint64_t)v1;
}

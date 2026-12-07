#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1405e0540(struct s_1405e0540_0 *a1, struct s_1405e0540_1 *a2, uint64_t a3)
{
    uint16_t v1, v6;
    void *v2, *v3, *v14, *v18, *v21, *v26, *v29, *v35, *v38, *v51, *v68, *v69, *v71, *v72, *v73, *v80,
        *v87;
    uint64_t v4, v5, v8, v9, v25, v28, v45, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v70, v74, v76, v77, v79;
    uint32_t v7, v10, v11, v15, v16, v17, v20, v22, v23, v24, v27, v31, v32, v33, v34, v37, v39, v40,
        v41, v42, v43, v44, v46, v47, v48, v49, v50, v52, v53, v54, v57, v75, v78, v82, v84, v85, v86;
    uint8_t v12;
    uint128_t v13, v19, v36, v81, v83;
    bool v30;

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
            v15 = v7 - 1;
            v13 = v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v16 = v11;
            for (;;) {
                v17 = v16 & v15;
                v18 = v14 + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v13));
                if (v20 != 0) {
                    v21 = v18 + 16;
                    v22 = (uint16_t)v20;
                    for (;;) {
                        v23 = ctz32(v22);
                        if (*(uint64_u *)(v21 + (v23 << 4)) == a3) {
                            v24 = (v17 << 4) | v23;
                            v25 = v24 != -1 ? ((v23 & 0xf) << 4) + ((uint64_t)v14 + (uint64_t)(v24 >> 4) * 272) + 16 : 0;
                            if (v24 == -1) goto break_b24;
                            v26 = (void *)(v25 + 8);
                            goto L_b16;
                        }
                        v27 = (v22 - 1) & v22;
                        if (v27 == 0) break;
                        v22 = v27;
                    }
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    break_b24:
        v28 = v7;
        for (;;) {
            v29 = (void *)a1->f0x18_64;
            v30 = (uint32_t)v28 == 0;
            if (v30) {
                v31 = 0;
            } else {
                v32 = v28 - 1;
                v33 = v11;
                for (;;) {
                    v34 = v33 & v32;
                    v35 = v29 + (uint64_t)v34 * 272;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v13));
                    if (v37 != 0) {
                        v38 = v35 + 16;
                        v39 = (uint16_t)v37;
                        for (;;) {
                            v40 = ctz32(v39);
                            if (*(uint64_u *)(v38 + (v40 << 4)) == a3) {
                                v41 = v34 << 4;
                                v42 = (uint32_t)v28 << 4;
                                v43 = v40 | v41;
                                if (v43 == v42) {
                                    return (uint64_t)v41;
                                }
                                v44 = v42 - 1;
                                v45 = v43;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)((uint32_t)v45 >> 4) * 272 + ((uint32_t)v45 & 0xf)))) {
                                        return 0;
                                    }
                                    if (v44 != (uint32_t)v45) {
                                        v45 = (uint32_t)(v45 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                return 0;
                            }
                            v46 = (v39 - 1) & v39;
                            if (v46 == 0) break;
                            v39 = v46;
                        }
                    }
                    v47 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                    if (v47 != 0) break;
                    v33 = v34 + 1;
                }
                v48 = a1->f0x14_32;
                if (v48 != (uint32_t)v28 * 1392 / 100) {
                    v49 = ctz32(v47);
                    *(uint8_t *)(v35 + v49) = v12;
                    a1->f0x14_32 = a1->f0x14_32 + 1;
                    v50 = (v34 << 4) | v49;
                    v51 = (void *)a1->f0x18_64;
                    v52 = a1->f0x10_32 << 4;
                    if (v50 == v52) {
                        v53 = v50;
                    } else {
                        v53 = v50;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v51 + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) break;
                            v54 = v53 + 1;
                            if (v52 == v54) {
                                v53 = v52;
                                break;
                            }
                            v53 = v54;
                        }
                    }
                    v55 = (v53 & 0xf) << 4;
                    v56 = v55 + ((uint64_t)v51 + (uint64_t)(v53 >> 4) * 272);
                    *(uint64_u *)(v56 + 16) = a3;
                    *(ptr_u *)(v56 + 24) = a2;
                    return v55;
                }
                v31 = v48;
            }
            v57 = v31 << 1;
            v58 = mulhi_u64((uint64_t)(v57 < 17 ? 16 : v57) * 100 + 86, 0x2f149902f149903) - 1;
            v59 = (v58 >> 1) | v58;
            v60 = (v59 >> 2) | v59;
            v61 = (v60 >> 4) | v60;
            v62 = (v61 >> 8) | v61;
            v63 = ((v62 >> 16) | v62) + 1;
            v64 = (v63 >> 4) * 272;
            v65 = sub_144d9c140(16, v64);
            a1->f0x18_64 = v65;
            a1->f0x10_32 = (uint32_t)(v63 >> 4);
            v66 = 0;
            do {
                *(uint64_u *)(v65 + v66) = 0x8080808080808080;
                *(uint64_u *)((void *)(v65 + v66) + 8) = 0x8080808080808080;
                v66 = v66 + 272;
            } while (v64 != v66);
            if (!v30) {
                v67 = (uint64_t)(uint32_t)v28 * 272 + (uint64_t)v29;
                v68 = v29;
                do {
                    v69 = v68 + 16;
                    v70 = 0;
                    do {
                        v71 = v68 + v70;
                        if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b44;
                        v72 = (void *)a1->f0x18_64;
                        v73 = v69 + (v70 << 4);
                        v74 = *(uint64_u *)v73;
                        v75 = a1->f0x10_32 - 1;
                        v76 = ((v74 >> 33) ^ v74) * 0xff51afd7ed558ccd;
                        v77 = ((v76 >> 33) ^ v76) * 0xc4ceb9fe1a85ec53;
                        v78 = (v77 >> 33) ^ v77;
                        v79 = (v78 >> 7) & v75;
                        v80 = v72 + v79 * 272;
                        v81 = *(uint128_t *)v80;
                        v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                        if (v82 == 0) {
                            for (;;) {
                                v79 = ((uint32_t)v79 + 1) & v75;
                                v80 = v72 + v79 * 272;
                                v83 = *(uint128_t *)v80;
                                v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                if (v84 != 0) {
                                    v85 = v84;
                                    break;
                                }
                            }
                        } else {
                            v85 = v82;
                        }
                        v86 = ctz32(v85);
                        *(uint8_t *)(v80 + v86) = (uint8_t)v78 & 0x7f;
                        *(uint128_u *)(v80 + (v86 << 4) + 16) = *(uint128_u *)v73;
                        *(uint8_t *)v71 = 128;
                    continue_b44:
                        v70 = v70 + 1;
                    } while (v70 != 16);
                    v68 = v68 + 272;
                } while ((uint64_t)v68 != v67);
            }
            if (v29 != NULL) {
                sub_144d9c130(v29);
            }
            v28 = a1->f0x10_32;
        }
    }
    v26 = NULL;
L_b16:
    if (v1 >= a1->f0xa_16) {
        return (uint64_t)v1;
    }
    v87 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v1 + 1;
    *(uint64_u *)(v87 + ((uint64_t)v1 << 3)) = a3;
    if (v26 != NULL) {
        *(uint16_u *)(*(uint64_u *)v26 + 10) = v1;
    }
    v6 = v1;
    a2->f0xa_16 = v6;
    return (uint64_t)v1;
}

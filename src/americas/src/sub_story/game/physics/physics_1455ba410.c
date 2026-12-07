#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455ba410.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"

void sub_1455ba410(struct s_1455ba410_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v7, v9, v10, v13, v15, v16, v18, v20, v21, v22, v26, v28, v29, v32, v34, v35, v37,
        v39, v40, v41, v45, v47, v48, v51, v53, v54, v56, v58, v59, v60, v64, v66, v67, v70, v72, v73,
        v75, v77, v78, v80, v83, v85, v86, v89, v90, v91, v93, v96;
    uint64_t v2, v4, v5, v19, v23, v24, v38, v42, v43, v57, v61, v62, v76, v81, v82, v94, v95;
    void *v6, *v11, *v14, *v17, *v25, *v30, *v33, *v36, *v44, *v49, *v52, *v55, *v63, *v68, *v71, *v74,
        *v79, *v87, *v92;
    uint128_t v8, v12, v27, v31, v46, v50, v65, v69, v84, v88;

    v1 = a1->f0x1850_32;
    v2 = a2 >> 32;
    if (v1 != 0) {
        v3 = v1 - 1;
        v4 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v5 = ((v4 >> 47) ^ (v2 ^ v4)) * 0x9ddfea08eb382d69;
        v6 = (void *)a1->f0x1860_64;
        v7 = ((v5 >> 47) ^ v5) * 0xeb382d69;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v6 + (uint64_t)v10 * 208;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                for (;;) {
                    v16 = ctz32(v15);
                    v17 = v14 + (uint64_t)v16 * 12;
                    if (*(uint32_u *)(v17 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v17 == (uint32_t)a2) {
                        v18 = (v10 << 4) | v16;
                        if (v18 == -1) goto break_b9;
                        v19 = (uint64_t)v6 + (uint64_t)(v18 >> 4) * 208 + (uint64_t)(v16 & 0xf) * 12 + 25;
                        *(uint8_t *)v19 = (*(uint8_t *)v19 & 0xfd) | (uint8_t)(a3 << 1);
                        goto break_b9;
                    }
                    v20 = (v15 - 1) & v15;
                    if (v20 == 0) break;
                    v15 = v20;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b9:
    v21 = a1->f0x2570_32;
    if (v21 != 0) {
        v22 = v21 - 1;
        v23 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v24 = ((v23 >> 47) ^ (v2 ^ v23)) * 0x9ddfea08eb382d69;
        v25 = (void *)a1->f0x2580_64;
        v26 = ((v24 >> 47) ^ v24) * 0xeb382d69;
        v27 = (uint8_t)v26 & 0x7f;
        v28 = v26 >> 7;
        for (;;) {
            v29 = v28 & v22;
            v30 = v25 + (uint64_t)v29 * 272;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = v30 + 16;
                v34 = (uint16_t)v32;
                do {
                    v35 = ctz32(v34);
                    v36 = v33 + (v35 << 4);
                    if (*(uint32_u *)(v36 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v36 != (uint32_t)a2) goto continue_1455ba570;
                    v37 = (v29 << 4) | v35;
                    if (v37 == -1) goto break_b18;
                    v38 = ((v35 & 0xf) << 4) + ((uint64_t)v25 + (uint64_t)(v37 >> 4) * 272) + 28;
                    *(uint8_t *)v38 = (*(uint8_t *)v38 & 0xfd) | (uint8_t)(a3 << 1);
                    goto break_b18;
                continue_1455ba570:
                    v39 = (v34 - 1) & v34;
                    v34 = v39;
                } while (v34 != 0);
            }
            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
            v28 = v29 + 1;
        }
    }
break_b18:
    v40 = a1->f0x3690_32;
    if (v40 != 0) {
        v41 = v40 - 1;
        v42 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v43 = ((v42 >> 47) ^ (v2 ^ v42)) * 0x9ddfea08eb382d69;
        v44 = (void *)a1->f0x36a0_64;
        v45 = ((v43 >> 47) ^ v43) * 0xeb382d69;
        v46 = (uint8_t)v45 & 0x7f;
        v47 = v45 >> 7;
        for (;;) {
            v48 = v47 & v41;
            v49 = v44 + (uint64_t)v48 * 400;
            v50 = *(uint128_t *)v49;
            v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v51 != 0), 0)) {
                v52 = v49 + 16;
                v53 = (uint16_t)v51;
                for (;;) {
                    v54 = ctz32(v53);
                    v55 = v52 + (uint64_t)v54 * 24;
                    if (*(uint32_u *)(v55 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v55 == (uint32_t)a2) {
                        v56 = (v48 << 4) | v54;
                        if (v56 == -1) goto break_b22;
                        v57 = (uint64_t)v44 + (uint64_t)(v56 >> 4) * 400 + (uint64_t)(v54 & 0xf) * 24 + 32;
                        *(uint8_t *)v57 = (*(uint8_t *)v57 & 0xfd) | (uint8_t)(a3 << 1);
                        goto break_b22;
                    }
                    v58 = (v53 - 1) & v53;
                    if (v58 == 0) break;
                    v53 = v58;
                }
            }
            if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
            v47 = v48 + 1;
        }
    }
break_b22:
    v59 = a1->f0x3840_32;
    if (v59 != 0) {
        v60 = v59 - 1;
        v61 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v62 = ((v61 >> 47) ^ (v2 ^ v61)) * 0x9ddfea08eb382d69;
        v63 = (void *)a1->f0x3850_64;
        v64 = ((v62 >> 47) ^ v62) * 0xeb382d69;
        v65 = (uint8_t)v64 & 0x7f;
        v66 = v64 >> 7;
        for (;;) {
            v67 = v66 & v60;
            v68 = v63 + (uint64_t)v67 * 784;
            v69 = *(uint128_t *)v68;
            v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v70 != 0) {
                v71 = v68 + 16;
                v72 = (uint16_t)v70;
                do {
                    v73 = ctz32(v72);
                    v74 = v71 + v73 * 48;
                    if (*(uint32_u *)(v74 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v74 != (uint32_t)a2) goto continue_1455ba811;
                    v75 = (v67 << 4) | v73;
                    if ((v75 == -1 && (uint8_t)a3 != 0) || v75 == -1) goto break_b30;
                    v76 = (v73 & 0xf) * 48 + ((uint64_t)v63 + (uint64_t)(v75 >> 4) * 784) + 48;
                    *(uint8_t *)v76 = (*(uint8_t *)v76 & 0xfd) | (uint8_t)(a3 << 1);
                    goto break_b30;
                continue_1455ba811:
                    v77 = (v72 - 1) & v72;
                    v72 = v77;
                } while (v72 != 0);
            }
            if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
            v66 = v67 + 1;
        }
    }
break_b30:
    v78 = a1->f0x3e80_32;
    if (v78 == 0) {
        return;
    }
    v79 = (void *)a1->f0x3e90_64;
    v80 = v78 - 1;
    v81 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v82 = ((v81 >> 47) ^ (v2 ^ v81)) * 0x9ddfea08eb382d69;
    v83 = ((v82 >> 47) ^ v82) * 0xeb382d69;
    v84 = (uint8_t)v83 & 0x7f;
    v85 = v83 >> 7;
    for (;;) {
        v86 = v85 & v80;
        v87 = v79 + (uint64_t)v86 * 464;
        v88 = *(uint128_t *)v87;
        v89 = movemask8x16(v_eq8x16(v88, v_shuffle8x16(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v89 != 0) {
            v90 = (uint16_t)v89;
            for (;;) {
                v91 = ctz32(v90);
                v92 = v87 + ((uint64_t)v91 * 9 + (uint64_t)v91 * 18 + v91);
                if (*(uint32_u *)(v92 + 20) == (uint32_t)(a2 >> 32) && *(uint32_u *)(v92 + 16) == (uint32_t)a2) {
                    v93 = (v86 << 4) | v91;
                    if (v93 == -1) {
                        return;
                    }
                    v94 = v91 & 0xf;
                    v95 = (uint64_t)v79 + (uint64_t)(v93 >> 4) * 464 + (v94 * 9 + v94 * 18 + v94) + 40;
                    *(uint8_t *)v95 = (*(uint8_t *)v95 & 0xfd) | ((uint8_t)a3 << 1);
                    return;
                }
                v96 = (v90 - 1) & v90;
                if (v96 == 0) break;
                v90 = v96;
            }
        }
        if (movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0)) != 0) break;
        v85 = v86 + 1;
    }
    return;
}

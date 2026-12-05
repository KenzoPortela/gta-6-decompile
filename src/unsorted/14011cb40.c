#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14011cb40.h"
#include "unsorted/1407a2a80.h"
#include "unsorted/1419ec470.h"
#include "unsorted/14200d8b0.h"
#include "unsorted/144d9a260.h"

void sub_14011cb40(struct s_14011cb40_0 *a1)
{
    struct s_14011cb40_32 *v1, *v6;
    uint8_t v2, v3, v4, v5, v8, v9, v10, v61, v63;
    uint32_t v7, v14, v15, v16, v17, v20, v21, v24, v25, v26, v27, v28, v29, v30, v36, v37, v40, v41,
        v42, v43, v48, v49, v51, v52, v53, v54, v55, v56, v57, v60, v62, v67, v68, v71, v72, v73, v77,
        v78, v79;
    uint64_t v11, v12, v13, v31, v32, v33, v39, v44, v45, v50, v58, v64, v65, v69, v70, v74, v75, v76;
    void *v18, *v22, *v34, *v38, *v46;
    uint128_t v19, v23, v35, v47;
    struct s_14011cb40_33 *v59, *v66;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = (struct s_14011cb40_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = a1->f0x11_8;
        if ((v2 & 4) == 0) {
            v3 = v2;
        } else {
            v1->f0xd4a_8 = 1;
            v4 = (v2 & 0xf3) | 8;
            a1->f0x11_8 = v4;
            v3 = v4;
        }
        if ((v3 & 8) == 0) {
            return;
        }
        v5 = a1->f0x10_8;
        a1->f0x10_8 = v5 - 1;
        if (v5 != 1) {
            return;
        }
        sub_1419ec470(v1);
        v6 = (struct s_14011cb40_32 *)a1->f0x8_64;
        if (v6 != NULL) {
            sub_14200d8b0(v6);
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = 0;
        a1->f0x10_16 = 259;
    }
    v7 = a1->f0x0_32;
    if (*(uint32_u *)&g_1487b3358 != 0) {
        v8 = 0;
        do {
            *(uint32_u *)local_54 = v7;
            v9 = v8 & 7;
            v10 = v8 >> 3;
            v11 = ((uint32_t)v9 << 16) + (uint64_t)v10;
            v12 = (v11 ^ ((uint64_t)v7 + 0x651e95c4d06fbfb1)) * 0x9ddfea08eb382d69;
            v13 = ((v12 >> 47) ^ (v11 ^ v12)) * 0x9ddfea08eb382d69;
            *(uint32_u *)&local_54[4] = ((uint32_t)(v13 >> 47) ^ (uint32_t)v13) * 0xeb382d69;
            *(uint8_t *)&local_54[8] = v9;
            *(uint8_t *)&local_54[9] = v10;
            sub_1407a2a80(local_54, 255);
            v8 = v8 + 1;
        } while (v8 != 64);
    }
    v14 = *(uint32_u *)&g_1487b3390;
    if (v14 == 0) {
    } else {
        v15 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
        v17 = (v16 >> 16) ^ v16;
        v18 = *(ptr_u *)&g_1487b3398;
        v19 = (uint8_t)v17 & 0x7f;
        v20 = v17 >> 7;
        for (;;) {
            v21 = v20 & (v14 - 1);
            v22 = v18 + (uint64_t)v21 * 4176;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                do {
                    v26 = ctz32(v25);
                    if (*(uint32_u *)(v22 + 16 + ((v26 << 8) + ((uint64_t)v26 << 2))) != v7) goto continue_14011ccd0;
                    v27 = (v21 << 4) | v26;
                    if (v27 == -1) goto break_b35;
                    v28 = v27 >> 4;
                    v29 = v28;
                    v30 = v26 & 0xf;
                    v31 = v14;
                    for (;;) {
                        v32 = v28;
                        v33 = v32 * 4176;
                        v34 = v18 + v33;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        v37 = v36 == 0 ? 16 : ctz32(v36);
                        if (v28 != v29) {
                            if (v37 == 0) break;
                            local_58 = v31 - 1;
                            *(uint64_u *)&local_54[12] = v37;
                            v38 = v34 + 16;
                            v39 = 0;
                            while ((v40 = *(uint32_u *)v38, v41 = ((v40 >> 16) ^ v40) * 0x85ebca6b, v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35, v43 = ((v42 >> 7) ^ (v42 >> 23)) & local_58, (v29 < v43 ? (uint32_t)v31 : 0) + (v29 - v43) > (v28 < v43 ? (uint32_t)v31 : 0) + (v28 - v43))) {
                                v39 = v39 + 1;
                                if (*(uint64_u *)&local_54[12] == v39) {
                                    v44 = v37;
                                    goto L_b25;
                                }
                                v38 = v38 + 260;
                            }
                            v45 = v30;
                            v46 = v18 + (uint64_t)v29 * 4176;
                            *(uint8_t *)(v46 + v45) = *(uint8_t *)(v34 + v39);
                            memcpy(v46 + ((v45 << 8) + (v45 << 2)) + 16, v38, 260);
                            v18 = *(ptr_u *)&g_1487b3398;
                            v34 = v18 + v33;
                            v47 = *(uint128_t *)v34;
                            v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                            v44 = v48 == 0 ? 16 : ctz32(v48);
                        } else {
                            v44 = v37;
                            v39 = v30;
                        }
                        v49 = v44 - 1;
                        if (v49 != (uint32_t)v39) {
                            v50 = (uint32_t)v39;
                            *(uint8_t *)(v34 + v50) = *(uint8_t *)(v34 + v49);
                            memcpy(v34 + ((v50 << 8) + (v50 << 2)) + 16, v34 + (((uint64_t)v49 << 8) + ((uint64_t)v49 << 2)) + 16, 260);
                            v18 = *(ptr_u *)&g_1487b3398;
                            v29 = v32;
                            v30 = v49;
                        } else {
                            v29 = v32;
                            v30 = v39;
                        }
                    L_b25:
                        if ((uint32_t)v44 != 16) break;
                        v51 = *(uint32_u *)&g_1487b3390;
                        v28 = (v28 + 1) & (v51 - 1);
                        v31 = v51;
                    }
                    *(uint8_t *)(v18 + (uint64_t)v29 * 4176 + v30) = 128;
                    *(uint32_u *)&g_1487b3394 = *(uint32_u *)&g_1487b3394 - 1;
                    goto break_b35;
                continue_14011ccd0:
                    v52 = (v25 - 1) & v25;
                    v25 = v52;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    }
break_b35:
    v53 = *(uint32_u *)&g_14999b468;
    if (v53 == 0) {
        return;
    }
    v54 = a1->f0x0_32;
    if (v54 == 0) {
        return;
    }
    v55 = v53 - 1;
    v56 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
    v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
    v58 = ((v57 >> 16) ^ v57) & v55;
    v59 = (void *)g_14999b470 + v58 * 24;
    v60 = v59->f0x0_32;
    v61 = v60 != 0;
    if (((v60 == v54) | (v60 == 0)) == 0) {
        for (;;) {
            v58 = ((uint32_t)((v58 * 24 + 24) >> 3) * 0xaaaaaaab) & v55;
            v59 = (void *)g_14999b470 + v58 * 24;
            v62 = v59->f0x0_32;
            v63 = v62 != 0;
            v61 = v63;
            if ((v63 & (v62 != v54)) == 0) break;
        }
    }
    if (v61 == 0) {
        return;
    }
    v64 = ((uint32_t)(((uint64_t)v59 + 0xfffffffeb6664ba8) >> 3) * 0xaaaaaaab) & v55;
    v65 = (v64 << 3) + (v64 << 4);
    v66 = (void *)g_14999b470 + v65;
    v67 = v66->f0x0_32;
    if (v67 != 0) {
        v68 = v67;
        v69 = v53;
        for (;;) {
            v70 = (uint32_t)v69;
            v71 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
            v72 = ((v71 >> 13) ^ v71) * 0xc2b2ae35;
            v73 = v69 - 1;
            v74 = ((v72 >> 16) ^ v72) & v73;
            v75 = (v74 << 3) + (v74 << 4);
            v76 = v75 + (uint64_t)g_14999b470;
            if ((uint32_t)(((uint64_t)v59 + ((uint64_t)v59 < v76 ? v70 : 0) * 24 - v76) >> 3) * 0xaaaaaaab >= (uint32_t)((v64 < v74 ? (uint64_t)v66 + v70 * 24 - v76 : v65 - v75) >> 3) * 0xaaaaaaab) {
                v77 = v73;
            } else {
                v59->f0x10_64 = v66->f0x10_64;
                *(uint128_u *)v59 = *(uint128_u *)v66;
                v78 = *(uint32_u *)&g_14999b468;
                v77 = v78 - 1;
                v69 = v78;
                v59 = v66;
            }
            v64 = ((uint32_t)(((uint64_t)v66 + 0xfffffffeb6664ba8) >> 3) * 0xaaaaaaab) & v77;
            v65 = (v64 << 3) + (v64 << 4);
            v66 = (void *)g_14999b470 + v65;
            v79 = v66->f0x0_32;
            if (v79 == 0) break;
            v68 = v79;
        }
    }
    v59->f0x0_32 = 0;
    *(uint32_u *)&g_14999b46c = *(uint32_u *)&g_14999b46c - 1;
    return;
}

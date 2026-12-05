#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14062bcd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003a170.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1405e6010.h"
#include "unsorted/140f49f50.h"
#include "unsorted/140f49f90.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fca3c0.h"
#include "unsorted/144fd0820.h"
#include "unsorted/145ea6460.h"

void sub_14062bcd0(struct s_14062bcd0_0 *a1, struct s_14062bcd0_1 *a2)
{
    uint32_t v1, v4, v5, v9, v13, v15, v19, v21, v22, v25, v26, v27, v28, v29, v30, v31, v34, v37, v39,
        v44, v45, v46, v49, v57, v61, v65, v66, v67, v68;
    uint64_t v2, v7, v8, v16, v17, v18, v32, v33, v35, v38, v40, v41, v48, v50, v51, v52, v53, v54, v56,
        v58, v59, v60, v62, v70;
    struct s_14062bcd0_32 *v3;
    void *v6, *v14, *v23, *v47, *v55, *v69;
    struct s_14062bcd0_33 *v10;
    struct s_14062bcd0_34 *v11, *v12;
    uint128_t v20, v24;
    uint8_t v36;
    struct s_144fcab50_2 *v42;
    struct s_14062bcd0_35 *v43;
    struct s_14062bcd0_38 *v63;
    struct s_144fcab50_2 *v64;
    uint8_t local_82[10];
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = a1->f0x70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = a2->f0xc18_64;
    local_6c = v8;
    v9 = a1->f0x1c_32;
    v10 = v6 + v7;
    *(ptr_u *)&local_82[2] = v10;
    if (v9 != 0) {
        v11 = (struct s_14062bcd0_34 *)a1->f0x20_64;
        *(uint64_u *)&local_68[24] = v8;
        *(ptr_u *)&local_68[32] = a2;
        v12 = v11;
        do {
            v13 = *(uint32_u *)&g_147129080;
            v14 = *(ptr_u *)&g_147129088;
            if (v13 == 0) {
                v15 = v13 << 4;
            } else {
                v16 = v12->f0x30_64;
                v17 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = (v18 >> 33) ^ v18;
                v20 = (uint8_t)v19 & 0x7f;
                v21 = v19 >> 7;
                for (;;) {
                    v22 = v21 & (v13 - 1);
                    v23 = v14 + (uint64_t)v22 * 400;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint64_u *)(v23 + 16 + (uint64_t)v27 * 24) != v16) goto continue_14062c035;
                            v10 = *(ptr_u *)&local_82[2];
                            v28 = v27 | (v22 << 4);
                            if (v28 == -1) {
                                v15 = v13 << 4;
                                goto L_b15;
                            }
                            v29 = v13 << 4;
                            if (v28 == v29) {
                                v15 = v28;
                                goto L_b15;
                            }
                            v15 = v28;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) goto L_b15;
                                v30 = v15 + 1;
                                if (v29 == v30) {
                                    v15 = v29;
                                    goto L_b15;
                                }
                                v15 = v30;
                            }
                        continue_14062c035:
                            v31 = (v26 - 1) & v26;
                            v26 = v31;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                        v10 = *(ptr_u *)&local_82[2];
                        break;
                    }
                    v21 = v22 + 1;
                }
                v15 = v13 << 4;
            }
        L_b15:
            v32 = (uint64_t)(v15 >> 4) * 400;
            v33 = (v15 & 0xf) * 24 + v32;
            if (v33 == (uint64_t)(v13 & 0xfffffff) * 400) {
                *(uint32_u *)local_78 = 0x80000000;
                v34 = v12->f0x4_32;
                v35 = (v32 & 0xffffffffffffff00) | a1->f0x79_8;
                v36 = v12->f0x3c_8;
                *(uint64_u *)local_68 = v12->f0x8_64;
                *(uint32_u *)&local_68[8] = v34;
                sub_1402eaeb0(local_78, local_68, v36, v35, 0);
                sub_140f49f90(&g_147129080, local_68, (void *)v12 + 48);
                if (*(uint8_t *)&local_68[16] == 1) {
                    v37 = *(uint32_u *)&local_68[12];
                    v38 = (uint64_t)(v37 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v37 & 0xf) * 24;
                    *(uint64_u *)(v38 + 16) = v12->f0x30_64;
                    sub_140f49f50(v38 + 24, local_78, v12->f0x3c_8, a1->f0x7b_8, (uint32_t)*(uint64_u *)&local_68[24], v12->f0x38_32, a1->f0x74_16);
                }
                sub_144e3af50(local_78);
            } else {
                v39 = a1->f0x70_32;
                v40 = (uint64_t)v39 & 0x1ffff;
                if (v40 == 0x1ffff) {
                    v41 = v39;
                    v42 = NULL;
                } else {
                    v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3));
                    if (v43 == NULL) {
                        v41 = v39;
                        v42 = NULL;
                    } else {
                        v44 = *(uint32_u *)(v43->f0x28_64 + (v40 << 2));
                        v45 = v43->f0x30_32;
                        v46 = ((v39 >> 22) ^ ((v44 >> 17) & 0x3ff)) | ((v44 & v45) ^ v45);
                        v41 = v46;
                        v42 = (struct s_144fcab50_2 *)(v46 != 0 ? 0 : v43->f0x8_32 * (uint32_t)v40 + v43->f0x0_64);
                    }
                }
                v47 = v14 + v33 + 24;
                v48 = sub_144fcab50((v41 & 0xffffffffffffff00) | v12->f0x3c_8, (uint8_t)(*(uint32_u *)v47 >> 29), v42);
                v12->f0x3c_8 = v48;
                sub_1405e6010(v47, v10->f0xc8_32, (uint8_t)v48, a1->f0x7b_8);
            }
            v12 = (void *)v12 + 64;
        } while ((uint64_t)v12 != ((uint64_t)v9 << 6) + (uint64_t)v11);
        v8 = *(uint64_u *)(*(uint64_u *)&local_68[32] + 3096);
    }
    v49 = a1->f0x4_32;
    if (v49 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v50 = a1->f0x68_64;
    v51 = (v8 ^ v50) * 0x9ddfea08eb382d69;
    v52 = ((v51 >> 47) ^ (v50 ^ v51)) * 0x9ddfea08eb382d69;
    v53 = ((((v52 >> 47) ^ v52) * 0x9ddfea08eb382d69) ^ (uint64_t)v10) * 0x9ddfea08eb382d69;
    v54 = ((v53 >> 47) ^ ((uint64_t)v10 ^ v53)) * 0x9ddfea08eb382d69;
    v55 = (void *)a1->f0x8_64;
    v56 = (uint64_t)v49 << 2;
    for (;;) {
        v57 = *(uint32_u *)v55;
        v58 = (uint32_t)sub_144fd0820(v57);
        v59 = ((((v54 >> 47) ^ v54) * 0x9ddfea08eb382d69) ^ v58) * 0x9ddfea08eb382d69;
        v60 = ((v59 >> 47) ^ (v58 ^ v59)) * 0x9ddfea08eb382d69;
        *(uint64_u *)local_78 = ((v60 >> 47) ^ v60) * 0x9ddfea08eb382d69;
        v61 = a1->f0x70_32;
        v62 = (uint64_t)v61 & 0x1ffff;
        if (v62 != 0x1ffff) {
            v63 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3));
            if (v63 == NULL) {
                v64 = NULL;
            } else {
                v65 = *(uint32_u *)(v63->f0x28_64 + (v62 << 2));
                v66 = v63->f0x30_32;
                v64 = (struct s_144fcab50_2 *)((((v61 >> 22) ^ ((v65 >> 17) & 0x3ff)) | ((v65 & v66) ^ v66)) != 0 ? 0 : v63->f0x8_32 * (uint32_t)v62 + v63->f0x0_64);
            }
        } else {
            v64 = NULL;
        }
        a1->f0x7a_8 = (uint8_t)sub_144fcab50((v62 & 0xffffffffffffff00) | a1->f0x7a_8, (uint8_t)(v57 >> 29), v64);
        *(uint16_u *)local_82 = 500;
        local_70 = 0xbf800000;
        sub_145ea6460(local_68, local_78, v55, (void *)a1 + 122, (void *)a1 + 123, &local_6c, &local_70, local_82);
        if (*(uint8_t *)&local_68[16] == 0) {
            v67 = *(uint32_u *)&local_68[12];
            sub_1405e6010((uint64_t)(v67 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v67 & 0xf) * 24 + 24, *(uint32_u *)(*(uint64_u *)&local_82[2] + 200), a1->f0x7a_8, a1->f0x7b_8);
        }
        if (v56 != 4) goto continue_14062c209;
        v68 = a1->f0x4_32;
        if (v68 == 0) break;
        v69 = (void *)a1->f0x8_64;
        v70 = (uint64_t)v68 << 2;
        for (;;) {
            sub_144e3af50(v69);
            if (v70 == 4) {
                a1->f0x4_32 = 0;
                return;
            }
            v69 = v69 + 4;
            v70 = v70 - 4;
        }
    continue_14062c209:
        v55 = v55 + 4;
        v56 = v56 - 4;
    }
    a1->f0x4_32 = 0;
    return;
}

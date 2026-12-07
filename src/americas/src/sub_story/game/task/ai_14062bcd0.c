#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14062bcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/task/ai_1405e6010.h"
#include "americas/src/sub_story/game/peds/peds_140f49f50.h"
#include "americas/src/sub_story/game/peds/peds_140f49f90.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/physics/physics_144fca3c0.h"
#include "americas/src/sub_story/game/stats/stats_144fd0820.h"
#include "americas/src/sub_story/game/stats/stats_145ea6460.h"

void sub_14062bcd0(struct s_14062bcd0_0 *a1, struct s_14062bcd0_1 *a2)
{
    uint32_t v1, v4, v5, v9, v13, v15, v19, v20, v22, v23, v26, v28, v29, v30, v31, v32, v33, v36, v39,
        v41, v46, v47, v48, v51, v60, v64, v68, v69, v70, v72;
    uint64_t v2, v7, v8, v12, v16, v17, v18, v34, v35, v37, v40, v42, v43, v50, v52, v53, v54, v55, v56,
        v57, v59, v61, v62, v63, v65, v71, v74, v75;
    struct s_14062bcd0_32 *v3;
    void *v6, *v14, *v24, *v27, *v49, *v58, *v73;
    struct s_14062bcd0_33 *v10;
    struct s_14062bcd0_34 *v11;
    uint128_t v21, v25;
    uint8_t v38;
    struct s_144fcab50_2 *v44;
    struct s_14062bcd0_35 *v45;
    struct s_14062bcd0_38 *v66;
    struct s_144fcab50_2 *v67;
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
        v12 = ((uint64_t)v9 << 6) + (uint64_t)v11;
        do {
            v13 = *(uint32_u *)&g_147129080;
            v14 = *(ptr_u *)&g_147129088;
            if (v13 == 0) {
                v15 = v13 << 4;
            } else {
                v16 = v11->f0x30_64;
                v17 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = (v18 >> 33) ^ v18;
                v20 = v13 - 1;
                v21 = (uint8_t)v19 & 0x7f;
                v22 = v19 >> 7;
                for (;;) {
                    v23 = v22 & v20;
                    v24 = v14 + (uint64_t)v23 * 400;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = v24 + 16;
                        v28 = (uint16_t)v26;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint64_u *)(v27 + (uint64_t)v29 * 24) != v16) goto continue_14062c035;
                            v10 = *(ptr_u *)&local_82[2];
                            v30 = v29 | (v23 << 4);
                            if (v30 == -1) {
                                v15 = v13 << 4;
                                goto L_b15;
                            }
                            v31 = v13 << 4;
                            if (v30 == v31) {
                                v15 = v30;
                                goto L_b15;
                            }
                            v15 = v30;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) goto L_b15;
                                v32 = v15 + 1;
                                if (v31 == v32) {
                                    v15 = v31;
                                    goto L_b15;
                                }
                                v15 = v32;
                            }
                        continue_14062c035:
                            v33 = (v28 - 1) & v28;
                            v28 = v33;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        v10 = *(ptr_u *)&local_82[2];
                        break;
                    }
                    v22 = v23 + 1;
                }
                v15 = v13 << 4;
            }
        L_b15:
            v34 = (uint64_t)(v15 >> 4) * 400;
            v35 = (v15 & 0xf) * 24 + v34;
            if (v35 == (uint64_t)(v13 & 0xfffffff) * 400) {
                *(uint32_u *)local_78 = 0x80000000;
                v36 = v11->f0x4_32;
                v37 = (v34 & 0xffffffffffffff00) | a1->f0x79_8;
                v38 = v11->f0x3c_8;
                *(uint64_u *)local_68 = v11->f0x8_64;
                *(uint32_u *)&local_68[8] = v36;
                sub_1402eaeb0(local_78, local_68, v38, v37, 0);
                sub_140f49f90(&g_147129080, local_68, (void *)v11 + 48);
                if (*(uint8_t *)&local_68[16] == 1) {
                    v39 = *(uint32_u *)&local_68[12];
                    v40 = (uint64_t)(v39 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v39 & 0xf) * 24;
                    *(uint64_u *)(v40 + 16) = v11->f0x30_64;
                    sub_140f49f50(v40 + 24, local_78, v11->f0x3c_8, a1->f0x7b_8, (uint32_t)*(uint64_u *)&local_68[24], v11->f0x38_32, a1->f0x74_16);
                }
                sub_144e3af50(local_78);
            } else {
                v41 = a1->f0x70_32;
                v42 = (uint64_t)v41 & 0x1ffff;
                if (v42 == 0x1ffff) {
                    v43 = v41;
                    v44 = NULL;
                } else {
                    v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3));
                    if (v45 == NULL) {
                        v43 = v41;
                        v44 = NULL;
                    } else {
                        v46 = *(uint32_u *)(v45->f0x28_64 + (v42 << 2));
                        v47 = v45->f0x30_32;
                        v48 = ((v41 >> 22) ^ ((v46 >> 17) & 0x3ff)) | ((v46 & v47) ^ v47);
                        v43 = v48;
                        v44 = (struct s_144fcab50_2 *)(v48 != 0 ? 0 : v45->f0x8_32 * (uint32_t)v42 + v45->f0x0_64);
                    }
                }
                v49 = v14 + v35 + 24;
                v50 = sub_144fcab50((v43 & 0xffffffffffffff00) | v11->f0x3c_8, (uint8_t)(*(uint32_u *)v49 >> 29), v44);
                v11->f0x3c_8 = v50;
                sub_1405e6010(v49, v10->f0xc8_32, (uint8_t)v50, a1->f0x7b_8);
            }
            v11 = (void *)v11 + 64;
        } while ((uint64_t)v11 != v12);
        v8 = *(uint64_u *)(*(uint64_u *)&local_68[32] + 3096);
    }
    v51 = a1->f0x4_32;
    if (v51 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v52 = a1->f0x68_64;
    v53 = (v8 ^ v52) * 0x9ddfea08eb382d69;
    v54 = ((v53 >> 47) ^ (v52 ^ v53)) * 0x9ddfea08eb382d69;
    v55 = ((((v54 >> 47) ^ v54) * 0x9ddfea08eb382d69) ^ (uint64_t)v10) * 0x9ddfea08eb382d69;
    v56 = ((v55 >> 47) ^ ((uint64_t)v10 ^ v55)) * 0x9ddfea08eb382d69;
    v57 = ((v56 >> 47) ^ v56) * 0x9ddfea08eb382d69;
    v58 = (void *)a1->f0x8_64;
    v59 = (uint64_t)v51 << 2;
    for (;;) {
        v60 = *(uint32_u *)v58;
        v61 = (uint32_t)sub_144fd0820(v60);
        v62 = (v57 ^ v61) * 0x9ddfea08eb382d69;
        v63 = ((v62 >> 47) ^ (v61 ^ v62)) * 0x9ddfea08eb382d69;
        *(uint64_u *)local_78 = ((v63 >> 47) ^ v63) * 0x9ddfea08eb382d69;
        v64 = a1->f0x70_32;
        v65 = (uint64_t)v64 & 0x1ffff;
        if (v65 != 0x1ffff) {
            v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v64 >> 17) & 0x1f) << 3));
            if (v66 == NULL) {
                v67 = NULL;
            } else {
                v68 = *(uint32_u *)(v66->f0x28_64 + (v65 << 2));
                v69 = v66->f0x30_32;
                v67 = (struct s_144fcab50_2 *)((((v64 >> 22) ^ ((v68 >> 17) & 0x3ff)) | ((v68 & v69) ^ v69)) != 0 ? 0 : v66->f0x8_32 * (uint32_t)v65 + v66->f0x0_64);
            }
        } else {
            v67 = NULL;
        }
        a1->f0x7a_8 = (uint8_t)sub_144fcab50((v65 & 0xffffffffffffff00) | a1->f0x7a_8, (uint8_t)(v60 >> 29), v67);
        *(uint16_u *)local_82 = 500;
        local_70 = 0xbf800000;
        sub_145ea6460(local_68, local_78, v58, (void *)a1 + 122, (void *)a1 + 123, &local_6c, &local_70, local_82);
        if (*(uint8_t *)&local_68[16] == 0) {
            v70 = *(uint32_u *)&local_68[12];
            sub_1405e6010((uint64_t)(v70 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v70 & 0xf) * 24 + 24, *(uint32_u *)(*(uint64_u *)&local_82[2] + 200), a1->f0x7a_8, a1->f0x7b_8);
        }
        v58 = v58 + 4;
        v71 = v59 - 4;
        if (v59 != 4) goto continue_14062c209;
        v72 = a1->f0x4_32;
        if (v72 == 0) break;
        v73 = (void *)a1->f0x8_64;
        v74 = (uint64_t)v72 << 2;
        for (;;) {
            sub_144e3af50(v73);
            v73 = v73 + 4;
            v75 = v74 - 4;
            if (v74 == 4) {
                a1->f0x4_32 = 0;
                return;
            }
            v74 = v75;
        }
    continue_14062c209:
        v59 = v71;
    }
    a1->f0x4_32 = 0;
    return;
}

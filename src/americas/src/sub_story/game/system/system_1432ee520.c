#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1432ee520.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9af0.h"

void *sub_1432ee520(struct s_1432ee520_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v5, v12, v18, v20, v27, v32, v34, v41, v46, v48, v55, v60, v62, v69, v74, v76, v83;
    void *v2, *v16, *v17, *v31, *v45, *v59, *v73;
    uint64_t v4, v6, v7, v14, v19, v21, v22, v29, v33, v35, v36, v43, v47, v49, v50, v57, v61, v63, v64,
        v71, v75, v77, v78, v85;
    int64_t v8, v9, v10, v23, v24, v25, v37, v38, v39, v51, v52, v53, v65, v66, v67, v79, v80, v81;
    int32_t v11, v15, v26, v30, v40, v44, v54, v58, v68, v72, v82, v86;
    struct s_1432ee520_32 *v13;
    struct s_1432ee520_33 *v28;
    struct s_1432ee520_34 *v42;
    struct s_1432ee520_35 *v56;
    struct s_1432ee520_36 *v70;
    struct s_1432ee520_37 *v84;

    v1 = a1->f0x28_32;
    v2 = (void *)a1->f0x30_64;
    v3 = (uint32_t)sub_145ed9af0(v1, v2, a2);
    if (v3 != -1) {
        v4 = ((v3 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 528);
        v5 = *(uint32_u *)(v4 + 28);
        if (v5 != 0) {
            if (v5 != 1) {
                v6 = *(uint64_u *)a3;
                v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                v8 = (uint32_t)v7 & 0x7fffffff;
                v9 = *(int32_u *)(v4 + 40);
                v10 = v8 / v9;
                if ((int32_t)v10 != v10) __trap("de");
                v11 = v8 % v9;
                *(uint64_u *)a3 = v7;
                v12 = 0;
                v13 = *(ptr_u *)(v4 + 32);
                v14 = v5;
                for (;;) {
                    v15 = v12 + v13->f0x8_32;
                    if (v15 > v11) break;
                    if (v14 == 1) goto L_b9;
                    v12 = v15;
                    v13 = (void *)v13 + 16;
                    v14 = v14 - 1;
                }
            } else {
                v13 = *(ptr_u *)(v4 + 32);
            }
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                return v16;
            }
        }
    }
L_b9:
    if (a2 != 0) {
        v17 = (void *)a1->f0x30_64;
        v18 = (uint32_t)sub_145ed9af0(v1, v17, 0);
        if (v18 != -1) {
            v19 = ((v18 & 0xf) << 5) + ((uint64_t)v17 + (uint64_t)(v18 >> 4) * 528);
            v20 = *(uint32_u *)(v19 + 28);
            if (v20 != 0) {
                if (v20 != 1) {
                    v21 = *(uint64_u *)a3;
                    v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                    v23 = (uint32_t)v22 & 0x7fffffff;
                    v24 = *(int32_u *)(v19 + 40);
                    v25 = v23 / v24;
                    if ((int32_t)v25 != v25) __trap("de");
                    v26 = v23 % v24;
                    *(uint64_u *)a3 = v22;
                    v27 = 0;
                    v28 = *(ptr_u *)(v19 + 32);
                    v29 = v20;
                    for (;;) {
                        v30 = v27 + v28->f0x8_32;
                        if (v30 > v26) break;
                        if (v29 == 1) goto L_b19;
                        v27 = v30;
                        v28 = (void *)v28 + 16;
                        v29 = v29 - 1;
                    }
                } else {
                    v28 = *(ptr_u *)(v19 + 32);
                }
                v16 = (void *)v28->f0x0_64;
                if (v16 != NULL) {
                    return v16;
                }
            }
        }
    L_b19:
        if (a2 == 1) goto L_b30;
    }
    v31 = (void *)a1->f0x30_64;
    v32 = (uint32_t)sub_145ed9af0(v1, v31, 1);
    if (v32 != -1) {
        v33 = ((v32 & 0xf) << 5) + ((uint64_t)v31 + (uint64_t)(v32 >> 4) * 528);
        v34 = *(uint32_u *)(v33 + 28);
        if (v34 != 0) {
            if (v34 != 1) {
                v35 = *(uint64_u *)a3;
                v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
                v37 = (uint32_t)v36 & 0x7fffffff;
                v38 = *(int32_u *)(v33 + 40);
                v39 = v37 / v38;
                if ((int32_t)v39 != v39) __trap("de");
                v40 = v37 % v38;
                *(uint64_u *)a3 = v36;
                v41 = 0;
                v42 = *(ptr_u *)(v33 + 32);
                v43 = v34;
                for (;;) {
                    v44 = v41 + v42->f0x8_32;
                    if (v44 > v40) break;
                    if (v43 == 1) goto L_b29;
                    v41 = v44;
                    v42 = (void *)v42 + 16;
                    v43 = v43 - 1;
                }
            } else {
                v42 = *(ptr_u *)(v33 + 32);
            }
            v16 = (void *)v42->f0x0_64;
            if (v16 != NULL) {
                return v16;
            }
        }
    }
L_b29:
    if (a2 != 2) {
    L_b30:
        v45 = (void *)a1->f0x30_64;
        v46 = (uint32_t)sub_145ed9af0(v1, v45, 2);
        if (v46 != -1) {
            v47 = ((v46 & 0xf) << 5) + ((uint64_t)v45 + (uint64_t)(v46 >> 4) * 528);
            v48 = *(uint32_u *)(v47 + 28);
            if (v48 != 0) {
                if (v48 != 1) {
                    v49 = *(uint64_u *)a3;
                    v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
                    v51 = (uint32_t)v50 & 0x7fffffff;
                    v52 = *(int32_u *)(v47 + 40);
                    v53 = v51 / v52;
                    if ((int32_t)v53 != v53) __trap("de");
                    v54 = v51 % v52;
                    *(uint64_u *)a3 = v50;
                    v55 = 0;
                    v56 = *(ptr_u *)(v47 + 32);
                    v57 = v48;
                    for (;;) {
                        v58 = v55 + v56->f0x8_32;
                        if (v58 > v54) break;
                        if (v57 == 1) goto L_b39;
                        v55 = v58;
                        v56 = (void *)v56 + 16;
                        v57 = v57 - 1;
                    }
                } else {
                    v56 = *(ptr_u *)(v47 + 32);
                }
                v16 = (void *)v56->f0x0_64;
                if (v16 != NULL) {
                    return v16;
                }
            }
        }
    L_b39:
        if (a2 == 3) goto L_b50;
    }
    v59 = (void *)a1->f0x30_64;
    v60 = (uint32_t)sub_145ed9af0(v1, v59, 3);
    if (v60 != -1) {
        v61 = ((v60 & 0xf) << 5) + ((uint64_t)v59 + (uint64_t)(v60 >> 4) * 528);
        v62 = *(uint32_u *)(v61 + 28);
        if (v62 != 0) {
            if (v62 != 1) {
                v63 = *(uint64_u *)a3;
                v64 = (uint64_t)(uint32_t)v63 * 0x5cdcfaa7 + (v63 >> 32);
                v65 = (uint32_t)v64 & 0x7fffffff;
                v66 = *(int32_u *)(v61 + 40);
                v67 = v65 / v66;
                if ((int32_t)v67 != v67) __trap("de");
                v68 = v65 % v66;
                *(uint64_u *)a3 = v64;
                v69 = 0;
                v70 = *(ptr_u *)(v61 + 32);
                v71 = v62;
                for (;;) {
                    v72 = v69 + v70->f0x8_32;
                    if (v72 > v68) break;
                    if (v71 == 1) goto L_b49;
                    v69 = v72;
                    v70 = (void *)v70 + 16;
                    v71 = v71 - 1;
                }
            } else {
                v70 = *(ptr_u *)(v61 + 32);
            }
            v16 = (void *)v70->f0x0_64;
            if (v16 != NULL) {
                return v16;
            }
        }
    }
L_b49:
    if (a2 == 4) {
        return NULL;
    }
L_b50:
    v73 = (void *)a1->f0x30_64;
    v74 = (uint32_t)sub_145ed9af0(v1, v73, 4);
    if (v74 == -1) {
        return NULL;
    }
    v75 = ((v74 & 0xf) << 5) + ((uint64_t)v73 + (uint64_t)(v74 >> 4) * 528);
    v76 = *(uint32_u *)(v75 + 28);
    if (v76 == 0) {
        return NULL;
    }
    if (v76 != 1) {
        v77 = *(uint64_u *)a3;
        v78 = (uint64_t)(uint32_t)v77 * 0x5cdcfaa7 + (v77 >> 32);
        v79 = (uint32_t)v78 & 0x7fffffff;
        v80 = *(int32_u *)(v75 + 40);
        v81 = v79 / v80;
        if ((int32_t)v81 != v81) __trap("de");
        v82 = v79 % v80;
        *(uint64_u *)a3 = v78;
        v83 = 0;
        v84 = *(ptr_u *)(v75 + 32);
        v85 = v76;
        for (;;) {
            v86 = v83 + v84->f0x8_32;
            if (v86 <= v82) goto continue_1432ee8b3;
            v16 = (void *)v84->f0x0_64;
            if (v16 != NULL) {
                return v16;
            }
            return NULL;
        continue_1432ee8b3:
            if (v85 == 1) {
                return NULL;
            }
            v83 = v86;
            v84 = (void *)v84 + 16;
            v85 = v85 - 1;
        }
    }
    v84 = *(ptr_u *)(v75 + 32);
    v16 = (void *)v84->f0x0_64;
    if (v16 != NULL) {
        return v16;
    }
    return NULL;
}

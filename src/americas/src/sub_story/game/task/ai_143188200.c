#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143188200.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1408658b0.h"

uint64_t sub_143188200(struct s_143188200_0 *a1, struct s_143188200_1 *a2)
{
    struct s_143188200_33 *v1, *v55, *v100;
    uint16_t v2, v13, v24, v33, v43, v56, v64, v74, v82, v91, v101, v111, v122;
    void *v3, *v4, *v9, *v14, *v18, *v22, *v30, *v38, *v44, *v48, *v50, *v51, *v57, *v61, *v70, *v75,
        *v79, *v83, *v88, *v92, *v97, *v102, *v107, *v112, *v117, *v128;
    uint64_t v5, v6, v7, v8, v10, v11, v15, v16, v17, v19, v20, v21, v23, v26, v27, v29, v31, v35, v36,
        v37, v39, v40, v45, v46, v47, v49, v54, v58, v59, v60, v62, v66, v67, v69, v71, v72, v76, v77,
        v78, v80, v84, v85, v86, v87, v89, v93, v94, v95, v96, v98, v99, v103, v104, v105, v106, v108,
        v109, v113, v114, v115, v116, v118, v119, v120, v124, v125, v127, v129;
    struct s_143188200_35 *v12, *v81;
    struct s_143188200_43 *v25, *v28;
    struct s_143188200_37 *v32, *v34, *v42, *v90;
    uint8_t v41, v52, v53;
    struct s_143188200_39 *v63, *v73, *v110;
    struct s_143188200_44 *v65, *v68;
    struct s_143188200_41 *v121;
    struct s_143188200_42 *v123, *v126;

    v1 = *(ptr_u *)(a1->f0x28_64 + 24);
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = a2->f0x0_64;
        v6 = v2;
        v7 = (uint64_t)v4;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 4));
            v10 = *(uint64_u *)v9;
            v6 = v10 >= v5 ? v8 : ~v8 + v6;
            v7 = v10 < v5 ? (uint64_t)v9 + 16 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 == (uint64_t)v4 + ((uint32_t)v2 << 4)) {
            v3 = NULL;
        } else if (*(uint64_u *)v7 != v5) {
            v3 = NULL;
        } else {
            v3 = (void *)(v7 + 8);
        }
    }
    v11 = *(uint64_u *)a1->f0x0_64;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v12 = *(ptr_u *)(a1->f0x8_64 + 24);
        v13 = v12->f0x18_16;
        if (v12->f0x8_8 == 0) {
            if (v13 == 0) goto L_1431885cb;
            v14 = (void *)v12->f0x10_64;
            v15 = a2->f0x0_64;
            v16 = (uint32_t)v13 << 4;
            v17 = 0;
            while (*(uint64_u *)(v14 + v17) != v15) {
                v17 = v17 + 16;
                if (v16 == v17) goto L_1431885cb;
            }
        } else {
            if (v13 == 0) goto L_1431885cb;
            v18 = (void *)v12->f0x10_64;
            v15 = a2->f0x0_64;
            v19 = v13;
            v20 = (uint64_t)v18;
            do {
                v21 = v19 >> 1;
                v22 = (void *)(v20 + (v21 << 4));
                v23 = *(uint64_u *)v22;
                v19 = v23 >= v15 ? v21 : ~v21 + v19;
                v20 = v23 < v15 ? (uint64_t)v22 + 16 : v20;
            } while ((int64_t)v19 > 0);
            if (v20 == (uint64_t)v18 + ((uint32_t)v13 << 4) || *(uint64_u *)v20 != v15) goto L_1431885cb;
        }
        a2->f0x18_64 = v15;
        goto L_143188287;
    L_1431885cb:
        v24 = v12->f0x30_16;
        if (__builtin_expect(!!(v24 != 0), 0)) {
            v25 = (struct s_143188200_43 *)v12->f0x28_64;
            v26 = a2->f0x0_64;
            v27 = v24;
            v28 = v25;
            do {
                v29 = v27 >> 1;
                v30 = (void *)v28 + (v29 << 4);
                v31 = *(uint64_u *)v30;
                v27 = v31 >= v26 ? v29 : ~v29 + v27;
                v28 = (struct s_143188200_43 *)(v31 < v26 ? (uint64_t)v30 + 16 : (uint64_t)v28);
            } while ((int64_t)v27 > 0);
            if ((uint64_t)v28 != (uint64_t)v25 + ((uint32_t)v24 << 4) && v28->f0x0_64 == v26) {
                a2->f0x18_64 = v28->f0x8_64;
                goto L_143188287;
            }
        }
        v32 = *(ptr_u *)(a1->f0x10_64 + 24);
        v33 = v32->f0x30_16;
        if (v33 != 0) {
            v34 = (struct s_143188200_37 *)v32->f0x28_64;
            v35 = a2->f0x0_64;
            v36 = v33;
            v32 = v34;
            do {
                v37 = v36 >> 1;
                v38 = (void *)v32 + (v37 << 4);
                v39 = *(uint64_u *)v38;
                v36 = v39 >= v35 ? v37 : ~v37 + v36;
                v32 = (struct s_143188200_37 *)(v39 < v35 ? (uint64_t)v38 + 16 : (uint64_t)v32);
            } while ((int64_t)v36 > 0);
            if (__builtin_expect(!!((uint64_t)v32 != (uint64_t)v34 + ((uint32_t)v33 << 4) && v32->f0x0_64 == v35), 1)) {
                v40 = v32->f0x8_64;
                v41 = 1;
                a2->f0x18_64 = v40;
                v42 = *(ptr_u *)(a1->f0x10_64 + 24);
                v43 = v42->f0x18_16;
                if (__builtin_expect(!!(v43 != 0), 0)) {
                    v44 = (void *)v42->f0x10_64;
                    v45 = v43;
                    v46 = (uint64_t)v44;
                    do {
                        v47 = v45 >> 1;
                        v48 = (void *)(v46 + (v47 << 4));
                        v49 = *(uint64_u *)v48;
                        v45 = v49 >= v40 ? v47 : ~v47 + v45;
                        v46 = v49 < v40 ? (uint64_t)v48 + 16 : v46;
                    } while ((int64_t)v45 > 0);
                    if (v46 != (uint64_t)v44 + ((uint32_t)v43 << 4) && *(uint64_u *)v46 == v40) {
                        v50 = (void *)(v46 + 8);
                        v51 = (void *)a1 + 16;
                        goto L_b61;
                    }
                }
                v50 = NULL;
                v52 = 0;
                v53 = 0;
                goto L_b25;
            }
        }
        if (__builtin_expect(!!(v3 != NULL && a1->f0x20_8 != 0), 0)) {
            v54 = *(uint64_u *)v3;
            v52 = 1;
            a2->f0x18_64 = v54;
            v55 = *(ptr_u *)(a1->f0x28_64 + 24);
            v56 = v55->f0x18_16;
            if (v56 == 0) {
                v53 = 0;
                goto L_b17;
            }
            v57 = (void *)v55->f0x10_64;
            v58 = v56;
            v59 = (uint64_t)v57;
            do {
                v60 = v58 >> 1;
                v61 = (void *)(v59 + (v60 << 4));
                v62 = *(uint64_u *)v61;
                v58 = v62 >= v54 ? v60 : ~v60 + v58;
                v59 = v62 < v54 ? (uint64_t)v61 + 16 : v59;
            } while ((int64_t)v58 > 0);
            if (v59 == (uint64_t)v57 + ((uint32_t)v56 << 4)) {
                v53 = 0;
                goto L_b17;
            }
            if (*(uint64_u *)v59 != v54) {
                v53 = 0;
                goto L_b17;
            }
            v51 = (void *)a1 + 40;
            v50 = (void *)(v59 + 8);
            goto L_b61;
        }
        v63 = *(ptr_u *)(a1->f0x18_64 + 24);
        v64 = v63->f0x30_16;
        if (v64 != 0) {
            v65 = (struct s_143188200_44 *)v63->f0x28_64;
            v66 = a2->f0x0_64;
            v67 = v64;
            v68 = v65;
            do {
                v69 = v67 >> 1;
                v70 = (void *)v68 + (v69 << 4);
                v71 = *(uint64_u *)v70;
                v67 = v71 >= v66 ? v69 : ~v69 + v67;
                v68 = (struct s_143188200_44 *)(v71 < v66 ? (uint64_t)v70 + 16 : (uint64_t)v68);
            } while ((int64_t)v67 > 0);
            if ((uint64_t)v68 != (uint64_t)v65 + ((uint32_t)v64 << 4) && v68->f0x0_64 == v66) {
                v72 = v68->f0x8_64;
                v53 = 1;
                a2->f0x18_64 = v72;
                v73 = *(ptr_u *)(a1->f0x18_64 + 24);
                v74 = v73->f0x18_16;
                if (v74 != 0) {
                    v75 = (void *)v73->f0x10_64;
                    v76 = v74;
                    v77 = (uint64_t)v75;
                    do {
                        v78 = v76 >> 1;
                        v79 = (void *)(v77 + (v78 << 4));
                        v80 = *(uint64_u *)v79;
                        v76 = v80 >= v72 ? v78 : ~v78 + v76;
                        v77 = v80 < v72 ? (uint64_t)v79 + 16 : v77;
                    } while ((int64_t)v76 > 0);
                    if (v77 != (uint64_t)v75 + ((uint32_t)v74 << 4) && *(uint64_u *)v77 == v72) {
                        v50 = (void *)(v77 + 8);
                        v51 = (void *)a1 + 24;
                        goto L_b61;
                    }
                }
                v52 = 0;
                goto L_b17;
            }
        }
    } else {
        a2->f0x18_64 = v11;
    }
L_143188287:
    v81 = *(ptr_u *)(a1->f0x8_64 + 24);
    v82 = v81->f0x18_16;
    if (v82 == 0) {
        v52 = 0;
        v53 = 0;
    } else {
        v83 = (void *)v81->f0x10_64;
        v84 = a2->f0x18_64;
        v85 = v82;
        v86 = (uint64_t)v83;
        do {
            v87 = v85 >> 1;
            v88 = (void *)(v86 + (v87 << 4));
            v89 = *(uint64_u *)v88;
            v85 = v89 >= v84 ? v87 : ~v87 + v85;
            v86 = v89 < v84 ? (uint64_t)v88 + 16 : v86;
        } while ((int64_t)v85 > 0);
        if (v86 == (uint64_t)v83 + ((uint32_t)v82 << 4)) {
            v52 = 0;
            v53 = 0;
        } else {
            if (*(uint64_u *)v86 == v84) {
                v50 = (void *)(v86 + 8);
                v51 = (void *)a1 + 8;
                goto L_b61;
            }
            v52 = 0;
            v53 = 0;
        }
    }
L_b17:
    v90 = *(ptr_u *)(a1->f0x10_64 + 24);
    v91 = v90->f0x18_16;
    if (v91 == 0) {
        v50 = NULL;
        v41 = v50 != NULL;
    } else {
        v92 = (void *)v90->f0x10_64;
        v93 = a2->f0x18_64;
        v94 = v91;
        v95 = (uint64_t)v92;
        do {
            v96 = v94 >> 1;
            v97 = (void *)(v95 + (v96 << 4));
            v98 = *(uint64_u *)v97;
            v94 = v98 >= v93 ? v96 : ~v96 + v94;
            v95 = v98 < v93 ? (uint64_t)v97 + 16 : v95;
        } while ((int64_t)v94 > 0);
        v99 = (uint32_t)v91 << 4;
        if (v95 == (uint64_t)v92 + v99) {
            v50 = NULL;
            v41 = v50 != NULL;
        } else if (*(uint64_u *)v95 != v93) {
            v50 = NULL;
            v41 = v50 != NULL;
        } else {
            v50 = (void *)(v95 + 8);
            v41 = v50 != NULL;
        }
    }
L_b25:
    if (a1->f0x20_8 == 1 && v50 == NULL && v52 == 0) {
        v100 = *(ptr_u *)(a1->f0x28_64 + 24);
        v101 = v100->f0x18_16;
        if (v101 == 0) {
            v50 = NULL;
            v52 = v50 != NULL;
        } else {
            v102 = (void *)v100->f0x10_64;
            v103 = a2->f0x18_64;
            v104 = v101;
            v105 = (uint64_t)v102;
            do {
                v106 = v104 >> 1;
                v107 = (void *)(v105 + (v106 << 4));
                v108 = *(uint64_u *)v107;
                v104 = v108 >= v103 ? v106 : ~v106 + v104;
                v105 = v108 < v103 ? (uint64_t)v107 + 16 : v105;
            } while ((int64_t)v104 > 0);
            v109 = (uint32_t)v101 << 4;
            if (__builtin_expect(!!(v105 == (uint64_t)v102 + v109), 1)) {
                v50 = NULL;
            } else if (*(uint64_u *)v105 != v103) {
                v50 = NULL;
            } else {
                v50 = (void *)(v105 + 8);
            }
            v52 = v50 != NULL;
        }
    }
    if (((v50 != NULL) | v53) == 0) {
        v110 = *(ptr_u *)(a1->f0x18_64 + 24);
        v111 = v110->f0x18_16;
        if (v111 == 0) {
            v50 = NULL;
            v53 = v50 != NULL;
        } else {
            v112 = (void *)v110->f0x10_64;
            v113 = a2->f0x18_64;
            v114 = v111;
            v115 = (uint64_t)v112;
            do {
                v116 = v114 >> 1;
                v117 = (void *)(v115 + (v116 << 4));
                v118 = *(uint64_u *)v117;
                v114 = v118 >= v113 ? v116 : ~v116 + v114;
                v115 = v118 < v113 ? (uint64_t)v117 + 16 : v115;
            } while ((int64_t)v114 > 0);
            v119 = (uint32_t)v111 << 4;
            if (v115 == (uint64_t)v112 + v119) {
                v50 = NULL;
            } else if (*(uint64_u *)v115 != v113) {
                v50 = NULL;
            } else {
                v50 = (void *)(v115 + 8);
            }
            v53 = v50 != NULL;
        }
    }
    if (v50 == NULL) {
        v120 = (uint64_t)&g_149aaf100;
        a2->f0x20_64 = v120;
        return v120;
    }
    if (__builtin_expect(!!(v41 == 0), 1)) {
        if (v52 != 0) {
            v51 = (void *)a1 + 40;
        } else if (v53 == 0) {
            v51 = (void *)a1 + 8;
        } else {
            v51 = (void *)a1 + 24;
        }
    } else {
        v51 = (void *)a1 + 16;
    }
L_b61:
    v121 = *(ptr_u *)(*(uint64_u *)v51 + 16);
    v122 = v121->f0x18_16;
    if (v122 == 0) {
        v120 = (uint64_t)&g_149aaf100;
        a2->f0x20_64 = v120;
        return v120;
    }
    v123 = (struct s_143188200_42 *)v121->f0x10_64;
    v124 = *(uint64_u *)*(uint64_u *)v50;
    v125 = v122;
    v126 = v123;
    do {
        v127 = v125 >> 1;
        v128 = (void *)v126 + (v127 << 4);
        v129 = *(uint64_u *)v128;
        v125 = v129 >= v124 ? v127 : ~v127 + v125;
        v126 = (struct s_143188200_42 *)(v129 < v124 ? (uint64_t)v128 + 16 : (uint64_t)v126);
    } while ((int64_t)v125 > 0);
    if ((uint64_t)v126 == (uint64_t)v123 + ((uint32_t)v122 << 4) || v126->f0x0_64 != v124) {
        v120 = (uint64_t)&g_149aaf100;
        a2->f0x20_64 = v120;
        return v120;
    }
    v120 = v126->f0x8_64;
    a2->f0x20_64 = v120;
    return v120;
}

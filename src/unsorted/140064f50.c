#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140064f50.h"
#include "unsorted/140064dc0.h"
#include "unsorted/1419322e0.h"
#include "unsorted/142994740.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/145cda270.h"

void sub_140064f50(struct s_140064f50_0 *a1, uint32_t a2, struct s_140064f50_2 *a3)
{
    struct s_140064f50_32 *v1;
    uint32_t v2, v4, v5, v9, v12, v28, v43, v44, v45, v50, v51, v52, v57, v60, v61, v62, v63, v69, v85;
    struct s_140064f50_33 *v3, *v8, *v46, *v66;
    uint64_t v6, v11, v13, v14, v15, v18, v20, v23, v25, v26, v27, v29, v30, v31, v35, v54, v55, v56,
        v58, v59, v64, v68, v70, v71, v72, v75, v77, v80, v82, v83, v84, v86, v87, v88, v92;
    void *v7, *v16, *v19, *v21, *v32, *v33, *v34, *v36, *v37, *v38, *v39, *v40, *v53, *v65, *v73, *v76,
        *v78, *v89, *v90, *v91, *v93, *v94, *v95, *v96;
    struct s_140064f50_34 *v10, *v22, *v24, *v67, *v79, *v81;
    uint8_t v17, v42, v47, v49, v74;
    bool v41;
    int8_t v48;

    v1 = (struct s_140064f50_32 *)sub_144da24a0(&g_149dd7bc8, a2);
    if (v1 == NULL || v1->f0x0_64 == 0) {
        return;
    }
    if (v1->f0x20_32 == 2) {
        v2 = v1->f0x20_32;
        v1->f0x20_32 = v2 == 2 ? 3 : v2;
        if (v2 == 2) {
            sub_1419322e0(v1->f0x0_64);
            sub_143dde790(v1->f0x0_64);
            v3 = (struct s_140064f50_33 *)v1->f0x0_64;
            if (v3->f0x2c_32 == 0) {
                v4 = v3->f0x110_32 & 0x80;
            } else {
                v5 = *(uint32_u *)&g_149dd7c94;
                if (v5 == *(uint32_u *)&g_149dd7c90) {
                    sub_145cda270((v5 > 1 ? v5 >> 1 : 1) + v5);
                    v6 = *(uint32_u *)&g_149dd7c94;
                } else {
                    v6 = v5;
                }
                v7 = *(ptr_u *)&g_149dd7c98;
                *(uint32_u *)&g_149dd7c94 = v6 + 1;
                v8 = (struct s_140064f50_33 *)v1->f0x0_64;
                *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v8;
                v9 = v8->f0x110_32 & 0x80;
                *(uint32_u *)&g_149dd7ca0 = *(uint32_u *)&g_149dd7ca0 | ((uint32_t)(v9 != 0) + 3);
                v10 = (struct s_140064f50_34 *)v8->f0x30_64;
                if ((int32_t)v10->f0x6c_32 < 0) {
                    v11 = (((uint64_t)v10 >> 33) ^ (uint64_t)v10) * 0xff51afd7ed558ccd;
                    v12 = *(uint32_u *)&g_14aae3870 - 1;
                    v13 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                    v14 = *(uint64_u *)&g_14aae3878;
                    v15 = ((uint32_t)(v13 >> 33) ^ (uint32_t)v13) & v12;
                    v16 = *(ptr_u *)(v14 + (v15 << 4));
                    v17 = (v16 != v10) & (v16 != NULL);
                    if (v17 != 1) {
                        v18 = v15;
                    } else {
                        v18 = v15;
                        do {
                            v18 = (uint32_t)(((v18 << 4) + (v14 + 16) - v14) >> 4) & v12;
                            v19 = *(ptr_u *)(v14 + (v18 << 4));
                        } while (v19 != NULL && v19 != v10);
                    }
                    v20 = *(uint64_u *)&g_149dd7ca8;
                    if (((v20 == 0) | (*(uint64_u *)(v14 + (v18 << 4) + 8) < v20)) != 0) {
                        if (v17 != 0) {
                            do {
                                v15 = (uint32_t)(((v15 << 4) + (v14 + 16) - v14) >> 4) & v12;
                                v21 = *(ptr_u *)(v14 + (v15 << 4));
                            } while (v21 != NULL && v21 != v10);
                        }
                        v22 = *(ptr_u *)(v14 + (v15 << 4) + 8);
                        *(ptr_u *)&g_149dd7ca8 = v22;
                    }
                } else {
                    v23 = *(uint64_u *)&g_149dd7ca8;
                    if (((v23 == 0) | ((uint64_t)v10 < v23)) != 0) {
                        v24 = v10;
                        *(ptr_u *)&g_149dd7ca8 = v24;
                    }
                }
                v25 = v8->f0x2c_32 - 1;
                v26 = (uint64_t)v10 + ((v25 << 7) + (v25 << 3));
                if (*(int32_u *)(v26 + 108) < 0) {
                    v27 = ((v26 >> 33) ^ v26) * 0xff51afd7ed558ccd;
                    v28 = *(uint32_u *)&g_14aae3870 - 1;
                    v29 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
                    v30 = *(uint64_u *)&g_14aae3878;
                    v31 = ((uint32_t)(v29 >> 33) ^ (uint32_t)v29) & v28;
                    v32 = (void *)(v30 + (v31 << 4));
                    v33 = *(ptr_u *)v32;
                    if (v33 != NULL && (uint64_t)v33 != v26) {
                        v34 = (void *)(v30 + 16);
                        v35 = v31;
                        do {
                            v35 = (uint32_t)(((v35 << 4) + (uint64_t)v34 - v30) >> 4) & v28;
                            v36 = (void *)(v30 + (v35 << 4));
                            v37 = *(ptr_u *)v36;
                        } while (v37 != NULL && (uint64_t)v37 != v26);
                        if (*(uint64_u *)(v36 + 8) <= *(uint64_u *)&g_149dd7cb0) {
                            v4 = v9;
                            goto L_b51;
                        }
                        do {
                            v31 = (uint32_t)(((v31 << 4) + (uint64_t)v34 - v30) >> 4) & v28;
                            v38 = (void *)(v30 + (v31 << 4));
                            v39 = *(ptr_u *)v38;
                        } while (v39 != NULL && (uint64_t)v39 != v26);
                        v40 = *(ptr_u *)(v38 + 8);
                        *(ptr_u *)&g_149dd7cb0 = v40;
                        v4 = v9;
                        goto L_b51;
                    }
                    v26 = *(uint64_u *)(v32 + 8);
                }
                if (v26 <= *(uint64_u *)&g_149dd7cb0) {
                    v4 = v9;
                } else {
                    *(uint64_u *)&g_149dd7cb0 = v26;
                    v4 = v9;
                }
            }
        L_b51:
            v41 = v4 == 0;
            v42 = 4 - (uint32_t)v41;
            if ((v42 & 1) != 0) {
                v1->f0x8_64 = a3->f0x0_64 + 1;
            }
            if ((v42 & 2) != 0) {
                v1->f0x10_64 = a3->f0x8_64 + 1;
            }
            if (!v41) {
                v1->f0x18_64 = a3->f0x10_64 + 1;
            }
            v43 = v1->f0x20_32;
            v1->f0x20_32 = v43 == 3 ? 4 : v43;
            if (a1 == NULL) {
                return;
            }
            a1->f0x2_8 = 1;
            a1->f0x0_16 = 257;
            return;
        }
    }
    if (v1->f0x20_32 != 4) {
        v44 = v1->f0x20_32;
        v1->f0x20_32 = v44 == 5 ? 1 : v44;
        if (v44 == 5) {
            v1->f0x18_64 = 0;
            *(uint128_u *)&v1->f0x8_64 = 0;
            sub_142994840(&g_149dd7bc8, v1); return;
        }
    } else {
        v45 = v1->f0x20_32;
        v1->f0x20_32 = v45 == 4 ? 3 : v45;
        v46 = (struct s_140064f50_33 *)v1->f0x0_64;
        if (v45 == 4) {
            v47 = 1;
            v48 = v46->f0x110_32;
            v49 = (uint32_t)(v48 < 0) + 3;
            if ((v49 & 1) != 0) {
                if (a3->f0x0_64 < v1->f0x8_64) {
                    if (a1 == NULL) {
                        v50 = v1->f0x20_32;
                        v1->f0x20_32 = v50 == 3 ? 4 : v50;
                        goto L_b42;
                    }
                    a1->f0x0_8 = 1;
                    v47 = 0;
                }
            }
            if ((v49 & 2) != 0) {
                if (a3->f0x8_64 < v1->f0x10_64) {
                    if (a1 == NULL) {
                        v51 = v1->f0x20_32;
                        v1->f0x20_32 = v51 == 3 ? 4 : v51;
                        goto L_b42;
                    }
                    a1->f0x1_8 = 1;
                    v47 = 0;
                }
            }
            if (v48 > -1 || a3->f0x10_64 >= v1->f0x18_64) {
                if (v47 != 0) {
                    v52 = v1->f0x20_32;
                    v1->f0x20_32 = v52 == 3 ? 0 : v52;
                    if (v1->f0x2c_32 == 0) {
                        v53 = (void *)v1->f0x30_64;
                    } else {
                        v54 = 80;
                        v55 = 0;
                        do {
                            v56 = v1->f0x30_64 + v54;
                            ((fn_t)*(uint64_u *)v56)((v56 - 65) & 0xfffffffffffffff0);
                            v57 = v1->f0x2c_32;
                            v55 = v55 + 1;
                            v54 = v54 + 104;
                        } while (v55 < v57);
                        v53 = (void *)v1->f0x30_64;
                        if (v57 != 0) {
                            v58 = 0;
                            do {
                                v59 = *(uint64_u *)(v53 + v58 + 96);
                                if (v59 != 0) {
                                    ((fn_t)v59)(((uint64_t)v53 + 15 + v58) & 0xfffffffffffffff0);
                                }
                                v58 = v58 + 104;
                            } while ((uint64_t)v57 * 104 != v58);
                            v53 = (void *)v1->f0x30_64;
                        }
                    }
                    v1->f0x2c_32 = 0;
                    if (v53 != NULL) {
                        sub_144d9c130(v53);
                    }
                    v1->f0x30_64 = 0;
                    v1->f0x28_32 = 0;
                    return;
                }
                v60 = v1->f0x20_32;
                v1->f0x20_32 = v60 == 3 ? 4 : v60;
            } else if (a1 == NULL) {
                v61 = v1->f0x20_32;
                v1->f0x20_32 = v61 == 3 ? 4 : v61;
            } else {
                a1->f0x2_8 = 1;
                v62 = v1->f0x20_32;
                v1->f0x20_32 = v62 == 3 ? 4 : v62;
            }
        }
    L_b42:
        if (v46->f0x2c_32 == 0) {
            return;
        }
        v63 = *(uint32_u *)&g_149dd7c94;
        if (v63 == *(uint32_u *)&g_149dd7c90) {
            sub_145cda270((v63 > 1 ? v63 >> 1 : 1) + v63);
            v64 = *(uint32_u *)&g_149dd7c94;
        } else {
            v64 = v63;
        }
        v65 = *(ptr_u *)&g_149dd7c98;
        *(uint32_u *)&g_149dd7c94 = v64 + 1;
        v66 = (struct s_140064f50_33 *)v1->f0x0_64;
        *(ptr_u *)(v65 + ((uint64_t)(uint32_t)v64 << 3)) = v66;
        *(uint32_u *)&g_149dd7ca0 = *(uint32_u *)&g_149dd7ca0 | ((uint32_t)((int8_t)v66->f0x110_8 < 0) + 3);
        v67 = (struct s_140064f50_34 *)v66->f0x30_64;
        if ((int32_t)v67->f0x6c_32 < 0) {
            v68 = (((uint64_t)v67 >> 33) ^ (uint64_t)v67) * 0xff51afd7ed558ccd;
            v69 = *(uint32_u *)&g_14aae3870 - 1;
            v70 = ((v68 >> 33) ^ v68) * 0xc4ceb9fe1a85ec53;
            v71 = *(uint64_u *)&g_14aae3878;
            v72 = ((uint32_t)(v70 >> 33) ^ (uint32_t)v70) & v69;
            v73 = *(ptr_u *)(v71 + (v72 << 4));
            v74 = (v73 != v67) & (v73 != NULL);
            if (v74 != 1) {
                v75 = v72;
            } else {
                v75 = v72;
                do {
                    v75 = (uint32_t)(((v75 << 4) + (v71 + 16) - v71) >> 4) & v69;
                    v76 = *(ptr_u *)(v71 + (v75 << 4));
                } while (v76 != NULL && v76 != v67);
            }
            v77 = *(uint64_u *)&g_149dd7ca8;
            if (((v77 == 0) | (*(uint64_u *)(v71 + (v75 << 4) + 8) < v77)) != 0) {
                if (v74 != 0) {
                    do {
                        v72 = (uint32_t)(((v72 << 4) + (v71 + 16) - v71) >> 4) & v69;
                        v78 = *(ptr_u *)(v71 + (v72 << 4));
                    } while (v78 != NULL && v78 != v67);
                }
                v79 = *(ptr_u *)(v71 + (v72 << 4) + 8);
                *(ptr_u *)&g_149dd7ca8 = v79;
            }
        } else {
            v80 = *(uint64_u *)&g_149dd7ca8;
            if (((v80 == 0) | ((uint64_t)v67 < v80)) != 0) {
                v81 = v67;
                *(ptr_u *)&g_149dd7ca8 = v81;
            }
        }
        v82 = v66->f0x2c_32 - 1;
        v83 = (uint64_t)v67 + ((v82 << 7) + (v82 << 3));
        if (*(int32_u *)(v83 + 108) < 0) {
            v84 = ((v83 >> 33) ^ v83) * 0xff51afd7ed558ccd;
            v85 = *(uint32_u *)&g_14aae3870 - 1;
            v86 = ((v84 >> 33) ^ v84) * 0xc4ceb9fe1a85ec53;
            v87 = *(uint64_u *)&g_14aae3878;
            v88 = ((uint32_t)(v86 >> 33) ^ (uint32_t)v86) & v85;
            v89 = (void *)(v87 + (v88 << 4));
            v90 = *(ptr_u *)v89;
            if (v90 != NULL && (uint64_t)v90 != v83) {
                v91 = (void *)(v87 + 16);
                v92 = v88;
                do {
                    v92 = (uint32_t)(((v92 << 4) + (uint64_t)v91 - v87) >> 4) & v85;
                    v93 = (void *)(v87 + (v92 << 4));
                    v94 = *(ptr_u *)v93;
                } while (v94 != NULL && (uint64_t)v94 != v83);
                if (*(uint64_u *)(v93 + 8) <= *(uint64_u *)&g_149dd7cb0) {
                    return;
                }
                do {
                    v88 = (uint32_t)(((v88 << 4) + (uint64_t)v91 - v87) >> 4) & v85;
                    v95 = (void *)(v87 + (v88 << 4));
                    v96 = *(ptr_u *)v95;
                } while (v96 != NULL && (uint64_t)v96 != v83);
                v83 = *(uint64_u *)(v95 + 8);
                *(uint64_u *)&g_149dd7cb0 = v83;
                return;
            }
            v83 = *(uint64_u *)(v89 + 8);
        }
        if (v83 > *(uint64_u *)&g_149dd7cb0) {
            *(uint64_u *)&g_149dd7cb0 = v83;
        }
    }
    return;
}

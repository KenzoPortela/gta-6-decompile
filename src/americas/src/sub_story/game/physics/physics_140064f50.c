#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140064dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419322e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142994740.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda270.h"

void sub_140064f50(struct s_140064f50_0 *a1, uint32_t a2, struct s_140064f50_2 *a3)
{
    struct s_140064f50_32 *v1;
    uint32_t v2, v4, v5, v6, v10, v13, v31, v46, v47, v48, v53, v54, v55, v60, v65, v66, v67, v68, v69,
        v75, v93;
    struct s_140064f50_33 *v3, *v9, *v49, *v72;
    uint64_t v7, v12, v14, v15, v16, v19, v22, v26, v28, v29, v30, v32, v33, v34, v38, v57, v58, v59,
        v61, v63, v64, v70, v74, v76, v77, v78, v81, v84, v88, v90, v91, v92, v94, v95, v96, v100;
    void *v8, *v17, *v20, *v21, *v23, *v24, *v35, *v36, *v37, *v39, *v40, *v41, *v42, *v43, *v56, *v62,
        *v71, *v79, *v82, *v83, *v85, *v86, *v97, *v98, *v99, *v101, *v102, *v103, *v104;
    struct s_140064f50_34 *v11, *v25, *v27, *v73, *v87, *v89;
    uint8_t v18, v45, v50, v52, v80;
    bool v44;
    int8_t v51;

    v1 = (struct s_140064f50_32 *)sub_144da24a0(&g_149dd7bc8, a2);
    if (v1 == NULL || v1->f0x0_64 == 0) {
        return;
    }
    if (v1->f0x20_32 == 2) {
        v2 = atomic_cas32((uint64_t)&v1->f0x20_32, 2, 3);
        if (v2 == 2) {
            sub_1419322e0(v1->f0x0_64);
            sub_143dde790(v1->f0x0_64);
            v3 = (struct s_140064f50_33 *)v1->f0x0_64;
            if (v3->f0x2c_32 == 0) {
                v4 = v3->f0x110_32 & 0x80;
            } else {
                v5 = *(uint32_u *)&g_149dd7c94;
                if (v5 == *(uint32_u *)&g_149dd7c90) {
                    v6 = v5 >> 1;
                    ((void (*)(FD_ANYARGS))sub_145cda270)((v5 > 1 ? v6 : 1) + v5, (uint8_t)v6);
                    v7 = *(uint32_u *)&g_149dd7c94;
                } else {
                    v7 = v5;
                }
                v8 = *(ptr_u *)&g_149dd7c98;
                *(uint32_u *)&g_149dd7c94 = v7 + 1;
                v9 = (struct s_140064f50_33 *)v1->f0x0_64;
                *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v9;
                v10 = v9->f0x110_32 & 0x80;
                *(uint32_u *)&g_149dd7ca0 = *(uint32_u *)&g_149dd7ca0 | ((uint32_t)(v10 != 0) + 3);
                v11 = (struct s_140064f50_34 *)v9->f0x30_64;
                if ((int32_t)v11->f0x6c_32 < 0) {
                    v12 = (((uint64_t)v11 >> 33) ^ (uint64_t)v11) * 0xff51afd7ed558ccd;
                    v13 = *(uint32_u *)&g_14aae3870 - 1;
                    v14 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                    v15 = *(uint64_u *)&g_14aae3878;
                    v16 = ((uint32_t)(v14 >> 33) ^ (uint32_t)v14) & v13;
                    v17 = *(ptr_u *)(v15 + (v16 << 4));
                    v18 = (v17 != v11) & (v17 != NULL);
                    if (v18 != 1) {
                        v19 = v16;
                    } else {
                        v20 = (void *)(v15 + 16);
                        v19 = v16;
                        do {
                            v19 = (uint32_t)(((v19 << 4) + (uint64_t)v20 - v15) >> 4) & v13;
                            v21 = *(ptr_u *)(v15 + (v19 << 4));
                        } while (v21 != NULL && v21 != v11);
                    }
                    v22 = *(uint64_u *)&g_149dd7ca8;
                    if (((v22 == 0) | (*(uint64_u *)(v15 + (v19 << 4) + 8) < v22)) != 0) {
                        if (v18 != 0) {
                            v23 = (void *)(v15 + 16);
                            do {
                                v16 = (uint32_t)(((v16 << 4) + (uint64_t)v23 - v15) >> 4) & v13;
                                v24 = *(ptr_u *)(v15 + (v16 << 4));
                            } while (v24 != NULL && v24 != v11);
                        }
                        v25 = *(ptr_u *)(v15 + (v16 << 4) + 8);
                        *(ptr_u *)&g_149dd7ca8 = v25;
                    }
                } else {
                    v26 = *(uint64_u *)&g_149dd7ca8;
                    if (((v26 == 0) | ((uint64_t)v11 < v26)) != 0) {
                        v27 = v11;
                        *(ptr_u *)&g_149dd7ca8 = v27;
                    }
                }
                v28 = v9->f0x2c_32 - 1;
                v29 = (uint64_t)v11 + ((v28 << 7) + (v28 << 3));
                if (*(int32_u *)(v29 + 108) < 0) {
                    v30 = ((v29 >> 33) ^ v29) * 0xff51afd7ed558ccd;
                    v31 = *(uint32_u *)&g_14aae3870 - 1;
                    v32 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
                    v33 = *(uint64_u *)&g_14aae3878;
                    v34 = ((uint32_t)(v32 >> 33) ^ (uint32_t)v32) & v31;
                    v35 = (void *)(v33 + (v34 << 4));
                    v36 = *(ptr_u *)v35;
                    if (v36 != NULL && (uint64_t)v36 != v29) {
                        v37 = (void *)(v33 + 16);
                        v38 = v34;
                        do {
                            v38 = (uint32_t)(((v38 << 4) + (uint64_t)v37 - v33) >> 4) & v31;
                            v39 = (void *)(v33 + (v38 << 4));
                            v40 = *(ptr_u *)v39;
                        } while (v40 != NULL && (uint64_t)v40 != v29);
                        if (*(uint64_u *)(v39 + 8) <= *(uint64_u *)&g_149dd7cb0) {
                            v4 = v10;
                            goto L_b51;
                        }
                        do {
                            v34 = (uint32_t)(((v34 << 4) + (uint64_t)v37 - v33) >> 4) & v31;
                            v41 = (void *)(v33 + (v34 << 4));
                            v42 = *(ptr_u *)v41;
                        } while (v42 != NULL && (uint64_t)v42 != v29);
                        v43 = *(ptr_u *)(v41 + 8);
                        *(ptr_u *)&g_149dd7cb0 = v43;
                        v4 = v10;
                        goto L_b51;
                    }
                    v29 = *(uint64_u *)(v35 + 8);
                }
                if (v29 <= *(uint64_u *)&g_149dd7cb0) {
                    v4 = v10;
                } else {
                    *(uint64_u *)&g_149dd7cb0 = v29;
                    v4 = v10;
                }
            }
        L_b51:
            v44 = v4 == 0;
            v45 = 4 - (uint32_t)v44;
            if ((v45 & 1) != 0) {
                v1->f0x8_64 = a3->f0x0_64 + 1;
            }
            if ((v45 & 2) != 0) {
                v1->f0x10_64 = a3->f0x8_64 + 1;
            }
            if (!v44) {
                v1->f0x18_64 = a3->f0x10_64 + 1;
            }
            v46 = atomic_cas32((uint64_t)&v1->f0x20_32, 3, 4);
            if (a1 == NULL) {
                return;
            }
            a1->f0x2_8 = 1;
            a1->f0x0_16 = 257;
            return;
        }
    }
    if (v1->f0x20_32 != 4) {
        v47 = atomic_cas32((uint64_t)&v1->f0x20_32, 5, 1);
        if (v47 == 5) {
            v1->f0x18_64 = 0;
            *(uint128_u *)&v1->f0x8_64 = 0;
            sub_142994840(&g_149dd7bc8, v1); return;
        }
    } else {
        v48 = atomic_cas32((uint64_t)&v1->f0x20_32, 4, 3);
        v49 = (struct s_140064f50_33 *)v1->f0x0_64;
        if (v48 == 4) {
            v50 = 1;
            v51 = v49->f0x110_32;
            v52 = (uint32_t)(v51 < 0) + 3;
            if ((v52 & 1) != 0) {
                if (a3->f0x0_64 < v1->f0x8_64) {
                    if (a1 == NULL) {
                        v53 = atomic_cas32((uint64_t)&v1->f0x20_32, 3, 4);
                        goto L_b42;
                    }
                    a1->f0x0_8 = 1;
                    v50 = 0;
                }
            }
            if ((v52 & 2) != 0) {
                if (a3->f0x8_64 < v1->f0x10_64) {
                    if (a1 == NULL) {
                        v54 = atomic_cas32((uint64_t)&v1->f0x20_32, 3, 4);
                        goto L_b42;
                    }
                    a1->f0x1_8 = 1;
                    v50 = 0;
                }
            }
            if (v51 > -1 || a3->f0x10_64 >= v1->f0x18_64) {
                if (v50 != 0) {
                    v55 = atomic_cas32((uint64_t)&v1->f0x20_32, 3, 0);
                    if (v1->f0x2c_32 == 0) {
                        v56 = (void *)v1->f0x30_64;
                    } else {
                        v57 = 80;
                        v58 = 0;
                        do {
                            v59 = v1->f0x30_64 + v57;
                            ((fn_t)*(uint64_u *)v59)((v59 - 65) & 0xfffffffffffffff0);
                            v60 = v1->f0x2c_32;
                            v58 = v58 + 1;
                            v57 = v57 + 104;
                        } while (v58 < v60);
                        v56 = (void *)v1->f0x30_64;
                        if (v60 != 0) {
                            v61 = (uint64_t)v60 * 104;
                            v62 = v56 + 15;
                            v63 = 0;
                            do {
                                v64 = *(uint64_u *)(v56 + v63 + 96);
                                if (v64 != 0) {
                                    ((fn_t)v64)(((uint64_t)v62 + v63) & 0xfffffffffffffff0);
                                }
                                v63 = v63 + 104;
                            } while (v61 != v63);
                            v56 = (void *)v1->f0x30_64;
                        }
                    }
                    v1->f0x2c_32 = 0;
                    if (v56 != NULL) {
                        sub_144d9c130(v56);
                    }
                    v1->f0x30_64 = 0;
                    v1->f0x28_32 = 0;
                    return;
                }
                v65 = atomic_cas32((uint64_t)&v1->f0x20_32, 3, 4);
            } else if (a1 == NULL) {
                v66 = atomic_cas32((uint64_t)&v1->f0x20_32, 3, 4);
            } else {
                a1->f0x2_8 = 1;
                v67 = atomic_cas32((uint64_t)&v1->f0x20_32, 3, 4);
            }
        }
    L_b42:
        if (v49->f0x2c_32 == 0) {
            return;
        }
        v68 = *(uint32_u *)&g_149dd7c94;
        if (v68 == *(uint32_u *)&g_149dd7c90) {
            v69 = v68 >> 1;
            ((void (*)(FD_ANYARGS))sub_145cda270)((v68 > 1 ? v69 : 1) + v68, (uint8_t)v69);
            v70 = *(uint32_u *)&g_149dd7c94;
        } else {
            v70 = v68;
        }
        v71 = *(ptr_u *)&g_149dd7c98;
        *(uint32_u *)&g_149dd7c94 = v70 + 1;
        v72 = (struct s_140064f50_33 *)v1->f0x0_64;
        *(ptr_u *)(v71 + ((uint64_t)(uint32_t)v70 << 3)) = v72;
        *(uint32_u *)&g_149dd7ca0 = *(uint32_u *)&g_149dd7ca0 | ((uint32_t)((int8_t)v72->f0x110_8 < 0) + 3);
        v73 = (struct s_140064f50_34 *)v72->f0x30_64;
        if ((int32_t)v73->f0x6c_32 < 0) {
            v74 = (((uint64_t)v73 >> 33) ^ (uint64_t)v73) * 0xff51afd7ed558ccd;
            v75 = *(uint32_u *)&g_14aae3870 - 1;
            v76 = ((v74 >> 33) ^ v74) * 0xc4ceb9fe1a85ec53;
            v77 = *(uint64_u *)&g_14aae3878;
            v78 = ((uint32_t)(v76 >> 33) ^ (uint32_t)v76) & v75;
            v79 = *(ptr_u *)(v77 + (v78 << 4));
            v80 = (v79 != v73) & (v79 != NULL);
            if (v80 != 1) {
                v81 = v78;
            } else {
                v82 = (void *)(v77 + 16);
                v81 = v78;
                do {
                    v81 = (uint32_t)(((v81 << 4) + (uint64_t)v82 - v77) >> 4) & v75;
                    v83 = *(ptr_u *)(v77 + (v81 << 4));
                } while (v83 != NULL && v83 != v73);
            }
            v84 = *(uint64_u *)&g_149dd7ca8;
            if (((v84 == 0) | (*(uint64_u *)(v77 + (v81 << 4) + 8) < v84)) != 0) {
                if (v80 != 0) {
                    v85 = (void *)(v77 + 16);
                    do {
                        v78 = (uint32_t)(((v78 << 4) + (uint64_t)v85 - v77) >> 4) & v75;
                        v86 = *(ptr_u *)(v77 + (v78 << 4));
                    } while (v86 != NULL && v86 != v73);
                }
                v87 = *(ptr_u *)(v77 + (v78 << 4) + 8);
                *(ptr_u *)&g_149dd7ca8 = v87;
            }
        } else {
            v88 = *(uint64_u *)&g_149dd7ca8;
            if (((v88 == 0) | ((uint64_t)v73 < v88)) != 0) {
                v89 = v73;
                *(ptr_u *)&g_149dd7ca8 = v89;
            }
        }
        v90 = v72->f0x2c_32 - 1;
        v91 = (uint64_t)v73 + ((v90 << 7) + (v90 << 3));
        if (*(int32_u *)(v91 + 108) < 0) {
            v92 = ((v91 >> 33) ^ v91) * 0xff51afd7ed558ccd;
            v93 = *(uint32_u *)&g_14aae3870 - 1;
            v94 = ((v92 >> 33) ^ v92) * 0xc4ceb9fe1a85ec53;
            v95 = *(uint64_u *)&g_14aae3878;
            v96 = ((uint32_t)(v94 >> 33) ^ (uint32_t)v94) & v93;
            v97 = (void *)(v95 + (v96 << 4));
            v98 = *(ptr_u *)v97;
            if (v98 != NULL && (uint64_t)v98 != v91) {
                v99 = (void *)(v95 + 16);
                v100 = v96;
                do {
                    v100 = (uint32_t)(((v100 << 4) + (uint64_t)v99 - v95) >> 4) & v93;
                    v101 = (void *)(v95 + (v100 << 4));
                    v102 = *(ptr_u *)v101;
                } while (v102 != NULL && (uint64_t)v102 != v91);
                if (*(uint64_u *)(v101 + 8) <= *(uint64_u *)&g_149dd7cb0) {
                    return;
                }
                do {
                    v96 = (uint32_t)(((v96 << 4) + (uint64_t)v99 - v95) >> 4) & v93;
                    v103 = (void *)(v95 + (v96 << 4));
                    v104 = *(ptr_u *)v103;
                } while (v104 != NULL && (uint64_t)v104 != v91);
                v91 = *(uint64_u *)(v103 + 8);
                *(uint64_u *)&g_149dd7cb0 = v91;
                return;
            }
            v91 = *(uint64_u *)(v97 + 8);
        }
        if (v91 > *(uint64_u *)&g_149dd7cb0) {
            *(uint64_u *)&g_149dd7cb0 = v91;
        }
    }
    return;
}

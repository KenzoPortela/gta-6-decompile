#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142118260.h"
#include "americas/src/sub_story/game/renderer/renderer_140cce4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142118260(struct s_142118260_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v44, v45, v47;
    int32_t v3;
    uint64_t v6, v8, v9, v10, v13, v14, v16, v18, v20, v46, v48, v49, v50, v53, v54, v56, v58, v60, v73,
        v75;
    void *v11, *v12, *v15, *v19, *v21, *v51, *v52, *v55, *v59, *v61, *v74, *v76;
    int64_t v17, v57, v72;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v77, v78, v79, v80;

    if (a1->f0xb0_32 == (uint32_t)a2) {
        return;
    }
    v1 = a1->f0x30_32;
    v2 = a1->f0x2c_32;
    v3 = a1->f0x28_32;
    if ((((v2 | v3) == 0) & ((int32_t)v1 > 0)) == 1) {
        v4 = a1->f0xbc_32;
        if (v4 < v1) {
            if (a1->f0xb8_32 >= v1) {
                v5 = v4;
                v6 = a1->f0xc0_64;
                a2 = (uint32_t)a2;
            } else {
                v6 = sub_144d9c140(16, (int64_t)(int32_t)v1 << 5);
                v7 = a1->f0xbc_32;
                if (v7 != 0) {
                    v8 = (uint64_t)v7 << 5;
                    v9 = a1->f0xc0_64 + 16;
                    v10 = 0;
                    do {
                        v11 = (void *)(v6 + v10);
                        if (v11 != NULL) {
                            v12 = (void *)(v9 + v10);
                            *(uint128_t *)v11 = *(uint128_t *)(v12 - 16);
                            *(uint128_t *)(v11 + 16) = *(uint128_t *)v12;
                        }
                        v10 = v10 + 32;
                    } while (v8 != v10);
                }
                v13 = a1->f0xc0_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                a1->f0xc0_64 = v6;
                a1->f0xb8_32 = v1;
                v5 = a1->f0xbc_32;
                a2 = (uint32_t)a2;
            }
            if (v5 != v1) {
                v14 = (uint64_t)v5 << 5;
                v15 = (void *)(v6 + v14);
                v16 = ((int64_t)(int32_t)v1 << 5) - v14;
                do {
                    if (v15 != NULL) {
                        *(uint64_u *)v15 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v15 + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v15 + 16) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v15 + 24) = 0xff7fffffff7fffff;
                    }
                    v15 = v15 + 32;
                    v16 = v16 - 32;
                } while (v16 != 0);
            }
        }
        a1->f0xbc_32 = v1;
        if ((int32_t)a1->f0x30_32 >= 1) {
            v17 = 0;
            v18 = 16;
            v19 = (void *)(*(uint64_u *)(a1->f0x18_64 + 80) + 14);
            do {
                v17 = v17 + 1;
                v20 = a1->f0xc0_64 + v18;
                v21 = (void *)(v20 - 16);
                *(uint64_u *)v21 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v21 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)v20 = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v20 + 8) = 0xff7fffffff7fffff;
                v22 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v19 - 14) << 4));
                v23 = v_fmin_x86_32x4(v22, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                v24 = v_fmax_x86_32x4(v22, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
                *(uint128_t *)v21 = v23;
                *(uint128_t *)v20 = v24;
                v25 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v19 - 12) << 4));
                v26 = v_fmin_x86_32x4(v25, v23);
                v27 = v_fmax_x86_32x4(v25, v24);
                *(uint128_t *)v21 = v26;
                *(uint128_t *)v20 = v27;
                v28 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v19 - 10) << 4));
                v29 = v_fmin_x86_32x4(v28, v26);
                v30 = v_fmax_x86_32x4(v28, v27);
                *(uint128_t *)v21 = v29;
                *(uint128_t *)v20 = v30;
                v31 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v19 - 8) << 4));
                v32 = v_fmin_x86_32x4(v31, v29);
                v33 = v_fmax_x86_32x4(v31, v30);
                *(uint128_t *)v21 = v32;
                *(uint128_t *)v20 = v33;
                v34 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v19 - 6) << 4));
                v35 = v_fmin_x86_32x4(v34, v32);
                v36 = v_fmax_x86_32x4(v34, v33);
                *(uint128_t *)v21 = v35;
                *(uint128_t *)v20 = v36;
                v37 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v19 - 4) << 4));
                v38 = v_fmin_x86_32x4(v37, v35);
                v39 = v_fmax_x86_32x4(v37, v36);
                *(uint128_t *)v21 = v38;
                *(uint128_t *)v20 = v39;
                v40 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v19 - 2) << 4));
                v41 = v_fmin_x86_32x4(v40, v38);
                v42 = v_fmax_x86_32x4(v40, v39);
                *(uint128_t *)v21 = v41;
                *(uint128_t *)v20 = v42;
                v43 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)v19 << 4));
                *(uint128_t *)v21 = v_fmin_x86_32x4(v43, v41);
                *(uint128_t *)v20 = v_fmax_x86_32x4(v43, v42);
                v18 = v18 + 32;
                v19 = v19 + 44;
            } while (v17 < (int32_t)a1->f0x30_32);
        }
    } else {
        if (v1 == 0) {
            if ((int32_t)v2 >= 1 && v3 == 0) {
                v44 = a1->f0xbc_32;
                if (v44 < v2) {
                    if (a1->f0xb8_32 >= v2) {
                        v45 = v44;
                        v46 = a1->f0xc0_64;
                        a2 = (uint32_t)a2;
                    } else {
                        v46 = sub_144d9c140(16, (uint64_t)v2 << 5);
                        v47 = a1->f0xbc_32;
                        if (v47 != 0) {
                            v48 = (uint64_t)v47 << 5;
                            v49 = a1->f0xc0_64 + 16;
                            v50 = 0;
                            do {
                                v51 = (void *)(v46 + v50);
                                if (v51 != NULL) {
                                    v52 = (void *)(v49 + v50);
                                    *(uint128_t *)v51 = *(uint128_t *)(v52 - 16);
                                    *(uint128_t *)(v51 + 16) = *(uint128_t *)v52;
                                }
                                v50 = v50 + 32;
                            } while (v48 != v50);
                        }
                        v53 = a1->f0xc0_64;
                        if (v53 != 0) {
                            sub_144d9c130(v53);
                        }
                        a1->f0xc0_64 = v46;
                        a1->f0xb8_32 = v2;
                        v45 = a1->f0xbc_32;
                        a2 = (uint32_t)a2;
                    }
                    if (v45 != v2) {
                        v54 = (uint64_t)v45 << 5;
                        v55 = (void *)(v46 + v54);
                        v56 = ((uint64_t)v2 << 5) - v54;
                        do {
                            if (v55 != NULL) {
                                *(uint64_u *)v55 = 0x7f7fffff7f7fffff;
                                *(uint64_u *)(v55 + 8) = 0x7f7fffff7f7fffff;
                                *(uint64_u *)(v55 + 16) = 0xff7fffffff7fffff;
                                *(uint64_u *)(v55 + 24) = 0xff7fffffff7fffff;
                            }
                            v55 = v55 + 32;
                            v56 = v56 - 32;
                        } while (v56 != 0);
                    }
                }
                a1->f0xbc_32 = v2;
                if ((int32_t)a1->f0x2c_32 < 1) {
                    a1->f0xb0_32 = a2;
                    return;
                }
                v57 = 0;
                v58 = 16;
                v59 = (void *)(*(uint64_u *)(a1->f0x18_64 + 48) + 6);
                for (;;) {
                    v57 = v57 + 1;
                    v60 = a1->f0xc0_64 + v58;
                    v61 = (void *)(v60 - 16);
                    *(uint64_u *)v61 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v61 + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)v60 = 0xff7fffffff7fffff;
                    *(uint64_u *)((void *)v60 + 8) = 0xff7fffffff7fffff;
                    v62 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v59 - 6) << 4));
                    v63 = v_fmin_x86_32x4(v62, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                    v64 = v_fmax_x86_32x4(v62, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
                    *(uint128_t *)v61 = v63;
                    *(uint128_t *)v60 = v64;
                    v65 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v59 - 4) << 4));
                    v66 = v_fmin_x86_32x4(v65, v63);
                    v67 = v_fmax_x86_32x4(v65, v64);
                    *(uint128_t *)v61 = v66;
                    *(uint128_t *)v60 = v67;
                    v68 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v59 - 2) << 4));
                    v69 = v_fmin_x86_32x4(v68, v66);
                    v70 = v_fmax_x86_32x4(v68, v67);
                    *(uint128_t *)v61 = v69;
                    *(uint128_t *)v60 = v70;
                    v71 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)v59 << 4));
                    *(uint128_t *)v61 = v_fmin_x86_32x4(v71, v69);
                    *(uint128_t *)v60 = v_fmax_x86_32x4(v71, v70);
                    if (v57 >= (int32_t)a1->f0x2c_32) {
                        a1->f0xb0_32 = a2;
                        return;
                    }
                    v58 = v58 + 32;
                    v59 = v59 + 36;
                }
            }
        }
        if (((v3 > 0) & ((v2 | v1) == 0)) != 1) {
            a1->f0xb0_32 = a2;
            return;
        }
        sub_140cd0c90((void *)a1 + 184, (uint32_t)v3);
        a2 = (uint32_t)a2;
        if ((int32_t)a1->f0x28_32 >= 1) {
            v72 = 0;
            v73 = 16;
            v74 = (void *)(*(uint64_u *)(a1->f0x18_64 + 32) + 2);
            do {
                v72 = v72 + 1;
                v75 = a1->f0xc0_64 + v73;
                v76 = (void *)(v75 - 16);
                *(uint64_u *)v76 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v76 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)v75 = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v75 + 8) = 0xff7fffffff7fffff;
                v77 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)(v74 - 2) << 4));
                v78 = v_fmin_x86_32x4(v77, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                v79 = v_fmax_x86_32x4(v77, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
                *(uint128_t *)v76 = v78;
                *(uint128_t *)v75 = v79;
                v80 = *(uint128_t *)(a1->f0x40_64 + ((uint32_t)*(uint16_u *)v74 << 4));
                *(uint128_t *)v76 = v_fmin_x86_32x4(v80, v78);
                *(uint128_t *)v75 = v_fmax_x86_32x4(v80, v79);
                v73 = v73 + 32;
                v74 = v74 + 28;
            } while (v72 < (int32_t)a1->f0x28_32);
        }
    }
    a1->f0xb0_32 = a2;
    return;
}

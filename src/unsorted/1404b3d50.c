#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b3d50.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/1405e8960.h"
#include "unsorted/1405e8a60.h"
#include "unsorted/1417ab090.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f2aa50.h"

void sub_1404b3d50(struct s_1404b3d50_0 *a1)
{
    struct s_1404b3d50_33 *v1;
    uint32_t v2, v3, v26, v32, v39, v46, v58, v67, v76;
    uint64_t v4, v5, v6, v18, v19, v21, v27, v34, v41, v48, v53, v62, v71, v80;
    uint128_t v7, v9, v10, v11, v13, v14, v15;
    void *v8, *v16, *v24, *v25, *v33, *v40, *v47, *v59, *v68, *v77;
    float v12, v17, v20, v22;
    int32_t v23, v29, v30, v36, v37, v43, v44, v50, v51, v55, v56, v60, v61, v64, v65, v69, v70, v73,
        v74, v78, v79, v82, v83;
    struct s_1404b3d50_35 *v28;
    uint8_t v31, v38, v45, v52, v57, v66, v75, v84;
    struct s_1404b3d50_39 *v35;
    struct s_1404b3d50_40 *v42;
    struct s_1404b3d50_41 *v49;
    struct s_1404b3d50_34 *v54;
    struct s_1404b3d50_36 *v63;
    struct s_1404b3d50_37 *v72;
    struct s_1404b3d50_38 *v81;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)(a1->f0x10_64 + 168);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xa4_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if (v3 < a1->f0x1e0_32) {
        return;
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    a1->f0x1e0_32 = v3 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.012207031f) + 1800;
    v6 = sub_1404e2c40(a1->f0x0_32);
    if (v6 == 0) {
        return;
    }
    local_a8 = *(uint128_t *)(v6 + 112);
    sub_144dc3790(&local_a8, &local_78);
    sub_144f2b0e0(&local_88);
    v7 = local_78;
    v8 = *(ptr_u *)&g_14ab56e38;
    v9 = v_fsub32x4(local_88, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (v8 == NULL) {
        v12 = 3.4028235e38f;
    } else {
        local_b8 = *(uint128_t *)(v8 + 112);
        sub_144dc3790(&local_b8, &local_98);
        v13 = v_fsub32x4(local_98, v7);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    }
    v16 = (void *)v1->f0xa8_64;
    v17 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v12);
    if (*(uint64_u *)&g_149f148d8 == 0) {
        v18 = 0;
        v19 = (uint64_t)v2 << 3;
        do {
            v20 = *(float_u *)(v16 + (v18 << 3) + 4);
            if (v20 > 0.0f) {
                if (v20 * v20 > v17) break;
            }
            v18 = v18 + 1;
            v19 = v19 - 8;
        } while (v19 != 0);
    } else {
        v18 = 0;
        v21 = (uint64_t)v2 << 3;
        for (;;) {
            v22 = *(float_u *)(v16 + (v18 << 3));
            if (v22 > 0.0f) {
                if (v22 * v22 > v17) break;
            }
            v18 = v18 + 1;
            if (v21 == 8) break;
            v21 = v21 - 8;
        }
    }
    if (a1->f0x230_32 == (uint32_t)v18) {
        return;
    }
    sub_1417ab090(a1, &g_1463a1f78, (uint32_t)v18);
    v23 = a1->f0x230_32;
    a1->f0x234_32 = v23;
    a1->f0x230_32 = v18;
    if (v23 == -1) {
        return;
    }
    v24 = (void *)sub_1405e8960(a1->f0x0_32);
    v25 = (void *)a1->f0xd0_64;
    v26 = a1->f0xcc_32;
    if (v24 == NULL) {
        if (v26 != 0) {
            v27 = 0;
            do {
                v28 = *(ptr_u *)(v25 + v27);
                if (v28 == NULL) goto continue_1404b4096;
                v29 = v28->f0xc_32;
                v30 = v28->f0x10_32;
                if ((v29 & v30) < 0) goto continue_1404b4096;
                v31 = v29 > -1;
                if ((v31 & (v29 > v23)) == 0) {
                    if ((v31 & (v29 > (int32_t)v18)) == 0) {
                        if (v30 < 0 || !((v30 < v23) ^ (v30 < (int32_t)v18))) goto continue_1404b4096;
                    } else if (v30 >= 0 && v30 < v23) goto continue_1404b4096;
                } else if (v29 > (int32_t)v18 || ((v30 > -1) & (v30 < (int32_t)v18)) != 0) goto continue_1404b4096;
                a1->f0x104_8 = a1->f0x104_8 | 1;
                break;
            continue_1404b4096:
                v27 = v27 + 8;
            } while ((uint64_t)v26 << 3 != v27);
        }
        v32 = a1->f0x10c_32;
        if (v32 != 0) {
            v33 = (void *)a1->f0x110_64;
            v34 = 0;
            do {
                v35 = *(ptr_u *)(v33 + v34);
                if (v35 == NULL) goto continue_1404b43aa;
                v36 = v35->f0xc_32;
                v37 = v35->f0x10_32;
                if ((v36 & v37) < 0) goto continue_1404b43aa;
                v38 = v36 > -1;
                if ((v38 & (v36 > v23)) == 0) {
                    if ((v38 & (v36 > (int32_t)v18)) == 0) {
                        if (v37 < 0 || !((v37 < v23) ^ (v37 < (int32_t)v18))) goto continue_1404b43aa;
                    } else if (v37 >= 0 && v37 < v23) goto continue_1404b43aa;
                } else if (v36 > (int32_t)v18 || ((v37 > -1) & (v37 < (int32_t)v18)) != 0) goto continue_1404b43aa;
                a1->f0x144_8 = a1->f0x144_8 | 1;
                break;
            continue_1404b43aa:
                v34 = v34 + 8;
            } while ((uint64_t)v32 << 3 != v34);
        }
        v39 = a1->f0x14c_32;
        if (v39 != 0) {
            v40 = (void *)a1->f0x150_64;
            v41 = 0;
            do {
                v42 = *(ptr_u *)(v40 + v41);
                if (v42 == NULL) goto continue_1404b4456;
                v43 = v42->f0xc_32;
                v44 = v42->f0x10_32;
                if ((v43 & v44) < 0) goto continue_1404b4456;
                v45 = v43 > -1;
                if ((v45 & (v43 > v23)) == 0) {
                    if ((v45 & (v43 > (int32_t)v18)) == 0) {
                        if (v44 < 0 || !((v44 < v23) ^ (v44 < (int32_t)v18))) goto continue_1404b4456;
                    } else if (v44 >= 0 && v44 < v23) goto continue_1404b4456;
                } else if (v43 > (int32_t)v18 || ((v44 > -1) & (v44 < (int32_t)v18)) != 0) goto continue_1404b4456;
                a1->f0x184_8 = a1->f0x184_8 | 1;
                break;
            continue_1404b4456:
                v41 = v41 + 8;
            } while ((uint64_t)v39 << 3 != v41);
        }
        v46 = a1->f0x18c_32;
        if (v46 == 0) {
            return;
        }
        v47 = (void *)a1->f0x190_64;
        v48 = 0;
        do {
            v49 = *(ptr_u *)(v47 + v48);
            if (v49 == NULL) goto continue_1404b4502;
            v50 = v49->f0xc_32;
            v51 = v49->f0x10_32;
            if ((v50 & v51) < 0) goto continue_1404b4502;
            v52 = v50 > -1;
            if ((v52 & (v50 > v23)) == 0) {
                if ((v52 & (v50 > (int32_t)v18)) == 0) {
                    if (v51 < 0 || !((v51 < v23) ^ (v51 < (int32_t)v18))) goto continue_1404b4502;
                } else if (v51 >= 0 && v51 < v23) goto continue_1404b4502;
            } else if (v50 > (int32_t)v18 || ((v51 > -1) & (v51 < (int32_t)v18)) != 0) goto continue_1404b4502;
            a1->f0x1c4_8 = a1->f0x1c4_8 | 1;
            return;
        continue_1404b4502:
            v48 = v48 + 8;
        } while ((uint64_t)v46 << 3 != v48);
    } else {
        if (v26 != 0) {
            v53 = 0;
            do {
                v54 = *(ptr_u *)(v25 + v53);
                if (v54 == NULL) goto continue_1404b3fed;
                v55 = v54->f0xc_32;
                v56 = v54->f0x10_32;
                if ((v55 & v56) < 0) goto continue_1404b3fed;
                v57 = v55 > -1;
                if ((v57 & (v55 > v23)) == 0) {
                    if ((v57 & (v55 > (int32_t)v18)) == 0) {
                        if (v56 < 0 || !((v56 < v23) ^ (v56 < (int32_t)v18))) goto continue_1404b3fed;
                    } else if (v56 >= 0 && v56 < v23) goto continue_1404b3fed;
                } else if (v55 > (int32_t)v18 || ((v56 > -1) & (v56 < (int32_t)v18)) != 0) goto continue_1404b3fed;
                a1->f0x104_8 = a1->f0x104_8 | 1;
                sub_1405e8a60(v24, 0);
                goto L_b51;
            continue_1404b3fed:
                v53 = v53 + 8;
            } while ((uint64_t)v26 << 3 != v53);
        }
    L_b51:
        v58 = a1->f0x10c_32;
        if (v58 != 0) {
            v59 = (void *)a1->f0x110_64;
            v60 = a1->f0x230_32;
            v61 = a1->f0x234_32;
            v62 = 0;
            do {
                v63 = *(ptr_u *)(v59 + v62);
                if (v63 == NULL) goto continue_1404b415e;
                v64 = v63->f0xc_32;
                v65 = v63->f0x10_32;
                if ((v64 & v65) < 0) goto continue_1404b415e;
                v66 = v64 > -1;
                if ((v66 & (v64 > v61)) == 0) {
                    if ((v66 & (v64 > v60)) == 0) {
                        if (v65 < 0 || !((v65 < v61) ^ (v65 < v60))) goto continue_1404b415e;
                    } else if (v65 >= 0 && v65 < v61) goto continue_1404b415e;
                } else if (v64 > v60 || ((v65 > -1) & (v65 < v60)) != 0) goto continue_1404b415e;
                a1->f0x144_8 = a1->f0x144_8 | 1;
                sub_1405e8a60(v24, 1);
                goto L_b68;
            continue_1404b415e:
                v62 = v62 + 8;
            } while ((uint64_t)v58 << 3 != v62);
        }
    L_b68:
        v67 = a1->f0x14c_32;
        if (v67 != 0) {
            v68 = (void *)a1->f0x150_64;
            v69 = a1->f0x230_32;
            v70 = a1->f0x234_32;
            v71 = 0;
            do {
                v72 = *(ptr_u *)(v68 + v71);
                if (v72 == NULL) goto continue_1404b4222;
                v73 = v72->f0xc_32;
                v74 = v72->f0x10_32;
                if ((v73 & v74) < 0) goto continue_1404b4222;
                v75 = v73 > -1;
                if ((v75 & (v73 > v70)) == 0) {
                    if ((v75 & (v73 > v69)) == 0) {
                        if (v74 < 0 || !((v74 < v70) ^ (v74 < v69))) goto continue_1404b4222;
                    } else if (v74 >= 0 && v74 < v70) goto continue_1404b4222;
                } else if (v73 > v69 || ((v74 > -1) & (v74 < v69)) != 0) goto continue_1404b4222;
                a1->f0x184_8 = a1->f0x184_8 | 1;
                sub_1405e8a60(v24, 2);
                goto L_b85;
            continue_1404b4222:
                v71 = v71 + 8;
            } while ((uint64_t)v67 << 3 != v71);
        }
    L_b85:
        v76 = a1->f0x18c_32;
        if (v76 == 0) {
            return;
        }
        v77 = (void *)a1->f0x190_64;
        v78 = a1->f0x230_32;
        v79 = a1->f0x234_32;
        v80 = 0;
        do {
            v81 = *(ptr_u *)(v77 + v80);
            if (v81 == NULL) goto continue_1404b42e6;
            v82 = v81->f0xc_32;
            v83 = v81->f0x10_32;
            if ((v82 & v83) < 0) goto continue_1404b42e6;
            v84 = v82 > -1;
            if ((v84 & (v82 > v79)) == 0) {
                if ((v84 & (v82 > v78)) == 0) {
                    if (v83 < 0 || !((v83 < v79) ^ (v83 < v78))) goto continue_1404b42e6;
                } else if (v83 >= 0 && v83 < v79) goto continue_1404b42e6;
            } else if (v82 > v78 || ((v83 > -1) & (v83 < v78)) != 0) goto continue_1404b42e6;
            a1->f0x1c4_8 = a1->f0x1c4_8 | 1;
            sub_1405e8a60(v24, 3);
            return;
        continue_1404b42e6:
            v80 = v80 + 8;
        } while ((uint64_t)v76 << 3 != v80);
    }
    return;
}

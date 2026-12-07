#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a4510.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_1453a4510(struct s_1453a4510_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v8, v14, v15, v16, v18, v19, v22, v23, v25, v29, v32, v35, v36, v38,
        v42, v44, v46, v48, v49, v51, v53, v54, v55, v58, v60, v67, v68, v69, v70, v71, v75, v80, v81,
        v83, v84;
    void *v4, *v7, *v9, *v11, *v12, *v13, *v17, *v27, *v28, *v30, *v40, *v41, *v59, *v62, *v64, *v72,
        *v73, *v74;
    uint32_t v10, v61, v63, v76, v77;
    struct s_1453a4510_36 *v20;
    struct s_1453a4510_37 *v21;
    bool v24, v33, v39, v52, v82;
    struct s_1453a4510_45 *v26;
    struct s_1453a4510_38 *v31;
    struct s_1453a4510_39 *v34;
    struct s_1453a4510_40 *v37;
    struct s_1453a4510_41 *v43;
    int64_t v45, v57;
    struct s_1453a4510_42 *v47;
    struct s_1453a4510_43 *v50;
    struct s_1453a4510_44 *v56;
    struct s_1453a4510_32 *v65;
    struct s_1453a4510_33 *v66;
    struct s_1453a4510_34 *v78;
    struct s_1453a4510_35 *v79;
    uint128_t local_308;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (__builtin_expect(!!(a2 < 2), 0)) {
        return;
    }
    local_2f8 = (uint64_t)a1;
    v1 = 0;
    v2 = (uint64_t)local_2c8;
    for (;;) {
        v3 = a2 - v1;
        if (__builtin_expect(!!((int64_t)v3 > 9), 1)) {
            v4 = (void *)a1->f0x20_64;
            v5 = v1 + 1;
            local_2e0 = v2;
            local_2d0 = a2;
            v6 = (v3 >> 1) + v1;
            v7 = *(ptr_u *)(v4 + (v6 >> 4 << 3));
            v8 = v1 >> 4;
            v9 = *(ptr_u *)(v4 + (v8 << 3));
            local_2e8 = v8;
            v10 = (uint32_t)v1 & 0xf;
            local_2d8 = v10;
            v11 = v9 + (v10 << 4);
            local_308 = *(uint128_u *)v11;
            v12 = v7 + (((uint32_t)v6 & 0xf) << 4);
            *(uint128_u *)v11 = *(uint128_u *)v12;
            *(uint128_u *)v12 = local_308;
            a2 = a2 - 1;
            v13 = (void *)a1->f0x20_64;
            v14 = ((uint32_t)v5 & 0xf) << 4;
            v15 = ((uint32_t)a2 & 0xf) << 4;
            v16 = v5 >> 4 << 3;
            v17 = *(ptr_u *)(v13 + v16);
            v18 = a2 >> 4 << 3;
            v19 = *(uint64_u *)(v13 + v18) + v15;
            v20 = *(ptr_u *)v19;
            v21 = *(ptr_u *)(v17 + v14);
            local_2f0 = (uint64_t)v17;
            v22 = v20->f0x0_64;
            v23 = v21->f0x0_64;
            v24 = v22 < v23;
            if (v22 == v23) {
                if (v20->f0x8_64 >= v21->f0x8_64) {
                    v23 = v22;
                    goto L_b19;
                }
            } else if (!v24) goto L_b19;
            v25 = local_2f0 + v14;
            local_308 = *(uint128_u *)v19;
            *(uint128_u *)v19 = *(uint128_u *)v25;
            v26 = (struct s_1453a4510_45 *)local_2f8;
            *(uint128_u *)v25 = local_308;
            v13 = (void *)v26->f0x20_64;
            v27 = *(ptr_u *)(v13 + v16);
            v21 = *(ptr_u *)(v27 + v14);
            local_2f0 = (uint64_t)v27;
            v23 = v21->f0x0_64;
        L_b19:
            v28 = *(ptr_u *)(v13 + (local_2e8 << 3));
            v29 = (uint32_t)local_2d8 << 4;
            v30 = v28 + v29;
            v31 = *(ptr_u *)v30;
            v32 = v31->f0x0_64;
            v33 = v32 < v23;
            if (__builtin_expect(!!(v32 == v23), 1)) {
                if (v31->f0x8_64 < v21->f0x8_64) goto L_1453a4955;
                v32 = v23;
            } else if (v33) goto L_1453a4955;
            v34 = (struct s_1453a4510_39 *)local_2f8;
            goto L_b22;
        L_1453a4955:
            v34 = (struct s_1453a4510_39 *)local_2f8;
            v35 = local_2f0 + v14;
            local_308 = *(uint128_u *)v30;
            *(uint128_u *)v30 = *(uint128_u *)v35;
            *(uint128_u *)v35 = local_308;
            v13 = (void *)v34->f0x20_64;
            v28 = *(ptr_u *)(v13 + (local_2e8 << 3));
            v31 = *(ptr_u *)(v28 + v29);
            v32 = v31->f0x0_64;
        L_b22:
            v36 = *(uint64_u *)(v13 + v18) + v15;
            v37 = *(ptr_u *)v36;
            v38 = v37->f0x0_64;
            if (v38 == v32) {
                v39 = v37->f0x8_64 < v31->f0x8_64;
            } else {
                v39 = v38 < v32;
            }
            if (v39) {
                v40 = v28 + v29;
                local_308 = *(uint128_u *)v36;
                *(uint128_u *)v36 = *(uint128_u *)v40;
                *(uint128_u *)v40 = local_308;
            }
            for (;;) {
                v41 = (void *)v34->f0x20_64;
                v42 = *(uint64_u *)(v41 + (local_2e8 << 3)) + v29;
                v43 = *(ptr_u *)v42;
                v44 = v43->f0x0_64;
                v45 = v5;
                for (;;) {
                    v5 = v45 + 1;
                    v46 = *(uint64_u *)(v41 + (v5 >> 4 << 3)) + (((uint32_t)v5 & 0xf) << 4);
                    v47 = *(ptr_u *)v46;
                    v48 = v47->f0x0_64;
                    if (v48 == v44) {
                        if (v47->f0x8_64 >= v43->f0x8_64) break;
                    } else if (v48 >= v44) break;
                    v45 = v5;
                }
                do {
                    a2 = a2 - 1;
                    v49 = *(uint64_u *)(v41 + (a2 >> 4 << 3)) + (((uint32_t)a2 & 0xf) << 4);
                    v50 = *(ptr_u *)v49;
                    v51 = v50->f0x0_64;
                    if (v44 == v51) {
                        v52 = v43->f0x8_64 < v50->f0x8_64;
                    } else {
                        v52 = v44 < v51;
                    }
                } while (v52);
                if (v45 >= (int64_t)a2) break;
                v34 = (struct s_1453a4510_39 *)local_2f8;
                local_308 = *(uint128_u *)v46;
                *(uint128_u *)v46 = *(uint128_u *)v49;
                *(uint128_u *)v49 = local_308;
            }
            v53 = local_2d0;
            a1 = (struct s_1453a4510_0 *)local_2f8;
            local_308 = *(uint128_u *)v42;
            *(uint128_u *)v42 = *(uint128_u *)v49;
            *(uint128_u *)v49 = local_308;
            if ((int64_t)(a2 - v1) > (int64_t)(v53 - v5)) {
                v54 = v1;
                v1 = v5;
                v5 = v54;
                v55 = a2;
                a2 = v53;
                v53 = v55;
            }
            v56 = (struct s_1453a4510_44 *)local_2e0;
            v56->f0x0_64 = v5;
            v56->f0x8_64 = v53;
            v2 = (uint64_t)v56 + 16;
        } else {
            v57 = v1 + 1;
            if (v57 < (int64_t)a2) {
                v58 = 0;
                do {
                    v59 = (void *)a1->f0x20_64;
                    v60 = v1 + 1;
                    v61 = (uint32_t)v1 & 0xf;
                    v62 = *(ptr_u *)(v59 + (v1 >> 4 << 3));
                    v63 = (uint32_t)v60 & 0xf;
                    v64 = *(ptr_u *)(v59 + (v60 >> 4 << 3));
                    v65 = *(ptr_u *)(v64 + (v63 << 4));
                    v66 = *(ptr_u *)(v62 + (v61 << 4));
                    v67 = v66->f0x0_64;
                    v68 = v65->f0x0_64;
                    if (v68 == v67) {
                        if (v65->f0x8_64 >= v66->f0x8_64) goto continue_b10;
                        v69 = v63;
                        v70 = v61;
                        v71 = v58;
                    } else {
                        if (v68 >= v67) goto continue_b10;
                        v69 = v63;
                        v70 = v61;
                        v71 = v58;
                    }
                    for (;;) {
                        v72 = v64 + (v69 << 4);
                        local_308 = *(uint128_u *)v72;
                        v73 = v62 + (v70 << 4);
                        *(uint128_u *)v72 = *(uint128_u *)v73;
                        *(uint128_u *)v73 = local_308;
                        if (v71 == 0) break;
                        v74 = (void *)a1->f0x20_64;
                        v75 = v1 - 1;
                        v76 = (uint32_t)v1 & 0xf;
                        v77 = (uint32_t)v75 & 0xf;
                        v62 = *(ptr_u *)(v74 + (v75 >> 4 << 3));
                        v64 = *(ptr_u *)(v74 + (v1 >> 4 << 3));
                        v78 = *(ptr_u *)(v62 + (v77 << 4));
                        v79 = *(ptr_u *)(v64 + (v76 << 4));
                        v80 = v78->f0x0_64;
                        v81 = v79->f0x0_64;
                        if (v81 == v80) {
                            v82 = v79->f0x8_64 < v78->f0x8_64;
                        } else {
                            v82 = v81 < v80;
                        }
                        if (!v82) break;
                        v69 = v76;
                        v70 = v77;
                        v71 = v71 + 1;
                        v1 = v75;
                    }
                continue_b10:
                    v83 = v57 + 1;
                    v1 = v57;
                    v57 = v83;
                    v58 = v58 - 1;
                } while ((uint64_t)v57 != a2);
            }
            if (v2 <= (uint64_t)local_2c8) break;
            v84 = v2 - 16;
            a2 = *(uint64_u *)(v2 - 8);
            v1 = *(uint64_u *)v84;
            v2 = v84;
        }
    }
    return;
}

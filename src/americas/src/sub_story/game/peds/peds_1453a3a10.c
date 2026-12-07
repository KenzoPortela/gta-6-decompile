#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a3a10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_1453a3a10(struct s_1453a3a10_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v27, v29,
        v35, v43, v49, v50, v51, v54, v57, v59, v60, v61, v68, v70, v73, v79, v80;
    void *v4, *v15, *v17, *v22, *v28, *v30, *v32, *v36, *v37, *v38, *v41, *v44, *v46, *v53, *v55, *v58,
        *v62, *v63, *v64, *v65, *v69, *v71, *v72, *v74, *v75;
    uint32_t v23, v24, v31, v33, v39, v40, v42, v45, v47, v66, v67, v76, v77;
    bool v25, v34, v48, v78;
    struct s_1453a3a10_32 *v26;
    struct s_1453a3a10_33 *v52;
    int64_t v56;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (__builtin_expect(!!(a2 < 2), 0)) {
        return;
    }
    local_2f0 = (uint64_t)a1;
    v1 = 0;
    v2 = (uint64_t)local_2c8;
    for (;;) {
        v3 = a2 - v1;
        if ((int64_t)v3 > 9) {
            v4 = (void *)a1->f0x20_64;
            local_2d8 = v2;
            v5 = a2 - 1;
            local_2e0 = v1;
            local_2d0 = a2;
            v6 = (v3 >> 1) + v1;
            v7 = v1 >> 4;
            v8 = (uint32_t)v1 & 0xf;
            v9 = (uint32_t)v5 & 0xf;
            local_2e8 = v7;
            v10 = v8 << 3;
            v11 = *(uint64_u *)(v4 + (v7 << 3)) + v10;
            v12 = *(uint64_u *)v11;
            v13 = *(uint64_u *)(v4 + (v6 >> 4 << 3)) + ((uint64_t)((uint32_t)v6 & 0xf) << 3);
            *(uint64_u *)v13 = v12;
            *(uint64_u *)v11 = *(uint64_u *)v13;
            v14 = v1 + 1;
            v15 = (void *)a1->f0x20_64;
            v16 = v14 >> 4 << 3;
            v17 = *(ptr_u *)(v15 + v16);
            v18 = v5 >> 4 << 3;
            v19 = v9 << 3;
            v20 = *(uint64_u *)(v15 + v18) + v19;
            v21 = (uint64_t)((uint32_t)v14 & 0xf) << 3;
            v22 = v17 + v21;
            v23 = *(uint32_u *)v20 & 0xfffffff;
            v24 = *(uint32_u *)v22 & 0xfffffff;
            v25 = v23 < v24;
            if (v23 == v24) {
                if (__builtin_expect(!!((*(uint32_u *)(v20 + 4) & 0xfffffff) >= (*(uint32_u *)(v22 + 4) & 0xfffffff)), 1)) {
                    v26 = (struct s_1453a3a10_32 *)local_2f0;
                    goto L_b19;
                }
            } else if (!v25) {
                v26 = (struct s_1453a3a10_32 *)local_2f0;
                goto L_b19;
            }
            v27 = *(uint64_u *)v20;
            v26 = (struct s_1453a3a10_32 *)local_2f0;
            *(uint64_u *)v22 = v27;
            *(uint64_u *)v20 = *(uint64_u *)v22;
            v15 = (void *)v26->f0x20_64;
            v17 = *(ptr_u *)(v15 + v16);
        L_b19:
            v28 = v17 + v21;
            v29 = local_2e8 << 3;
            v30 = *(ptr_u *)(v15 + v29);
            v31 = *(uint32_u *)v28 & 0xfffffff;
            v32 = v30 + v10;
            v33 = *(uint32_u *)v32 & 0xfffffff;
            if (__builtin_expect(!!(v33 == v31), 0)) {
                v34 = (*(uint32_u *)(v32 + 4) & 0xfffffff) < (*(uint32_u *)(v28 + 4) & 0xfffffff);
            } else {
                v34 = v33 < v31;
            }
            if (v34) {
                v35 = *(uint64_u *)v32;
                *(uint64_u *)v32 = *(uint64_u *)v28;
                *(uint64_u *)v28 = v35;
                v15 = (void *)v26->f0x20_64;
                v30 = *(ptr_u *)(v15 + v29);
            }
            v36 = *(ptr_u *)(v15 + v18);
            v37 = v30 + v10;
            v38 = v36 + v19;
            v39 = *(uint32_u *)v37 & 0xfffffff;
            v40 = *(uint32_u *)v38 & 0xfffffff;
            if (v40 == v39) {
                if ((*(uint32_u *)(v38 + 4) & 0xfffffff) < (*(uint32_u *)(v37 + 4) & 0xfffffff)) goto L_b29;
            } else if (v40 < v39) goto L_b29;
        L_b30:
            v41 = v30 + v10;
            v42 = *(uint32_u *)v41 & 0xfffffff;
            for (;;) {
                v43 = v14 + 1;
                v9 = (uint32_t)v43 & 0xf;
                v36 = *(ptr_u *)(v15 + (v43 >> 4 << 3));
                v44 = v36 + (v9 << 3);
                v45 = *(uint32_u *)v44 & 0xfffffff;
                if (v45 == v42) {
                    if ((*(uint32_u *)(v44 + 4) & 0xfffffff) >= (*(uint32_u *)(v41 + 4) & 0xfffffff)) break;
                } else if (v45 >= v42) break;
                v14 = v43;
            }
            do {
                v5 = v5 - 1;
                v8 = (uint32_t)v5 & 0xf;
                v30 = *(ptr_u *)(v15 + (v5 >> 4 << 3));
                v46 = v30 + (v8 << 3);
                v47 = *(uint32_u *)v46 & 0xfffffff;
                if (v42 == v47) {
                    v48 = (*(uint32_u *)(v41 + 4) & 0xfffffff) < (*(uint32_u *)(v46 + 4) & 0xfffffff);
                } else {
                    v48 = v42 < v47;
                }
            } while (v48);
            if ((int64_t)v14 >= (int64_t)v5) {
                v49 = *(uint64_u *)v41;
                v1 = local_2e0;
                *(uint64_u *)v46 = v49;
                *(uint64_u *)v41 = *(uint64_u *)v46;
                v50 = local_2d0;
                if ((int64_t)(v5 - v1) > (int64_t)(v50 - v43)) {
                    a2 = v50;
                    v50 = v5;
                    v51 = v1;
                    v1 = v43;
                    v43 = v51;
                } else {
                    a2 = v5;
                }
                v52 = (struct s_1453a3a10_33 *)local_2d8;
                a1 = (struct s_1453a3a10_0 *)local_2f0;
                v52->f0x0_64 = v43;
                v52->f0x8_64 = v50;
                v2 = (uint64_t)v52 + 16;
                continue;
            }
            v26 = (struct s_1453a3a10_32 *)local_2f0;
            v14 = v43;
        L_b29:
            v53 = v36 + (v9 << 3);
            v54 = *(uint64_u *)v53;
            v55 = v30 + (v8 << 3);
            *(uint64_u *)v55 = v54;
            *(uint64_u *)v53 = *(uint64_u *)v55;
            v15 = (void *)v26->f0x20_64;
            v30 = *(ptr_u *)(v15 + v29);
            goto L_b30;
        }
        v56 = v1 + 1;
        if (v56 < (int64_t)a2) {
            v57 = 0;
            do {
                v58 = (void *)a1->f0x20_64;
                v59 = v1 + 1;
                v60 = (uint32_t)v1 & 0xf;
                v61 = (uint32_t)v59 & 0xf;
                v62 = *(ptr_u *)(v58 + (v1 >> 4 << 3));
                v63 = *(ptr_u *)(v58 + (v59 >> 4 << 3));
                v64 = v63 + (v61 << 3);
                v65 = v62 + (v60 << 3);
                v66 = *(uint32_u *)v64 & 0xfffffff;
                v67 = *(uint32_u *)v65 & 0xfffffff;
                if (v66 == v67) {
                    if ((*(uint32_u *)(v64 + 4) & 0xfffffff) >= (*(uint32_u *)(v65 + 4) & 0xfffffff)) goto continue_1453a3b38;
                    v68 = v57;
                } else {
                    if (v66 >= v67) goto continue_1453a3b38;
                    v68 = v57;
                }
                for (;;) {
                    v69 = v63 + (v61 << 3);
                    v70 = *(uint64_u *)v69;
                    v71 = v62 + (v60 << 3);
                    *(uint64_u *)v71 = v70;
                    *(uint64_u *)v69 = *(uint64_u *)v71;
                    if (v68 == 0) break;
                    v72 = (void *)a1->f0x20_64;
                    v73 = v1 - 1;
                    v60 = (uint32_t)v73 & 0xf;
                    v62 = *(ptr_u *)(v72 + (v73 >> 4 << 3));
                    v63 = *(ptr_u *)(v72 + (v1 >> 4 << 3));
                    v61 = (uint32_t)v1 & 0xf;
                    v74 = v63 + (v61 << 3);
                    v75 = v62 + (v60 << 3);
                    v76 = *(uint32_u *)v74 & 0xfffffff;
                    v77 = *(uint32_u *)v75 & 0xfffffff;
                    if (v76 == v77) {
                        v78 = (*(uint32_u *)(v74 + 4) & 0xfffffff) < (*(uint32_u *)(v75 + 4) & 0xfffffff);
                    } else {
                        v78 = v76 < v77;
                    }
                    if (!v78) break;
                    v68 = v68 + 1;
                    v1 = v73;
                }
            continue_1453a3b38:
                v79 = v56 + 1;
                v1 = v56;
                v56 = v79;
                v57 = v57 - 1;
            } while ((uint64_t)v56 != a2);
        }
        if (v2 <= (uint64_t)local_2c8) break;
        v80 = v2 - 16;
        a2 = *(uint64_u *)(v2 - 8);
        v1 = *(uint64_u *)v80;
        v2 = v80;
    }
    return;
}

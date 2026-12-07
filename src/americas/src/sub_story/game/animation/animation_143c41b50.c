#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c41b50.h"
#include "americas/src/sub_story/game/animation/animation_143c42f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b750.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4bc90.h"

void sub_143c41b50(void *a1, void *a2)
{
    void *v1, *v2, *v3, *v5, *v19, *v20, *v21, *v23, *v26, *v27, *v28, *v29, *v30, *v32, *v35, *v36, *v39,
        *v41, *v42, *v44, *v47, *v48, *v49, *v50, *v52, *v55, *v56;
    struct s_145a4bc90_0 *v4, *v8;
    uint32_t v6, v24, v33, v40, v45, v53;
    uint64_t v7, v11, v16, v25, v34, v37, v46, v54;
    struct s_143c42f40_1 *v9;
    int64_t v10, v12, v13, v14, v15, v17, v18, v38;
    struct s_145a4bc90_0 *v22;
    struct s_145a4bc90_0 *v31;
    struct s_145a4bc90_0 *v43;
    struct s_145a4bc90_0 *v51;
    uint64_t local_650;
    uint64_t local_648;
    uint8_t local_640[8];
    uint64_t local_638;
    uint64_t local_630;
    uint32_t local_628;
    uint8_t local_620[16];
    uint8_t local_610[1488];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 1513) {
        return;
    }
    local_648 = (uint64_t)a1 + 8;
    do {
        v1 = a2 - 1512;
        v2 = a2 - 1504;
        local_628 = *(uint32_u *)v1;
        *(ptr_u *)&local_620[8] = local_610;
        *(uint64_u *)local_620 = 2;
        sub_143c42f40(local_620, v2);
        *(uint32_u *)v1 = *(uint32_u *)a1;
        if (local_648 != (uint64_t)v2) {
            v3 = a2 - 1496;
            v4 = *(ptr_u *)v3;
            v5 = a2 - 1500;
            v6 = *(uint32_u *)v5;
            if (v6 != 0) {
                v7 = (uint64_t)v6 * 744;
                do {
                    sub_145a4bc90(v4);
                    v4 = (void *)v4 + 744;
                    v7 = v7 - 744;
                } while (v7 != 0);
                v4 = *(ptr_u *)v3;
            }
            v8 = a2 - 1488;
            *(uint32_u *)v5 = 0;
            if (((v4 == NULL) | (v8 == v4)) == 0) {
                sub_144d9c130(v4);
            }
            v9 = (struct s_143c42f40_1 *)local_648;
            *(ptr_u *)v3 = v8;
            *(uint32_u *)v2 = 2;
            sub_143c42f40(v2, v9);
        }
        local_630 = (uint64_t)v1;
        v10 = (uint64_t)v1 - (uint64_t)a1;
        local_638 = v10;
        v11 = (v10 >> 3) * -6539321973219788139;
        v12 = v11 - 1;
        *(uint64_u *)local_640 = v11;
        local_650 = v12;
        v13 = v12 >> 1;
        if (v13 < 1) {
            v14 = 0;
        } else {
            v15 = 0;
            do {
                v16 = v15 << 1;
                v17 = v16 + 2;
                v18 = v16 + 1;
                v14 = *(uint32_u *)(a1 + v17 * 1512) < *(uint32_u *)(a1 + v18 * 1512) ? v18 : v17;
                v19 = a1 + v14 * 1512;
                v20 = a1 + v15 * 1512;
                *(uint32_u *)v20 = *(uint32_u *)v19;
                if (v14 == v15) goto continue_b19;
                v21 = v20 + 16;
                v22 = *(ptr_u *)v21;
                v23 = v20 + 12;
                v24 = *(uint32_u *)v23;
                if (v24 != 0) {
                    v25 = (uint64_t)v24 * 744;
                    do {
                        sub_145a4bc90(v22);
                        v22 = (void *)v22 + 744;
                        v25 = v25 - 744;
                    } while (v25 != 0);
                    v22 = *(ptr_u *)v21;
                }
                v26 = v20 + 24;
                *(uint32_u *)v23 = 0;
                if (((v22 == NULL) | (v26 == v22)) == 0) {
                    sub_144d9c130(v22);
                }
                v27 = v20 + 8;
                *(ptr_u *)v21 = v26;
                *(uint32_u *)v27 = 2;
                sub_143c42f40(v27, v19 + 8);
            continue_b19:
                v15 = v14;
            } while (v15 < v13);
        }
        if ((*(uint8_t *)local_640 & 1) == 0 && v14 == v13) {
            v14 = local_650;
            v28 = a1 + v14 * 1512;
            v29 = a1 + v13 * 1512;
            *(uint32_u *)v29 = *(uint32_u *)v28;
            if (v14 != v13) {
                v30 = v29 + 16;
                v31 = *(ptr_u *)v30;
                v32 = v29 + 12;
                v33 = *(uint32_u *)v32;
                if (v33 != 0) {
                    v34 = (uint64_t)v33 * 744;
                    do {
                        sub_145a4bc90(v31);
                        v31 = (void *)v31 + 744;
                        v34 = v34 - 744;
                    } while (v34 != 0);
                    v31 = *(ptr_u *)v30;
                }
                v35 = v29 + 24;
                *(uint32_u *)v32 = 0;
                if (((v31 == NULL) | (v35 == v31)) == 0) {
                    sub_144d9c130(v31);
                }
                v36 = v29 + 8;
                *(ptr_u *)v30 = v35;
                *(uint32_u *)v36 = 2;
                sub_143c42f40(v36, v28 + 8);
                v14 = local_650;
            }
        }
        if (v14 >= 1) {
            for (;;) {
                v37 = v14 - 1;
                v38 = v37 >> 1;
                v39 = a1 + v38 * 1512;
                v40 = *(uint32_u *)v39;
                if (v40 >= local_628) break;
                v41 = a1 + v14 * 1512;
                *(uint32_u *)v41 = v40;
                if (v38 == v14) goto continue_b40;
                v42 = v41 + 16;
                v43 = *(ptr_u *)v42;
                v44 = v41 + 12;
                v45 = *(uint32_u *)v44;
                if (v45 != 0) {
                    v46 = (uint64_t)v45 * 744;
                    do {
                        sub_145a4bc90(v43);
                        v43 = (void *)v43 + 744;
                        v46 = v46 - 744;
                    } while (v46 != 0);
                    v43 = *(ptr_u *)v42;
                }
                v47 = v41 + 24;
                *(uint32_u *)v44 = 0;
                if (((v43 == NULL) | (v47 == v43)) == 0) {
                    sub_144d9c130(v43);
                }
                v48 = v41 + 8;
                *(ptr_u *)v42 = v47;
                *(uint32_u *)v48 = 2;
                sub_143c42f40(v48, v39 + 8);
            continue_b40:
                if (v37 <= 1) {
                    v14 = 0;
                    break;
                }
                v14 = v38;
            }
        }
        v49 = a1 + v14 * 1512;
        *(uint32_u *)v49 = local_628;
        if ((void *)&local_628 == v49) goto continue_b50;
        v50 = v49 + 16;
        v51 = *(ptr_u *)v50;
        v52 = v49 + 12;
        v53 = *(uint32_u *)v52;
        if (v53 != 0) {
            v54 = (uint64_t)v53 * 744;
            do {
                sub_145a4bc90(v51);
                v51 = (void *)v51 + 744;
                v54 = v54 - 744;
            } while (v54 != 0);
            v51 = *(ptr_u *)v50;
        }
        v55 = v49 + 24;
        *(uint32_u *)v52 = 0;
        if (((v51 == NULL) | (v55 == v51)) == 0) {
            sub_144d9c130(v51);
        }
        v56 = v49 + 8;
        *(ptr_u *)v50 = v55;
        *(uint32_u *)v56 = 2;
        sub_143c42f40(v56, local_620);
    continue_b50:
        sub_145a4b960(local_620);
        a2 = (void *)local_630;
    } while ((int64_t)local_638 > 1512);
    return;
}

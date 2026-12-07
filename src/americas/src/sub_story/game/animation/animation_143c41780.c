#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c41780.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_143c42f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b750.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4bc90.h"

void sub_143c41780(void *a1, void *a2)
{
    int64_t v1, v2, v4, v7, v9, v11, v12, v22, v31;
    uint64_t v3, v10, v19, v23, v27, v39, v47;
    void *v5, *v6, *v8, *v13, *v14, *v15, *v17, *v20, *v21, *v28, *v32, *v34, *v35, *v37, *v40, *v41,
        *v42, *v43, *v45, *v48, *v49;
    struct s_145a4bc90_0 *v16;
    uint32_t v18, v26, v33, v38, v46;
    struct s_143c41780_32 *v24;
    struct s_145a4bc90_0 *v25;
    struct s_143c42f40_0 *v29;
    struct s_143c42f40_1 *v30;
    struct s_145a4bc90_0 *v36;
    struct s_145a4bc90_0 *v44;
    uint64_t local_670;
    uint64_t local_668;
    uint64_t local_660;
    uint8_t local_658[8];
    uint64_t local_650;
    uint64_t local_648;
    uint64_t local_640;
    uint64_t local_638;
    uint64_t local_630;
    uint32_t local_628;
    uint8_t local_620[16];
    uint8_t local_610[1488];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6539321973219788139;
    *(uint64_u *)local_658 = v1;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = *(uint64_u *)local_658 - 1;
    local_660 = v3;
    v4 = v3 >> 1;
    v5 = a1 + v3 * 1512;
    local_640 = (uint64_t)v5 + 8;
    local_630 = (uint64_t)v5;
    v6 = a1 + v4 * 1512;
    local_638 = (uint64_t)v6;
    local_648 = (uint64_t)v6 + 8;
    local_668 = (uint64_t)v6 + 24;
    do {
        v7 = v2 - 1;
        v8 = a1 + v7 * 1512;
        local_628 = *(uint32_u *)v8;
        *(ptr_u *)&local_620[8] = local_610;
        *(uint64_u *)local_620 = 2;
        sub_143c42f40(local_620, v8 + 8);
        local_650 = v7;
        local_670 = v2;
        if (v2 <= v4) {
            v9 = local_650;
            do {
                v10 = v9 << 1;
                v11 = v10 + 2;
                v12 = v10 + 1;
                v7 = *(uint32_u *)(a1 + v11 * 1512) < *(uint32_u *)(a1 + v12 * 1512) ? v12 : v11;
                v13 = a1 + v7 * 1512;
                v14 = a1 + v9 * 1512;
                *(uint32_u *)v14 = *(uint32_u *)v13;
                if (v7 == v9) goto continue_b12;
                v15 = v14 + 16;
                v16 = *(ptr_u *)v15;
                v17 = v14 + 12;
                v18 = *(uint32_u *)v17;
                if (v18 != 0) {
                    v19 = (uint64_t)v18 * 744;
                    do {
                        sub_145a4bc90(v16);
                        v16 = (void *)v16 + 744;
                        v19 = v19 - 744;
                    } while (v19 != 0);
                    v16 = *(ptr_u *)v15;
                }
                v20 = v14 + 24;
                *(uint32_u *)v17 = 0;
                if (((v16 == NULL) | (v20 == v16)) == 0) {
                    sub_144d9c130(v16);
                }
                v21 = v14 + 8;
                *(ptr_u *)v15 = v20;
                *(uint32_u *)v21 = 2;
                sub_143c42f40(v21, v13 + 8);
            continue_b12:
                v9 = v7;
            } while (v9 < v4);
        }
        if ((*(uint8_t *)local_658 & 1) != 0) {
            v22 = local_670;
        } else {
            v22 = local_670;
            if (v7 == v4) {
                v23 = local_660;
                v24 = (struct s_143c41780_32 *)local_638;
                v24->f0x0_32 = *(uint32_u *)local_630;
                if (v23 != 0) {
                    v25 = (struct s_145a4bc90_0 *)v24->f0x10_64;
                    v26 = v24->f0xc_32;
                    if (v26 != 0) {
                        v27 = (uint64_t)v26 * 744;
                        do {
                            sub_145a4bc90(v25);
                            v25 = (void *)v25 + 744;
                            v27 = v27 - 744;
                        } while (v27 != 0);
                        v25 = (struct s_145a4bc90_0 *)v24->f0x10_64;
                    }
                    v28 = (void *)local_668;
                    v24->f0xc_32 = 0;
                    if (((v25 == NULL) | (v28 == v25)) == 0) {
                        sub_144d9c130(v25);
                    }
                    v29 = (struct s_143c42f40_0 *)local_648;
                    v30 = (struct s_143c42f40_1 *)local_640;
                    v24->f0x10_64 = local_668;
                    v24->f0x8_32 = 2;
                    sub_143c42f40(v29, v30);
                    v7 = local_660;
                    v22 = local_670;
                } else {
                    v7 = 0;
                }
            }
        }
        if (v7 >= v22) {
            for (;;) {
                v31 = (v7 - 1) >> 1;
                v32 = a1 + v31 * 1512;
                v33 = *(uint32_u *)v32;
                if (v33 >= local_628) break;
                v34 = a1 + v7 * 1512;
                *(uint32_u *)v34 = v33;
                if (v31 == v7) goto continue_b36;
                v35 = v34 + 16;
                v36 = *(ptr_u *)v35;
                v37 = v34 + 12;
                v38 = *(uint32_u *)v37;
                if (v38 != 0) {
                    v39 = (uint64_t)v38 * 744;
                    do {
                        sub_145a4bc90(v36);
                        v36 = (void *)v36 + 744;
                        v39 = v39 - 744;
                    } while (v39 != 0);
                    v36 = *(ptr_u *)v35;
                }
                v40 = v34 + 24;
                *(uint32_u *)v37 = 0;
                if (((v36 == NULL) | (v40 == v36)) == 0) {
                    sub_144d9c130(v36);
                }
                v41 = v34 + 8;
                *(ptr_u *)v35 = v40;
                *(uint32_u *)v41 = 2;
                sub_143c42f40(v41, v32 + 8);
                v22 = local_670;
            continue_b36:
                if (v31 < v22) {
                    v7 = v31;
                    break;
                }
                v7 = v31;
            }
        }
        v42 = a1 + v7 * 1512;
        *(uint32_u *)v42 = local_628;
        if ((void *)&local_628 == v42) goto continue_b45;
        v43 = v42 + 16;
        v44 = *(ptr_u *)v43;
        v45 = v42 + 12;
        v46 = *(uint32_u *)v45;
        if (v46 != 0) {
            v47 = (uint64_t)v46 * 744;
            do {
                sub_145a4bc90(v44);
                v44 = (void *)v44 + 744;
                v47 = v47 - 744;
            } while (v47 != 0);
            v44 = *(ptr_u *)v43;
        }
        v48 = v42 + 24;
        *(uint32_u *)v45 = 0;
        if (((v44 == NULL) | (v48 == v44)) == 0) {
            sub_144d9c130(v44);
        }
        v49 = v42 + 8;
        *(ptr_u *)v43 = v48;
        *(uint32_u *)v49 = 2;
        sub_143c42f40(v49, local_620);
    continue_b45:
        sub_145a4b960(local_620);
        v2 = local_650;
    } while ((int64_t)local_670 > 1);
    return;
}

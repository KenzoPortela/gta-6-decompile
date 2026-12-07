#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d98bc0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"

void sub_144d98bc0(struct s_144d98bc0_0 *a1, int64_t a2, int64_t a3)
{
    uint64_t v1, v2, v4, v5, v9, v10, v11, v18, v19, v20, v30, v35, v56, v57;
    int64_t v3, v17, v24, v25, v49;
    void *v6, *v7, *v12, *v13, *v14, *v15, *v16, *v21, *v22, *v23, *v26, *v27, *v28, *v31, *v33, *v34,
        *v36, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v51, *v52, *v53, *v54, *v55;
    uint32_t v8, v29, v32, v37, v38, v48;
    struct s_144d98bc0_32 *v50;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint8_t local_2b8[640];

    if ((uint64_t)(a3 - a2) <= 1) {
        return;
    }
    v1 = (uint64_t)local_2b8;
    for (;;) {
        v2 = a3 - a2;
        if (__builtin_expect(!!((int64_t)v2 < 10), 0)) {
            v3 = a2 + 1;
            if (v3 < a3) {
                v4 = 0xffffffffffffffff;
                v5 = (a2 << 2) + (a2 << 3);
                do {
                    v6 = (void *)a1->f0x378_64;
                    v7 = v6 + a2 * 12;
                    v8 = *(uint32_u *)(v7 + 12);
                    v9 = v5;
                    v10 = v4;
                    while (v8 < *(uint32_u *)v7) {
                        v11 = v10;
                        v12 = v6 + v9;
                        v13 = v12 + 20;
                        v10 = v11 + 1;
                        local_2c0 = *(uint32_u *)v13;
                        v14 = v12 + 12;
                        *(uint64_u *)v14 = *(uint64_u *)v12;
                        local_2c8 = *(uint64_u *)v14;
                        v15 = v12 + 8;
                        *(uint32_u *)v13 = *(uint32_u *)v15;
                        *(uint64_u *)v12 = local_2c8;
                        *(uint32_u *)v15 = local_2c0;
                        if (v11 == -1) break;
                        v6 = (void *)a1->f0x378_64;
                        v16 = v6 + v9;
                        v7 = v16 - 12;
                        v8 = *(uint32_u *)v16;
                        v9 = v9 - 12;
                    }
                    v17 = v3 + 1;
                    a2 = v3;
                    v3 = v17;
                    v4 = v4 - 1;
                    v5 = v5 + 12;
                } while (v3 != a3);
            }
            if (v1 <= (uint64_t)local_2b8) break;
            v18 = v1 - 16;
            a3 = *(uint64_u *)(v1 - 8);
            a2 = *(uint64_u *)v18;
            v1 = v18;
        } else {
            v19 = (a2 << 2) + (a2 << 3);
            v20 = a1->f0x378_64 + v19;
            v21 = (void *)(v20 + 8);
            local_2c0 = *(uint32_u *)v21;
            local_2c8 = *(uint64_u *)v20;
            v22 = (void *)(v20 + (((v2 >> 1) + (v2 & 0xfffffffffffffffe)) << 2));
            v23 = v22 + 8;
            *(uint32_u *)v21 = *(uint32_u *)v23;
            *(uint64_u *)v20 = *(uint64_u *)v22;
            *(uint32_u *)v23 = local_2c0;
            *(uint64_u *)v22 = local_2c8;
            v24 = a3 - 1;
            v25 = a2 + 1;
            v26 = (void *)a1->f0x378_64;
            v27 = v26 + v19;
            v28 = v27 + 12;
            v29 = *(uint32_u *)v28;
            v30 = v24 * 12;
            v31 = v26 + v30;
            if (*(uint32_u *)v31 >= v29) {
                v32 = v29;
            } else {
                v33 = v31 + 8;
                local_2c0 = *(uint32_u *)v33;
                local_2c8 = *(uint64_u *)v31;
                v34 = v27 + 20;
                *(uint32_u *)v33 = *(uint32_u *)v34;
                *(uint64_u *)v31 = *(uint64_u *)v28;
                *(uint32_u *)v34 = local_2c0;
                *(uint64_u *)v28 = local_2c8;
                v26 = (void *)a1->f0x378_64;
                v32 = *(uint32_u *)(v26 + v25 * 12);
            }
            v35 = a2 * 12;
            v36 = v26 + v35;
            v37 = *(uint32_u *)v36;
            if (v37 >= v32) {
                v38 = v37;
            } else {
                v39 = v36 + 8;
                local_2c0 = *(uint32_u *)v39;
                local_2c8 = *(uint64_u *)v36;
                v40 = v26 + v25 * 12;
                v41 = v40 + 8;
                *(uint32_u *)v39 = *(uint32_u *)v41;
                *(uint64_u *)v36 = *(uint64_u *)v40;
                *(uint32_u *)v41 = local_2c0;
                *(uint64_u *)v40 = local_2c8;
                v26 = (void *)a1->f0x378_64;
                v38 = *(uint32_u *)(v26 + v35);
            }
            v42 = v26 + v30;
            if (*(uint32_u *)v42 < v38) {
                v43 = v42 + 8;
                local_2c0 = *(uint32_u *)v43;
                local_2c8 = *(uint64_u *)v42;
                v44 = v26 + v35;
                v45 = v44 + 8;
                *(uint32_u *)v43 = *(uint32_u *)v45;
                *(uint64_u *)v42 = *(uint64_u *)v44;
                *(uint32_u *)v45 = local_2c0;
                *(uint64_u *)v44 = local_2c8;
            }
            for (;;) {
                v46 = (void *)a1->f0x378_64;
                v47 = v46 + v35;
                v48 = *(uint32_u *)v47;
                v49 = v25;
                v50 = v46 + v25 * 12;
                for (;;) {
                    v25 = v49 + 1;
                    if (v50->f0xc_32 < v48) {
                        v49 = v25;
                        v50 = (void *)v50 + 12;
                    } else {
                        break;
                    }
                }
                v51 = v46 + v24 * 12;
                for (;;) {
                    v24 = v24 - 1;
                    v52 = v51 - 12;
                    if (v48 < *(uint32_u *)v52) {
                        v51 = v52;
                    } else {
                        break;
                    }
                }
                if (v49 >= v24) break;
                local_2c0 = v50->f0x14_32;
                local_2c8 = v50->f0xc_64;
                v53 = v51 - 4;
                v50->f0x14_32 = *(uint32_u *)v53;
                v50->f0xc_64 = *(uint64_u *)v52;
                *(uint32_u *)v53 = local_2c0;
                *(uint64_u *)v52 = local_2c8;
            }
            v54 = v47 + 8;
            local_2c0 = *(uint32_u *)v54;
            local_2c8 = *(uint64_u *)v47;
            v55 = v51 - 4;
            *(uint32_u *)v54 = *(uint32_u *)v55;
            *(uint64_u *)v47 = *(uint64_u *)v52;
            *(uint32_u *)v55 = local_2c0;
            *(uint64_u *)v52 = local_2c8;
            if (v24 - a2 <= a3 - v25) {
                v56 = a3;
                a3 = v24;
                v24 = v56;
            } else {
                v57 = a2;
                a2 = v25;
                v25 = v57;
            }
            *(uint64_u *)v1 = v25;
            *(uint64_u *)(v1 + 8) = v24;
            v1 = v1 + 16;
        }
    }
    return;
}

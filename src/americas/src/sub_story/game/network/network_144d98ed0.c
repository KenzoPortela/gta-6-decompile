#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d98ed0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"

void sub_144d98ed0(struct s_144d98ed0_0 *a1, int64_t a2, int64_t a3)
{
    uint64_t v1, v2, v4, v5, v10, v11, v12, v19, v20, v21, v31, v34, v56, v57;
    int64_t v3, v18, v25, v26, v49;
    void *v6, *v7, *v13, *v14, *v15, *v16, *v17, *v22, *v23, *v24, *v27, *v29, *v30, *v32, *v33, *v36,
        *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v48, *v50, *v51, *v52, *v53, *v54,
        *v55;
    float v8, v9, v28, v35, v47;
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
                    v8 = *(float_u *)(v7 + 8);
                    v9 = *(float_u *)(v7 + 20);
                    v10 = v5;
                    v11 = v4;
                    while (v8 > v9) {
                        v12 = v11;
                        v13 = v6 + v10;
                        v14 = v13 + 20;
                        v11 = v12 + 1;
                        local_2c0 = *(uint32_u *)v14;
                        v15 = v13 + 12;
                        *(uint64_u *)v15 = *(uint64_u *)v13;
                        local_2c8 = *(uint64_u *)v15;
                        v16 = v13 + 8;
                        *(uint32_u *)v14 = *(uint32_u *)v16;
                        *(uint64_u *)v13 = local_2c8;
                        *(uint32_u *)v16 = local_2c0;
                        if (v12 == -1) break;
                        v6 = (void *)a1->f0x378_64;
                        v17 = v6 + v10;
                        v8 = *(float_u *)(v17 - 4);
                        v9 = *(float_u *)(v17 + 8);
                        v10 = v10 - 12;
                    }
                    v18 = v3 + 1;
                    a2 = v3;
                    v3 = v18;
                    v4 = v4 - 1;
                    v5 = v5 + 12;
                } while (v3 != a3);
            }
            if (v1 <= (uint64_t)local_2b8) break;
            v19 = v1 - 16;
            a3 = *(uint64_u *)(v1 - 8);
            a2 = *(uint64_u *)v19;
            v1 = v19;
        } else {
            v20 = (a2 << 2) + (a2 << 3);
            v21 = a1->f0x378_64 + v20;
            v22 = (void *)(v21 + 8);
            local_2c0 = *(uint32_u *)v22;
            local_2c8 = *(uint64_u *)v21;
            v23 = (void *)(v21 + (((v2 >> 1) + (v2 & 0xfffffffffffffffe)) << 2));
            v24 = v23 + 8;
            *(uint32_u *)v22 = *(uint32_u *)v24;
            *(uint64_u *)v21 = *(uint64_u *)v23;
            *(uint32_u *)v24 = local_2c0;
            *(uint64_u *)v23 = local_2c8;
            v25 = a3 - 1;
            v26 = a2 + 1;
            v27 = (void *)a1->f0x378_64;
            v28 = *(float_u *)(v27 + v20 + 20);
            if (v28 > *(float_u *)(v27 + a3 * 12 - 4)) {
                v29 = v27 + v25 * 12;
                v30 = v29 + 8;
                v31 = (v26 << 2) + (v26 << 3);
                local_2c0 = *(uint32_u *)v30;
                local_2c8 = *(uint64_u *)v29;
                v32 = v27 + v31;
                v33 = v32 + 8;
                *(uint32_u *)v30 = *(uint32_u *)v33;
                *(uint64_u *)v29 = *(uint64_u *)v32;
                *(uint32_u *)v33 = local_2c0;
                *(uint64_u *)v32 = local_2c8;
                v27 = (void *)a1->f0x378_64;
                v28 = *(float_u *)(v27 + v31 + 8);
            }
            v34 = a2 * 12;
            v35 = *(float_u *)(v27 + v34 + 8);
            if (v28 > v35) {
                v36 = v27 + v20;
                v37 = v36 + 8;
                local_2c0 = *(uint32_u *)v37;
                local_2c8 = *(uint64_u *)v36;
                v38 = v27 + v26 * 12;
                v39 = v38 + 8;
                *(uint32_u *)v37 = *(uint32_u *)v39;
                *(uint64_u *)v36 = *(uint64_u *)v38;
                *(uint32_u *)v39 = local_2c0;
                *(uint64_u *)v38 = local_2c8;
                v27 = (void *)a1->f0x378_64;
                v35 = *(float_u *)(v27 + v20 + 8);
            }
            v40 = v27 + v25 * 12;
            v41 = v40 + 8;
            if (v35 > *(float_u *)v41) {
                local_2c0 = *(uint32_u *)v41;
                local_2c8 = *(uint64_u *)v40;
                v42 = v27 + v34;
                v43 = v42 + 8;
                *(uint32_u *)v41 = *(uint32_u *)v43;
                *(uint64_u *)v40 = *(uint64_u *)v42;
                *(uint32_u *)v43 = local_2c0;
                *(uint64_u *)v42 = local_2c8;
            }
            for (;;) {
                v44 = (void *)a1->f0x378_64;
                v45 = v44 + v34;
                v46 = v45 + 8;
                v47 = *(float_u *)v46;
                v48 = v44 + v26 * 12 + 20;
                v49 = v26;
                for (;;) {
                    v26 = v49 + 1;
                    if (v47 > *(float_u *)v48) {
                        v48 = v48 + 12;
                        v49 = v26;
                    } else {
                        break;
                    }
                }
                v50 = v44 + v25 * 12 - 4;
                for (;;) {
                    v25 = v25 - 1;
                    if (*(float_u *)v50 > v47) {
                        v50 = v50 - 12;
                    } else {
                        break;
                    }
                }
                v51 = v44 + v25 * 12;
                if (v49 >= v25) break;
                v52 = v44 + v26 * 12;
                v53 = v52 + 8;
                local_2c8 = *(uint64_u *)v52;
                local_2c0 = *(uint32_u *)v53;
                v54 = v51 + 8;
                *(uint32_u *)v53 = *(uint32_u *)v54;
                *(uint64_u *)v52 = *(uint64_u *)v51;
                *(uint32_u *)v54 = local_2c0;
                *(uint64_u *)v51 = local_2c8;
            }
            local_2c0 = *(uint32_u *)v46;
            local_2c8 = *(uint64_u *)v45;
            v55 = v51 + 8;
            *(uint32_u *)v46 = *(uint32_u *)v55;
            *(uint64_u *)v45 = *(uint64_u *)v51;
            *(uint32_u *)v55 = local_2c0;
            *(uint64_u *)v51 = local_2c8;
            if (v25 - a2 <= a3 - v26) {
                v56 = a3;
                a3 = v25;
                v25 = v56;
            } else {
                v57 = a2;
                a2 = v26;
                v26 = v57;
            }
            *(uint64_u *)v1 = v26;
            *(uint64_u *)(v1 + 8) = v25;
            v1 = v1 + 16;
        }
    }
    return;
}

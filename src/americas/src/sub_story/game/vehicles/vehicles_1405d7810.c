#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7810.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

int8_t sub_1405d7810(struct s_1405d7810_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v3, v49;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v16, v19, v20, v21, v23, v24, v26, v28, v31, v38, v41, v44,
        v47, v53, v54;
    uint16_t v6, v15, v35, v37;
    uint64_t v8, v10, v22, v29, v30, v33, v36, v42, v43, v45, v46, v50, v52;
    void *v13, *v14, *v17, *v18, *v25, *v27, *v32, *v34, *v39, *v40, *v48, *v51, *v55, *v56;

    v1 = a5;
    v2 = a1->f0x0_32 - a1->f0x4_32;
    v3 = v1;
    v4 = ((uint32_t)a4 * a3) << (v1 & 0x1f);
    if (v2 < v4) {
        return v2 >= v4;
    }
    v5 = a4 + 0xffff;
    v6 = a2 + 1;
    v7 = a2 + 2;
    if (__builtin_expect(!!((int32_t)a4 < 3), 1)) {
        v8 = -a3;
        v9 = (uint32_t)a4 - 1;
        v10 = 1;
        v11 = v7;
        for (;;) {
            v12 = a1->f0x4_32;
            v13 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v12 + 1;
            v14 = v13 + ((uint64_t)v12 << 4);
            *(uint32_u *)v14 = 0;
            *(uint16_u *)(v14 + 4) = a2;
            *(uint16_u *)(v14 + 6) = v11;
            v15 = ((uint32_t)v10 == a3 ? 0 : (uint32_t)v10) * v5 + v7;
            *(uint16_u *)(v14 + 8) = v15;
            *(uint32_u *)(v14 + 10) = 0xffffffff;
            *(uint16_u *)(v14 + 14) = 0xffff;
            v16 = a1->f0x4_32;
            a1->f0x4_32 = v16 + 1;
            v17 = (void *)a1->f0x8_64;
            v18 = v17 + ((uint64_t)v16 << 4);
            *(uint32_u *)v18 = 0;
            *(uint16_u *)(v18 + 4) = v6;
            *(uint16_u *)(v18 + 6) = v15;
            *(uint16_u *)(v18 + 8) = v11;
            *(uint32_u *)(v18 + 10) = 0xffffffff;
            *(uint16_u *)(v18 + 14) = 0xffff;
            if ((uint32_t)(v8 + v10 + 1) == 1) {
                return v2 >= v4;
            }
            v10 = (uint32_t)v10 + 1;
            v11 = v11 + v9;
        }
    }
    v19 = a4 - 2;
    v20 = (uint16_t)((uint32_t)a4 - 1);
    v21 = 0;
    v22 = a2;
    do {
        v23 = v21 + 1;
        v24 = a1->f0x4_32;
        v25 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v24 + 1;
        v26 = v23 == a3 ? 0 : v23;
        v27 = v25 + ((uint64_t)v24 << 4);
        *(uint32_u *)v27 = 0;
        *(uint16_u *)(v27 + 4) = a2;
        *(uint16_u *)(v27 + 6) = v21 * v5 + v7;
        *(uint16_u *)(v27 + 8) = v26 * v5 + v7;
        *(uint32_u *)(v27 + 10) = 0xffffffff;
        *(uint16_u *)(v27 + 14) = 0xffff;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v28 = v26 * v20;
            v29 = (uint16_t)(a2 + v28);
            v30 = 0;
            do {
                v31 = a1->f0x4_32;
                v33 = v22 + v30;
                v32 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v31 + 1;
                v34 = v32 + ((uint64_t)v31 << 4);
                *(uint32_u *)v34 = 0;
                v35 = v33 + 2;
                *(uint16_u *)(v34 + 4) = v35;
                *(uint16_u *)(v34 + 6) = v33 + 3;
                v36 = v29 + v30;
                v37 = v36 + 3;
                *(uint16_u *)(v34 + 8) = v37;
                *(uint32_u *)(v34 + 10) = 0xffffffff;
                *(uint16_u *)(v34 + 14) = 0xffff;
                v38 = a1->f0x4_32;
                v39 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v38 + 1;
                v40 = v39 + ((uint64_t)v38 << 4);
                *(uint32_u *)v40 = 0;
                *(uint16_u *)(v40 + 4) = v35;
                *(uint16_u *)(v40 + 6) = v37;
                v41 = (uint32_t)v30 + 1;
                *(uint16_u *)(v40 + 8) = v36 + 2;
                *(uint32_u *)(v40 + 10) = 0xffffffff;
                *(uint16_u *)(v40 + 14) = 0xffff;
                v30 = v41;
            } while (v19 != v41);
            v42 = v41;
            v43 = v28 + (uint32_t)a2;
        } else {
            v44 = v26 * v20;
            v45 = (uint16_t)(a2 + v44);
            v46 = 0;
            do {
                v47 = a1->f0x4_32;
                v48 = (void *)a1->f0x8_64;
                v49 = (v3 & 0xf8) | 5;
                v3 = v49;
                a1->f0x4_32 = v47 + 1;
                v50 = v22 + v46;
                v51 = v48 + ((uint64_t)v47 << 4);
                *(uint8_t *)(v51 + 3) = v49;
                *(uint16_u *)(v51 + 4) = v50 + 2;
                *(uint16_u *)(v51 + 6) = v50 + 3;
                v52 = v45 + v46;
                *(uint16_u *)(v51 + 8) = v52 + 3;
                v53 = (uint32_t)v46 + 1;
                *(uint16_u *)(v51 + 10) = v52 + 2;
                v46 = v53;
            } while (v19 != v53);
            v42 = v53;
            v43 = v44 + (uint32_t)a2;
        }
        v54 = a1->f0x4_32;
        v55 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v54 + 1;
        v56 = v55 + ((uint64_t)v54 << 4);
        *(uint32_u *)v56 = 0;
        *(uint16_u *)(v56 + 4) = v6;
        *(uint16_u *)(v56 + 6) = v42 + v43 + 2;
        *(uint16_u *)(v56 + 8) = v22 + v42 + 2;
        *(uint32_u *)(v56 + 10) = 0xffffffff;
        *(uint16_u *)(v56 + 14) = 0xffff;
        v21 = v23;
        v22 = (uint32_t)v22 + v20;
    } while (v21 != a3);
    return v2 >= v4;
}

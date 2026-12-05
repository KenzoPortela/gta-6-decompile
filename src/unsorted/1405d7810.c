#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d7810.h"
#include "unsorted/140003fc0.h"

int8_t sub_1405d7810(struct s_1405d7810_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v19, v45;
    uint32_t v2, v3, v4, v6, v8, v9, v13, v16, v17, v18, v21, v22, v24, v26, v28, v35, v38, v41, v43,
        v49, v50;
    uint16_t v5, v12, v32, v34;
    uint64_t v7, v20, v27, v30, v33, v39, v40, v42, v46, v48;
    void *v10, *v11, *v14, *v15, *v23, *v25, *v29, *v31, *v36, *v37, *v44, *v47, *v51, *v52;

    v1 = a5;
    v2 = a1->f0x0_32 - a1->f0x4_32;
    v3 = ((uint32_t)a4 * a3) << (v1 & 0x1f);
    if (v2 < v3) {
        return v2 >= v3;
    }
    v4 = a4 + 0xffff;
    v5 = a2 + 1;
    v6 = a2 + 2;
    if ((int32_t)a4 < 3) {
        v7 = 1;
        v8 = v6;
        for (;;) {
            v9 = a1->f0x4_32;
            v10 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v9 + 1;
            v11 = v10 + ((uint64_t)v9 << 4);
            *(uint32_u *)v11 = 0;
            *(uint16_u *)(v11 + 4) = a2;
            *(uint16_u *)(v11 + 6) = v8;
            v12 = ((uint32_t)v7 == a3 ? 0 : (uint32_t)v7) * v4 + v6;
            *(uint16_u *)(v11 + 8) = v12;
            *(uint32_u *)(v11 + 10) = 0xffffffff;
            *(uint16_u *)(v11 + 14) = 0xffff;
            v13 = a1->f0x4_32;
            v14 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v13 + 1;
            v15 = v14 + ((uint64_t)v13 << 4);
            *(uint32_u *)v15 = 0;
            *(uint16_u *)(v15 + 4) = v5;
            *(uint16_u *)(v15 + 6) = v12;
            *(uint16_u *)(v15 + 8) = v8;
            *(uint32_u *)(v15 + 10) = 0xffffffff;
            *(uint16_u *)(v15 + 14) = 0xffff;
            if (__builtin_expect(!!((uint32_t)(-a3 + v7 + 1) == 1), 0)) {
                return v2 >= v3;
            }
            v7 = (uint32_t)v7 + 1;
            v8 = v8 + ((uint32_t)a4 - 1);
        }
    }
    v16 = a4 - 2;
    v17 = (uint16_t)((uint32_t)a4 - 1);
    v18 = 0;
    v19 = v1;
    v20 = a2;
    do {
        v21 = v18 + 1;
        v22 = a1->f0x4_32;
        v23 = (void *)a1->f0x8_64;
        v24 = v21 == a3 ? 0 : v21;
        a1->f0x4_32 = v22 + 1;
        v25 = v23 + ((uint64_t)v22 << 4);
        *(uint32_u *)v25 = 0;
        *(uint16_u *)(v25 + 4) = a2;
        *(uint16_u *)(v25 + 6) = v18 * v4 + v6;
        *(uint16_u *)(v25 + 8) = v24 * v4 + v6;
        *(uint32_u *)(v25 + 10) = 0xffffffff;
        *(uint16_u *)(v25 + 14) = 0xffff;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v26 = v24 * v17;
            v27 = 0;
            do {
                v28 = a1->f0x4_32;
                v29 = (void *)a1->f0x8_64;
                v30 = v20 + v27;
                a1->f0x4_32 = v28 + 1;
                v31 = v29 + ((uint64_t)v28 << 4);
                *(uint32_u *)v31 = 0;
                v32 = v30 + 2;
                *(uint16_u *)(v31 + 4) = v32;
                *(uint16_u *)(v31 + 6) = v30 + 3;
                v33 = (uint16_t)(a2 + v26) + v27;
                v34 = v33 + 3;
                *(uint16_u *)(v31 + 8) = v34;
                *(uint32_u *)(v31 + 10) = 0xffffffff;
                *(uint16_u *)(v31 + 14) = 0xffff;
                v35 = a1->f0x4_32;
                v36 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v35 + 1;
                v37 = v36 + ((uint64_t)v35 << 4);
                *(uint32_u *)v37 = 0;
                *(uint16_u *)(v37 + 4) = v32;
                *(uint16_u *)(v37 + 6) = v34;
                v38 = (uint32_t)v27 + 1;
                *(uint16_u *)(v37 + 8) = v33 + 2;
                *(uint32_u *)(v37 + 10) = 0xffffffff;
                *(uint16_u *)(v37 + 14) = 0xffff;
                v27 = v38;
            } while (v16 != v38);
            v39 = v38;
            v40 = v26 + (uint32_t)a2;
        } else {
            v41 = v24 * v17;
            v42 = 0;
            do {
                v43 = a1->f0x4_32;
                v44 = (void *)a1->f0x8_64;
                v45 = (v19 & 0xf8) | 5;
                v19 = v45;
                a1->f0x4_32 = v43 + 1;
                v46 = v20 + v42;
                v47 = v44 + ((uint64_t)v43 << 4);
                *(uint8_t *)(v47 + 3) = v45;
                *(uint16_u *)(v47 + 4) = v46 + 2;
                *(uint16_u *)(v47 + 6) = v46 + 3;
                v48 = (uint16_t)(a2 + v41) + v42;
                *(uint16_u *)(v47 + 8) = v48 + 3;
                v49 = (uint32_t)v42 + 1;
                *(uint16_u *)(v47 + 10) = v48 + 2;
                v42 = v49;
            } while (v16 != v49);
            v39 = v49;
            v40 = v41 + (uint32_t)a2;
        }
        v50 = a1->f0x4_32;
        v51 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v50 + 1;
        v52 = v51 + ((uint64_t)v50 << 4);
        *(uint32_u *)v52 = 0;
        *(uint16_u *)(v52 + 4) = v5;
        *(uint16_u *)(v52 + 6) = v39 + v40 + 2;
        *(uint16_u *)(v52 + 8) = v20 + v39 + 2;
        *(uint32_u *)(v52 + 10) = 0xffffffff;
        *(uint16_u *)(v52 + 14) = 0xffff;
        v18 = v21;
        v20 = (uint32_t)v20 + v17;
    } while (v18 != a3);
    return v2 >= v3;
}

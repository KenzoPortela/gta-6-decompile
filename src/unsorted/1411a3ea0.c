#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411a3ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140188d30.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/141cbc350.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ff0b60.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14551cd10.h"

void sub_1411a3ea0(void *a1, uint8_t a2)
{
    uint64_t v1, v13, v14, v15, v19, v23, v34, v35, v36, v40, v55, v58, v61, v62;
    uint32_t v2, v9, v10, v11, v12, v20, v22, v25, v26, v29, v31, v32, v33, v38, v39, v41, v42, v44, v45,
        v48, v50, v51, v56, v57, v59, v60, v64;
    struct s_1411a3ea0_35 *v3;
    void *v4, *v5, *v18, *v21, *v27, *v43, *v49, *v53, *v54, *v63;
    struct s_1411a3ea0_34 *v6;
    struct s_1411a3ea0_32 *v7, *v17;
    uint8_t v8, v28, v30, v47;
    bool v16, v37, v46, v52;
    struct s_1411a3ea0_33 *v24;
    uint8_t local_42;
    uint8_t local_41;

    if (*(uint32_u *)a1 == 0) {
        return;
    }
    sub_140004b40(&g_1478b1e78);
    v1 = sub_140ae4920(*(uint32_u *)a1, &local_42, &local_41);
    if (local_41 == 0) {
        *(uint32_u *)a1 = 0;
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v2 = (uint32_t)v1 & 0x1ffff;
    if (local_42 != 1) {
        v3 = *(ptr_u *)&g_149e24f58;
        v4 = (void *)v3->f0x0_64;
        if (((v4 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2)) & v3->f0x30_32) != 0)) != 0) {
            *(uint32_u *)a1 = 0;
            sub_144d9dab0(&g_1478b1e78); return;
        }
        v5 = v4 + v2 * v3->f0x8_32;
        v6 = (struct s_1411a3ea0_34 *)sub_1450fb340(*(uint32_u *)(v5 + 16));
        sub_141cbc350(v6);
        v7 = *(ptr_u *)&g_149e24f58;
        v8 = *(uint8_t *)(v5 + 36);
        v9 = *(uint32_u *)(v5 + 28);
        v10 = ((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32;
        v11 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
        v13 = v7->f0x20_64;
        v7->f0x10_32 = v7->f0x10_32 - 1;
        v14 = v12 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v7->f0x28_64 + (v14 << 2)) = ((uint32_t)v13 & 0x1ffff) | (v12 & 0xfffe0000);
            v15 = v7->f0x20_64;
            v16 = v13 == v15;
            v7->f0x20_64 = v16 ? ((v13 & 0xffffffff00000000) + 0x100000000) | v14 : v15;
            if (v13 != v15) {
                v13 = v16 ? v13 : v15;
            } else {
                break;
            }
        }
        if (v7->f0x18_64 != 0) {
            sub_140189080(v7, v5);
        }
    } else {
        v17 = *(ptr_u *)&g_149e24f60;
        v18 = (void *)v17->f0x28_64;
        v19 = v17->f0x0_64;
        if (((v19 == 0) | ((~*(uint32_u *)(v18 + ((uint64_t)v2 << 2)) & v17->f0x30_32) != 0)) != 0) {
            *(uint32_u *)a1 = 0;
            sub_144d9dab0(&g_1478b1e78); return;
        }
        v20 = v17->f0x8_32;
        v21 = (void *)(v2 * v20 + v19);
        v22 = *(uint32_u *)v21;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) {
            v6 = NULL;
        } else {
            v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
            if (v24 == NULL) {
                v6 = NULL;
            } else {
                v25 = v24->f0x30_32;
                v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                v6 = (struct s_1411a3ea0_34 *)((((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0);
            }
        }
        v27 = v21 + 10;
        v28 = *(uint8_t *)v27;
        if ((((v6 != NULL) & ((v28 & 8) == 0)) | a2) != 1) {
            v29 = v20;
            v30 = v28;
        } else {
            sub_141cbc350(v6);
            v17 = *(ptr_u *)&g_149e24f60;
            v29 = v17->f0x8_32;
            v19 = v17->f0x0_64;
            v18 = (void *)v17->f0x28_64;
            v30 = *(uint8_t *)v27;
        }
        v31 = ((uint64_t)v21 - v19) / v29;
        v32 = (*(uint32_u *)(v18 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
        v33 = v32 < 0xfffe0000 ? v32 + 0x20000 : (v31 & 0x1ffff) | 0x20000;
        v34 = v17->f0x20_64;
        v17->f0x10_32 = v17->f0x10_32 - 1;
        v35 = v33 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v17->f0x28_64 + (v35 << 2)) = ((uint32_t)v34 & 0x1ffff) | (v33 & 0xfffe0000);
            v36 = v17->f0x20_64;
            v37 = v34 == v36;
            v17->f0x20_64 = v37 ? ((v34 & 0xffffffff00000000) + 0x100000000) | v35 : v36;
            if (v34 != v36) {
                v34 = v37 ? v34 : v36;
            } else {
                break;
            }
        }
        v8 = v30 >> 3;
        if (v17->f0x18_64 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            sub_140189080(v17, v21);
        }
    }
    *(uint32_u *)a1 = 0;
    sub_140ae53d0(v9);
    if (v6 == NULL) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    sub_144ff0cc0(v6->f0x9c_32);
    if ((v8 & 1) != 0) {
        sub_14551cd10(v6, a2);
        if (a2 == 0) {
            sub_144d9dab0(&g_1478b1e78); return;
        }
    }
    v38 = *(uint32_u *)&g_1478b2238;
    if (v38 == 0) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v39 = v6->f0x9c_32;
    if ((v39 & 0x1ffff) == 0x1ffff) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v40 = *(uint64_u *)&g_1478b2230;
    v41 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
    v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
    v43 = (void *)(v40 + ((uint64_t)((v38 - 1) & ((v42 >> 16) ^ v42)) << 2));
    v44 = *(uint32_u *)v43;
    v45 = ~v44;
    v46 = (v45 & 0x1ffff) == 0;
    v47 = v46;
    if (v46 || v44 == v39) {
        v48 = v44;
    } else {
        do {
            v49 = v43 + 4;
            v43 = (void *)((uint64_t)v49 == v40 + ((uint64_t)v38 << 2) ? v40 : (uint64_t)v49);
            v50 = *(uint32_u *)v43;
            v51 = ~v50;
            v52 = (v51 & 0x1ffff) == 0;
            v47 = v52;
        } while (!v52 && v50 != v39);
        v48 = v50;
    }
    if (v47 != 0) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v53 = (void *)(v40 + ((uint64_t)v38 << 2));
    if (v43 == v53) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v54 = v43 + 4;
    v55 = v54 == v53 ? v40 : (uint64_t)v54;
    v56 = *(uint32_u *)v55;
    if ((~v56 & 0x1ffff) != 0) {
        v57 = v56;
        v58 = v38;
        do {
            v59 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
            v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
            v61 = v40 + ((uint64_t)((uint32_t)(v58 - 1) & ((v60 >> 16) ^ v60)) << 2);
            v62 = (uint32_t)v58;
            if ((uint64_t)v43 + ((v61 < (uint64_t)v43 ? v62 : 0) << 2) - v61 < v55 + ((v61 < v55 ? v62 : 0) << 2) - v61) {
                *(uint32_u *)v43 = v57;
                v62 = *(uint32_u *)&g_1478b2238;
                v40 = *(uint64_u *)&g_1478b2230;
                v58 = v62;
                v43 = (void *)v55;
            }
            v63 = (void *)(v55 + 4);
            v55 = (uint64_t)v63 == v40 + (v62 << 2) ? v40 : (uint64_t)v63;
            v64 = *(uint32_u *)v55;
            v57 = v64;
        } while ((~v57 & 0x1ffff) != 0);
        v48 = *(uint32_u *)v43;
    }
    *(uint32_u *)v43 = v48 | 0x1ffff;
    *(uint32_u *)&g_1478b223c = *(uint32_u *)&g_1478b223c - 1;
    sub_144d9dab0(&g_1478b1e78); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d20b20.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400fefa0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140417e80.h"
#include "unsorted/140d20ef0.h"

void sub_140d20b20(struct s_140d20b20_0 *a1)
{
    uint64_t v1;

    if ((a1->f0xa8_8 & 1) == 0) {
        sub_140d20ba0(a1); return;
    }
    sub_140d20e50(a1);
    if (__builtin_expect(!!(a1->f0xb8_16 != 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_140d245e0(a1, sub_140417e80(*(uint64_u *)&g_14a9b3e18, *(uint32_u *)(a1->f0xb0_64 + (v1 << 2)), (void *)a1 + 32));
            v1 = v1 + 1;
            if (v1 >= a1->f0xb8_16) break;
        }
    }
    VCALL(a1, 10)(a1); return;
}

void sub_140d20ba0(struct s_140d20ba0_0 *a1)
{
    uint32_t v1, v5, v8, v9, v10, v11, v12, v16, v19, v20, v21, v22, v23, v27, v30, v31, v32, v33, v34,
        v38, v41, v42, v43, v44, v45, v49, v52, v53, v54, v55;
    int32_t v2, v13, v24, v35, v46;
    struct s_140d20ba0_32 *v3;
    int64_t v4, v15, v26, v37, v48;
    void *v6, *v17, *v28, *v39, *v50;
    uint64_t v7, v18, v29, v40, v51;
    struct s_140d20ba0_33 *v14;
    struct s_140d20ba0_34 *v25;
    struct s_140d20ba0_35 *v36;
    struct s_140d20ba0_36 *v47;

    v1 = a1->f0xfc_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 >= 0), 0)) {
        v3 = *(ptr_u *)&g_14a9b3f48;
        v4 = (uint64_t)(uint32_t)v2 + 1;
        v5 = v1;
        for (;;) {
            v6 = (void *)a1->f0x100_64;
            v7 = (uint64_t)v6 + (v4 << 2) - 4;
            v8 = *(uint32_u *)v7;
            if (v8 != 0x1ffff) {
                v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((v8 ^ v9) <= 0x1ffff && (v10 = v3->f0x30_32, (v9 & v10) == v10) && v3->f0x0_64 != 0) goto continue_b6;
            }
            if ((uint32_t)v4 != v5) {
                *(uint32_u *)v7 = *(uint32_u *)(v6 + ((uint64_t)(v5 - 1) << 2));
                v5 = a1->f0xfc_32;
            }
            v11 = v5 - 1;
            a1->f0xfc_32 = v11;
            v5 = v11;
        continue_b6:
            if (v4 > 1) {
                v4 = v4 - 1;
            } else {
                break;
            }
        }
    }
    v12 = a1->f0x10c_32;
    v13 = v12 - 1;
    if (v13 > -1) {
        v14 = *(ptr_u *)&g_14a9b3f48;
        v15 = (uint64_t)(uint32_t)v13 + 1;
        v16 = v12;
        for (;;) {
            v17 = (void *)a1->f0x110_64;
            v18 = (uint64_t)v17 + (v15 << 2) - 4;
            v19 = *(uint32_u *)v18;
            if (__builtin_expect(!!(v19 != 0x1ffff), 0)) {
                v20 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2));
                if ((v19 ^ v20) <= 0x1ffff && (v21 = v14->f0x30_32, (v20 & v21) == v21) && v14->f0x0_64 != 0) goto L_b19;
            }
            if ((uint32_t)v15 != v16) {
                *(uint32_u *)v18 = *(uint32_u *)(v17 + ((uint64_t)(v16 - 1) << 2));
                v16 = a1->f0x10c_32;
            }
            v22 = v16 - 1;
            a1->f0x10c_32 = v22;
            v16 = v22;
        L_b19:
            if (v15 < 2) break;
            v15 = v15 - 1;
        }
    }
    v23 = a1->f0x11c_32;
    v24 = v23 - 1;
    if (v24 > -1) {
        v25 = *(ptr_u *)&g_14a9b3f48;
        v26 = (uint64_t)(uint32_t)v24 + 1;
        v27 = v23;
        for (;;) {
            v28 = (void *)a1->f0x120_64;
            v29 = (uint64_t)v28 + (v26 << 2) - 4;
            v30 = *(uint32_u *)v29;
            if (__builtin_expect(!!(v30 != 0x1ffff), 0)) {
                v31 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v30 & 0x1ffff) << 2));
                if ((v30 ^ v31) <= 0x1ffff && (v32 = v25->f0x30_32, (v31 & v32) == v32) && v25->f0x0_64 != 0) goto L_b29;
            }
            if ((uint32_t)v26 != v27) {
                *(uint32_u *)v29 = *(uint32_u *)(v28 + ((uint64_t)(v27 - 1) << 2));
                v27 = a1->f0x11c_32;
            }
            v33 = v27 - 1;
            a1->f0x11c_32 = v33;
            v27 = v33;
        L_b29:
            if (v26 < 2) break;
            v26 = v26 - 1;
        }
    }
    v34 = a1->f0x12c_32;
    v35 = v34 - 1;
    if (v35 > -1) {
        v36 = *(ptr_u *)&g_14a9b3f48;
        v37 = (uint64_t)(uint32_t)v35 + 1;
        v38 = v34;
        for (;;) {
            v39 = (void *)a1->f0x130_64;
            v40 = (uint64_t)v39 + (v37 << 2) - 4;
            v41 = *(uint32_u *)v40;
            if (__builtin_expect(!!(v41 != 0x1ffff), 0)) {
                v42 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)(v41 & 0x1ffff) << 2));
                if ((v41 ^ v42) <= 0x1ffff && (v43 = v36->f0x30_32, (v42 & v43) == v43) && v36->f0x0_64 != 0) goto L_b39;
            }
            if ((uint32_t)v37 != v38) {
                *(uint32_u *)v40 = *(uint32_u *)(v39 + ((uint64_t)(v38 - 1) << 2));
                v38 = a1->f0x12c_32;
            }
            v44 = v38 - 1;
            a1->f0x12c_32 = v44;
            v38 = v44;
        L_b39:
            if (v37 < 2) break;
            v37 = v37 - 1;
        }
    }
    v45 = a1->f0x13c_32;
    v46 = v45 - 1;
    if (v46 <= -1) {
        return;
    }
    v47 = *(ptr_u *)&g_14a9b3f48;
    v48 = (uint64_t)(uint32_t)v46 + 1;
    v49 = v45;
    for (;;) {
        v50 = (void *)a1->f0x140_64;
        v51 = (uint64_t)v50 + (v48 << 2) - 4;
        v52 = *(uint32_u *)v51;
        if (v52 != 0x1ffff) {
            v53 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)(v52 & 0x1ffff) << 2));
            if ((v52 ^ v53) <= 0x1ffff && (v54 = v47->f0x30_32, (v53 & v54) == v54) && v47->f0x0_64 != 0) goto L_b49;
        }
        if ((uint32_t)v48 != v49) {
            *(uint32_u *)v51 = *(uint32_u *)(v50 + ((uint64_t)(v49 - 1) << 2));
            v49 = a1->f0x13c_32;
        }
        v55 = v49 - 1;
        a1->f0x13c_32 = v55;
        v49 = v55;
    L_b49:
        if (v48 < 2) break;
        v48 = v48 - 1;
    }
    return;
}

int32_t sub_140d20e50(struct s_140d20e50_0 *a1)
{
    uint32_t v1, v5, v6, v7, v8;
    void *v2, *v9;
    struct s_140d20e50_32 *v3;
    uint64_t v4;

    v1 = a1->f0xfc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x100_64;
        v3 = *(ptr_u *)&g_14a9b3f48;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v2 + (v4 << 2));
            if (v5 == 0x1ffff) goto continue_140d20eb9;
            v6 = v5 & 0x1ffff;
            v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v5 ^ v7) > 0x1ffff || (v8 = v3->f0x30_32, (v7 & v8) != v8)) goto continue_140d20eb9;
            v9 = (void *)v3->f0x0_64;
            if (v9 != NULL) {
                *(uint64_u *)(v9 + v6 * v3->f0x8_32 + 592) = 0;
            }
        continue_140d20eb9:
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    a1->f0xfc_32 = 0;
    a1->f0x10c_32 = 0;
    a1->f0x11c_32 = 0;
    a1->f0x12c_32 = 0;
    a1->f0x13c_32 = 0;
    return 0;
}

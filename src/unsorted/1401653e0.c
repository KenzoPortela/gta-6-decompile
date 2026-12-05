#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401653e0.h"
#include "unsorted/140001000.h"
#include "unsorted/141f72070.h"
#include "unsorted/14501fbc0.h"

void sub_1401653e0(uint32_t a1, struct s_1401653e0_1 *a2, struct s_1401653e0_2 *a3, void *a4)
{
    uint64_t v1, v3, v15, v16, v27;
    uint32_t v2, v4, v6, v7, v8, v11, v14, v17, v19, v20, v21, v24, v28, v30, v31, v32, v35;
    struct s_1401653e0_32 *v5;
    void *v9, *v10, *v12, *v13, *v22, *v23, *v25, *v26, *v33, *v34, *v36, *v37;
    struct s_1401653e0_34 *v18;
    struct s_1401653e0_33 *v29;

    v1 = sub_145021a50(a1);
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)((void *)a2 + v3 + 8);
            if (v4 == 0x1ffff) goto continue_b11;
            v5 = *(ptr_u *)&g_14759a5f8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) > 0x1ffff || (v8 = v5->f0x30_32, (v7 & v8) != v8)) goto continue_b11;
            v9 = (void *)v5->f0x0_64;
            if (v9 == NULL) goto continue_b11;
            v10 = v9 + v6 * v5->f0x8_32;
            v11 = (uint32_t)sub_141f72070(v10);
            if (v11 == 0) goto continue_b11;
            v12 = *(ptr_u *)a4;
            v13 = *(ptr_u *)v12;
            VTCALL(v13, 3)(v12, v11, v13);
        continue_b11:
            v3 = v3 + 4;
        } while ((uint64_t)v2 << 2 != v3);
    }
    v14 = a3->f0x4_32;
    if (v14 == 0) {
        return;
    }
    v15 = (uint64_t)v14 << 3;
    if ((uint8_t)v1 != 2) {
        v16 = 0;
        for (;;) {
            v17 = *(uint32_u *)((void *)a3 + v16 + 8);
            if (v17 == 0x1ffff) goto continue_b34;
            v18 = *(ptr_u *)&g_14759a5f8;
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((v17 ^ v20) > 0x1ffff || (v21 = v18->f0x30_32, (v20 & v21) != v21)) goto continue_b34;
            v22 = (void *)v18->f0x0_64;
            if (v22 == NULL) goto continue_b34;
            v23 = v22 + v19 * v18->f0x8_32;
            v24 = (uint32_t)sub_141f72070(v23);
            if (v24 == 0) goto continue_b34;
            v25 = *(ptr_u *)a4;
            v26 = *(ptr_u *)v25;
            VTCALL(v26, 3)(v25, v24, v26);
        continue_b34:
            v16 = v16 + 8;
            if (v15 == v16) {
                return;
            }
        }
    } else {
        v27 = 0;
    }
    do {
        v28 = *(uint32_u *)((void *)a3 + v27 + 12);
        if (v28 == 0x1ffff) goto continue_b23;
        v29 = *(ptr_u *)&g_14759a5f8;
        v30 = v28 & 0x1ffff;
        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
        if ((v28 ^ v31) > 0x1ffff || (v32 = v29->f0x30_32, (v31 & v32) != v32)) goto continue_b23;
        v33 = (void *)v29->f0x0_64;
        if (v33 == NULL) goto continue_b23;
        v34 = v33 + v30 * v29->f0x8_32;
        v35 = (uint32_t)sub_141f72070(v34);
        if (v35 == 0) goto continue_b23;
        v36 = *(ptr_u *)a4;
        v37 = *(ptr_u *)v36;
        VTCALL(v37, 3)(v36, v35, v37);
    continue_b23:
        v27 = v27 + 8;
    } while (v15 != v27);
    return;
}

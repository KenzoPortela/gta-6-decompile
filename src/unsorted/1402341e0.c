#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402341e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/144d9a260.h"

void sub_1402341e0(struct s_1402341e0_0 *a1, uint64_t a2, uint16_t a3)
{
    uint16_t v1, v4, v11, v12, v18, v20;
    void *v2, *v6, *v8, *v10, *v15, *v19, *v22, *v24, *v29, *v31, *v34, *v36;
    struct s_1402341e0_33 *v3;
    struct s_1402341e0_36 *v5, *v13;
    uint32_t v7, v14, v23, v25, v26, v28, v30, v33, v35;
    uint64_t v9, v16, v17, v21, v27, v32, v37;

    v1 = a1->f0x46_16;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4));
    v3 = (struct s_1402341e0_33 *)VCALL(v2, 92)(v2);
    if (v3 == NULL) {
        v4 = a2;
    } else {
        if ((v3->f0x1c_8 & 8) != 0) {
            v3 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x38_64 + 168) + 128);
        }
        v4 = v3->f0x10_16;
    }
    v5 = (struct s_1402341e0_36 *)a1->f0x30_64;
    v6 = (void *)v5->f0x8_64;
    v7 = v5->f0x4_32;
    if (v7 != 0) {
        v8 = v6;
        v9 = (uint64_t)v7 << 2;
        do {
            if (*(uint16_u *)v8 != v4) goto continue_14023425b;
            if ((uint8_t)((fn_t)*(uint64_u *)&g_14a95de50)(&g_14a95de38, 0xf29d60d8, 1)   == 0) goto L_b18;
            v10 = v8 + 2;
            v11 = *(uint16_u *)v10;
            if (v11 < a1->f0x44_16) goto L_b18;
            *(uint16_u *)v10 = a3;
            v12 = a1->f0x48_16;
            a1->f0x48_16 = v12 - 1;
            if (v12 == 1) goto L_b18;
            v13 = (struct s_1402341e0_36 *)a1->f0x30_64;
            v14 = v13->f0x4_32;
            if (v14 == 0) goto L_b18;
            v15 = (void *)v13->f0x8_64;
            v16 = 0;
            for (;;) {
                v17 = (uint64_t)v15 + v16 + 2;
                v18 = *(uint16_u *)v17;
                if (v18 > v11) {
                    *(uint16_u *)v17 = (uint32_t)v18 - 1;
                }
                v16 = v16 + 4;
                if ((uint64_t)v14 << 2 == v16) goto L_b18;
            }
        continue_14023425b:
            v8 = v8 + 4;
            v9 = v9 - 4;
        } while (v9 != 0);
    }
    v5->f0x4_32 = v7 + 1;
    if (v6 != NULL) {
        v19 = v6 + ((uint64_t)v7 << 2);
        *(uint16_u *)v19 = v4;
        *(uint16_u *)(v19 + 2) = a3;
    }
L_b18:
    v20 = v1 - 1;
    if (v20 == a3) {
        return;
    }
    v21 = *(uint64_u *)(a1->f0x38_64 + 72) + ((uint32_t)v20 << 6);
    v22 = (void *)(v21 + 32);
    v23 = *(uint32_u *)v22;
    v24 = (void *)(v21 + 36);
    v25 = *(uint32_u *)v24;
    v26 = v25 + 1;
    if (v23 >= v26) {
        v27 = v25;
        v28 = v23;
    } else {
        v29 = (void *)sub_144d9c140(2, (uint64_t)v26 << 1);
        v30 = *(uint32_u *)v24;
        if (v30 != 0) {
            memcpy(v29, *(uint64_u *)(v21 + 40), (uint64_t)v30 << 1);
        }
        v31 = (void *)(v21 + 40);
        v32 = *(uint64_u *)v31;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        *(ptr_u *)v31 = v29;
        *(uint32_u *)v22 = v26;
        v27 = *(uint32_u *)v24;
        v28 = v26;
    }
    if ((uint32_t)v27 == v28) {
        v33 = (v28 > 1 ? v28 >> 1 : 1) + v28;
        v34 = (void *)sub_144d9c140(2, (uint64_t)v33 << 1);
        v35 = *(uint32_u *)v24;
        if (v35 != 0) {
            memcpy(v34, *(uint64_u *)(v21 + 40), (uint64_t)v35 << 1);
        }
        v36 = (void *)(v21 + 40);
        v37 = *(uint64_u *)v36;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        *(ptr_u *)v36 = v34;
        *(uint32_u *)v22 = v33;
        v27 = *(uint32_u *)v24;
    } else {
        v34 = *(ptr_u *)(v21 + 40);
    }
    *(uint32_u *)v24 = v27 + 1;
    *(uint16_u *)(v34 + ((uint64_t)(uint32_t)v27 << 1)) = a3;
    return;
}

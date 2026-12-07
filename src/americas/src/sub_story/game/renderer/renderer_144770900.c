#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144770900.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"

void sub_144770900(void *a1, int64_t a2, uint64_t a3, struct s_144770900_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v19;
    uint64_t v5, v22;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v20, *v21, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v31;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint64_u *)(a1 + (v6 << 5) + 24) >= *(uint64_u *)(a1 + (v3 << 5) + 24)) {
                v3 = v6;
            }
            v7 = a1 + (v4 << 5);
            v8 = a1 + (v3 << 5);
            *(uint128_t *)v7 = *(uint128_t *)v8;
            v9 = v7 + 16;
            v10 = *(ptr_u *)v9;
            v11 = v8 + 16;
            v12 = *(ptr_u *)v11;
            if (v10 != v12) {
                *(uint64_u *)v11 = 0;
                *(ptr_u *)v9 = v12;
                sub_144dd5ae0(v10);
            }
            *(uint64_u *)(v7 + 24) = *(uint64_u *)(v8 + 24);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v13 = a1 + (v2 << 5);
        v14 = a1 + (v1 << 5);
        *(uint128_t *)v13 = *(uint128_t *)v14;
        v15 = v13 + 16;
        v16 = *(ptr_u *)v15;
        v17 = v14 + 16;
        v18 = *(ptr_u *)v17;
        if (v16 != v18) {
            *(uint64_u *)v17 = 0;
            *(ptr_u *)v15 = v18;
            sub_144dd5ae0(v16);
        }
        *(uint64_u *)(v13 + 24) = *(uint64_u *)(v14 + 24);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v19 = (v3 - 1) >> 1;
            v20 = a1 + (v19 << 5);
            v21 = v20 + 24;
            v22 = *(uint64_u *)v21;
            if (v22 >= a4->f0x18_64) break;
            v23 = a1 + (v3 << 5);
            *(uint128_t *)v23 = *(uint128_t *)v20;
            v24 = v23 + 16;
            v25 = *(ptr_u *)v24;
            v26 = v20 + 16;
            v27 = *(ptr_u *)v26;
            if (v25 != v27) {
                *(uint64_u *)v26 = 0;
                *(ptr_u *)v24 = v27;
                sub_144dd5ae0(v25);
                v22 = *(uint64_u *)v21;
            }
            *(uint64_u *)(v23 + 24) = v22;
            if (v19 <= a2) goto L_b19;
            v3 = v19;
        }
    }
    v19 = v3;
L_b19:
    v28 = a1 + (v19 << 5);
    *(uint128_t *)v28 = *(uint128_t *)a4;
    v29 = v28 + 16;
    v30 = *(ptr_u *)v29;
    v31 = (void *)a4->f0x10_64;
    if (v30 != v31) {
        a4->f0x10_64 = 0;
        *(ptr_u *)v29 = v31;
        sub_144dd5ae0(v30);
    }
    *(uint64_u *)(v28 + 24) = a4->f0x18_64;
    return;
}

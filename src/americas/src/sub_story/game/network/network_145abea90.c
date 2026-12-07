#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abea90.h"

void sub_145abea90(void *a1, void *a2, void *a3)
{
    int64_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17, v19, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v34;
    void *v5, *v10, *v16, *v18, *v20, *v25;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!(v1 > 40), 0)) {
        v2 = v1 + 1;
        v3 = *(uint64_u *)a1;
        v4 = v2 & 0xfffffffffffffff8;
        v5 = a1 + v4;
        v6 = *(uint64_u *)v5;
        v7 = v2 >> 3;
        v8 = v7 << 1;
        if (__builtin_expect(!!(v6 < v3), 0)) {
            *(uint64_u *)v5 = v3;
            *(uint64_u *)a1 = v6;
            v6 = *(uint64_u *)v5;
        }
        v9 = v7 << 4;
        v10 = a1 + v9;
        v11 = *(uint64_u *)v10;
        if (v11 < v6) {
            *(uint64_u *)v10 = v6;
            *(uint64_u *)v5 = v11;
            v12 = *(uint64_u *)a1;
            if (v11 < v12) {
                *(uint64_u *)v5 = v12;
                *(uint64_u *)a1 = v11;
            }
        }
        v13 = *(uint64_u *)a2;
        v14 = -v7;
        v15 = *(uint64_u *)(a2 - v4);
        if (v13 < v15) {
            *(uint64_u *)a2 = v15;
            *(uint64_u *)(a2 + (v14 << 3)) = v13;
            v13 = *(uint64_u *)a2;
        }
        v16 = a2 + v4;
        v17 = *(uint64_u *)v16;
        if (v17 < v13) {
            *(uint64_u *)v16 = v13;
            *(uint64_u *)a2 = v17;
            v18 = a2 + (v14 << 3);
            v19 = *(uint64_u *)v18;
            if (v17 < v19) {
                *(uint64_u *)a2 = v19;
                *(uint64_u *)v18 = v17;
            }
        }
        v20 = a3 + (v14 << 3);
        v21 = *(uint64_u *)v20;
        v22 = -v8;
        v23 = *(uint64_u *)(a3 - v9);
        if (v21 < v23) {
            *(uint64_u *)v20 = v23;
            *(uint64_u *)(a3 + (v22 << 3)) = v21;
            v21 = *(uint64_u *)v20;
        }
        v24 = *(uint64_u *)a3;
        if (v24 < v21) {
            *(uint64_u *)a3 = v21;
            *(uint64_u *)v20 = v24;
            v25 = a3 + (v22 << 3);
            v26 = *(uint64_u *)v25;
            if (v24 < v26) {
                *(uint64_u *)v20 = v26;
                *(uint64_u *)v25 = v24;
            }
        }
        v27 = *(uint64_u *)a2;
        v28 = *(uint64_u *)v5;
        if (v27 < v28) {
            *(uint64_u *)a2 = v28;
            *(uint64_u *)v5 = v27;
            v27 = *(uint64_u *)a2;
        }
        v29 = *(uint64_u *)v20;
        if (v29 < v27) {
            *(uint64_u *)v20 = v27;
            *(uint64_u *)a2 = v29;
            v30 = *(uint64_u *)v5;
            if (v29 < v30) {
                *(uint64_u *)a2 = v30;
                *(uint64_u *)v5 = v29;
            }
        }
    } else {
        v31 = *(uint64_u *)a2;
        v32 = *(uint64_u *)a1;
        if (v31 < v32) {
            *(uint64_u *)a2 = v32;
            *(uint64_u *)a1 = v31;
            v31 = *(uint64_u *)a2;
        }
        v33 = *(uint64_u *)a3;
        if (v33 < v31) {
            *(uint64_u *)a3 = v31;
            *(uint64_u *)a2 = v33;
            v34 = *(uint64_u *)a1;
            if (__builtin_expect(!!(v33 < v34), 0)) {
                *(uint64_u *)a2 = v34;
                *(uint64_u *)a1 = v33;
            }
        }
    }
    return;
}

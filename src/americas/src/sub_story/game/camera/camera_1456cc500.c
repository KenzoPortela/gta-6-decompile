#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cc500.h"

void sub_1456cc500(void *a1, void *a2, void *a3)
{
    int64_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v23, v25, v26,
        v27, v28, v30, v31, v32, v33, v34;
    void *v9, *v14, *v20, *v22, *v24, *v29;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!(v1 < 41), 0)) {
        v3 = *(uint64_u *)a1;
        v2 = *(uint64_u *)a2;
        if (v2 > v3) {
            *(uint64_u *)a2 = v3;
            *(uint64_u *)a1 = v2;
            v2 = *(uint64_u *)a2;
        }
        v4 = *(uint64_u *)a3;
        if (v4 > v2) {
            *(uint64_u *)a3 = v2;
            *(uint64_u *)a2 = v4;
            v5 = *(uint64_u *)a1;
            if (v4 > v5) {
                *(uint64_u *)a2 = v5;
                *(uint64_u *)a1 = v4;
            }
        }
    } else {
        v6 = v1 + 1;
        v7 = *(uint64_u *)a1;
        v8 = v6 & 0xfffffffffffffff8;
        v9 = a1 + v8;
        v10 = *(uint64_u *)v9;
        v11 = v6 >> 3;
        v12 = v11 << 1;
        if (v10 > v7) {
            *(uint64_u *)a1 = v10;
            *(uint64_u *)v9 = v7;
            v10 = *(uint64_u *)v9;
        }
        v13 = v11 << 4;
        v14 = a1 + v13;
        v15 = *(uint64_u *)v14;
        if (v15 > v10) {
            *(uint64_u *)v14 = v10;
            *(uint64_u *)v9 = v15;
            v16 = *(uint64_u *)a1;
            if (v15 > v16) {
                *(uint64_u *)v9 = v16;
                *(uint64_u *)a1 = v15;
            }
        }
        v17 = *(uint64_u *)a2;
        v18 = -v11;
        v19 = *(uint64_u *)(a2 - v8);
        if (__builtin_expect(!!(v17 > v19), 0)) {
            *(uint64_u *)a2 = v19;
            *(uint64_u *)(a2 + (v18 << 3)) = v17;
            v17 = *(uint64_u *)a2;
        }
        v20 = a2 + v8;
        v21 = *(uint64_u *)v20;
        if (__builtin_expect(!!(v21 > v17), 1)) {
            *(uint64_u *)v20 = v17;
            *(uint64_u *)a2 = v21;
            v22 = a2 + (v18 << 3);
            v23 = *(uint64_u *)v22;
            if (v21 > v23) {
                *(uint64_u *)a2 = v23;
                *(uint64_u *)v22 = v21;
            }
        }
        v24 = a3 + (v18 << 3);
        v25 = *(uint64_u *)v24;
        v26 = -v12;
        v27 = *(uint64_u *)(a3 - v13);
        if (__builtin_expect(!!(v25 > v27), 0)) {
            *(uint64_u *)v24 = v27;
            *(uint64_u *)(a3 + (v26 << 3)) = v25;
            v25 = *(uint64_u *)v24;
        }
        v28 = *(uint64_u *)a3;
        if (v28 > v25) {
            *(uint64_u *)a3 = v25;
            *(uint64_u *)v24 = v28;
            v29 = a3 + (v26 << 3);
            v30 = *(uint64_u *)v29;
            if (v28 > v30) {
                *(uint64_u *)v24 = v30;
                *(uint64_u *)v29 = v28;
            }
        }
        v31 = *(uint64_u *)a2;
        v32 = *(uint64_u *)v9;
        if (v31 > v32) {
            *(uint64_u *)a2 = v32;
            *(uint64_u *)v9 = v31;
            v31 = *(uint64_u *)a2;
        }
        v33 = *(uint64_u *)v24;
        if (v33 > v31) {
            *(uint64_u *)v24 = v31;
            *(uint64_u *)a2 = v33;
            v34 = *(uint64_u *)v9;
            if (v33 > v34) {
                *(uint64_u *)a2 = v34;
                *(uint64_u *)v9 = v33;
            }
        }
    }
    return;
}

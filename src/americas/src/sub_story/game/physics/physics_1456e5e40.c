#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456e5e40.h"

void sub_1456e5e40(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v8, v12, v16, v17, v18, v20, v22, v24, v26, v28, v29, v31, v32, v33, v34,
        v35, v36;
    uint64_t v7, v9, v10, v13, v14, v19, v27;
    void *v11, *v15, *v21, *v23, *v25, *v30;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 2;
    if (__builtin_expect(!!(v1 < 41), 0)) {
        v2 = *(float_u *)a2;
        v3 = *(float_u *)a1;
        if (__builtin_expect(!!(v3 > v2), 0)) {
            *(float_u *)a2 = v3;
            *(float_u *)a1 = v2;
            v4 = *(float_u *)a2;
        } else {
            v4 = v2;
        }
        v5 = *(float_u *)a3;
        if (v4 > v5) {
            *(float_u *)a3 = v4;
            *(float_u *)a2 = v5;
            v6 = *(float_u *)a1;
            if (v6 > v5) {
                *(float_u *)a2 = v6;
                *(float_u *)a1 = v5;
            }
        }
    } else {
        v8 = *(float_u *)a1;
        v7 = v1 + 1;
        v9 = v7 >> 3;
        v10 = v9 << 2;
        v11 = a1 + v10;
        v12 = *(float_u *)v11;
        v13 = v9 << 1;
        if (v8 > v12) {
            *(float_u *)v11 = v8;
            *(float_u *)a1 = v12;
            v12 = *(float_u *)v11;
        }
        v14 = v7 & 0xfffffffffffffff8;
        v15 = a1 + v14;
        v16 = *(float_u *)v15;
        if (v12 > v16) {
            *(float_u *)v15 = v12;
            *(float_u *)v11 = v16;
            v17 = *(float_u *)a1;
            if (__builtin_expect(!!(v17 > v16), 0)) {
                *(float_u *)v11 = v17;
                *(float_u *)a1 = v16;
            }
        }
        v18 = *(float_u *)a2;
        v19 = -v9;
        v20 = *(float_u *)(a2 - v10);
        if (v20 > v18) {
            *(float_u *)a2 = v20;
            *(float_u *)(a2 + (v19 << 2)) = v18;
            v18 = *(float_u *)a2;
        }
        v21 = a2 + v10;
        v22 = *(float_u *)v21;
        if (v18 > v22) {
            *(float_u *)v21 = v18;
            *(float_u *)a2 = v22;
            v23 = a2 + (v19 << 2);
            v24 = *(float_u *)v23;
            if (v24 > v22) {
                *(float_u *)a2 = v24;
                *(float_u *)v23 = v22;
            }
        }
        v25 = a3 + (v19 << 2);
        v26 = *(float_u *)v25;
        v27 = -v13;
        v28 = *(float_u *)(a3 - v14);
        if (v28 > v26) {
            *(float_u *)v25 = v28;
            *(float_u *)(a3 + (v27 << 2)) = v26;
            v26 = *(float_u *)v25;
        }
        v29 = *(float_u *)a3;
        if (v26 > v29) {
            *(float_u *)a3 = v26;
            *(float_u *)v25 = v29;
            v30 = a3 + (v27 << 2);
            v31 = *(float_u *)v30;
            if (v31 > v29) {
                *(float_u *)v25 = v31;
                *(float_u *)v30 = v29;
            }
        }
        v32 = *(float_u *)a2;
        v33 = *(float_u *)v11;
        if (!(v33 > v32)) {
            v34 = v32;
        } else {
            *(float_u *)a2 = v33;
            *(float_u *)v11 = v32;
            v34 = *(float_u *)a2;
        }
        v35 = *(float_u *)v25;
        if (v34 > v35) {
            *(float_u *)v25 = v34;
            *(float_u *)a2 = v35;
            v36 = *(float_u *)v11;
            if (v36 > v35) {
                *(float_u *)a2 = v36;
                *(float_u *)v11 = v35;
                return;
            }
        }
    }
    return;
}

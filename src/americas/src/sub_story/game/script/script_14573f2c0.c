#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573f2c0.h"

void sub_14573f2c0(void *a1, void *a2, void *a3)
{
    int64_t v1;
    uint64_t v2, v3, v4, v6, v7, v13, v15, v19, v24, v28;
    void *v5, *v11, *v12, *v18, *v20;
    uint128_t v8, v9, v10, v14, v16, v17, v21, v22, v23, v25, v26, v27, v29, v30, v31;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 4;
    if (__builtin_expect(!!(v1 > 40), 0)) {
        v2 = (uint64_t)(v1 + 1) >> 3;
        v3 = v2 << 4;
        v4 = v2 << 5;
        v5 = a1 + v3;
        v6 = *(uint64_u *)v5;
        v7 = v4 + (uint64_t)a1;
        if (v6 < *(uint64_u *)a1) {
            v8 = *(uint128_u *)v5;
            *(uint128_u *)v5 = *(uint128_u *)a1;
            *(uint128_u *)a1 = v8;
            v6 = *(uint64_u *)v5;
        }
        if (*(uint64_u *)v7 < v6) {
            *(uint128_u *)v7 = *(uint128_u *)v5;
            v9 = *(uint128_u *)v7;
            *(uint128_u *)v5 = v9;
            if (*(uint64_u *)v5 < *(uint64_u *)a1) {
                v10 = *(uint128_u *)v5;
                *(uint128_u *)v5 = *(uint128_u *)a1;
                *(uint128_u *)a1 = v10;
            }
        }
        v11 = a2 + v3;
        v12 = a2 - v3;
        v13 = *(uint64_u *)a2;
        if (v13 < *(uint64_u *)v12) {
            v14 = *(uint128_u *)a2;
            *(uint128_u *)a2 = *(uint128_u *)v12;
            *(uint128_u *)v12 = v14;
            v13 = *(uint64_u *)a2;
        }
        v15 = -v2;
        if (*(uint64_u *)v11 < v13) {
            *(uint128_u *)v11 = *(uint128_u *)a2;
            v16 = *(uint128_u *)v11;
            *(uint128_u *)a2 = v16;
            if (*(uint64_u *)a2 < *(uint64_u *)v12) {
                v17 = *(uint128_u *)a2;
                *(uint128_u *)a2 = *(uint128_u *)v12;
                *(uint128_u *)v12 = v17;
            }
        }
        v18 = a3 + (v15 << 4);
        v19 = *(uint64_u *)v18;
        v20 = a3 - v4;
        if (v19 < *(uint64_u *)v20) {
            *(uint128_u *)v18 = *(uint128_u *)v20;
            v21 = *(uint128_u *)v18;
            v19 = *(uint64_u *)v18;
            *(uint128_u *)v20 = v21;
        }
        if (*(uint64_u *)a3 < v19) {
            *(uint128_u *)a3 = *(uint128_u *)v18;
            v22 = *(uint128_u *)a3;
            *(uint128_u *)v18 = v22;
            if (*(uint64_u *)v18 < *(uint64_u *)v20) {
                v23 = *(uint128_u *)v18;
                *(uint128_u *)v18 = *(uint128_u *)v20;
                *(uint128_u *)v20 = v23;
            }
        }
        v24 = *(uint64_u *)a2;
        if (v24 < *(uint64_u *)v5) {
            v25 = *(uint128_u *)a2;
            *(uint128_u *)a2 = *(uint128_u *)v5;
            v24 = *(uint64_u *)a2;
            *(uint128_u *)v5 = v25;
        }
        if (*(uint64_u *)v18 < v24) {
            *(uint128_u *)v18 = *(uint128_u *)a2;
            v26 = *(uint128_u *)v18;
            *(uint128_u *)a2 = v26;
            if (*(uint64_u *)a2 < *(uint64_u *)v5) {
                v27 = *(uint128_u *)a2;
                *(uint128_u *)a2 = *(uint128_u *)v5;
                *(uint128_u *)v5 = v27;
            }
        }
    } else {
        v28 = *(uint64_u *)a2;
        if (v28 < *(uint64_u *)a1) {
            v29 = *(uint128_u *)a2;
            *(uint128_u *)a2 = *(uint128_u *)a1;
            *(uint128_u *)a1 = v29;
            v28 = *(uint64_u *)a2;
        }
        if (__builtin_expect(!!(*(uint64_u *)a3 < v28), 0)) {
            *(uint128_u *)a3 = *(uint128_u *)a2;
            v30 = *(uint128_u *)a3;
            *(uint128_u *)a2 = v30;
            if (*(uint64_u *)a2 < *(uint64_u *)a1) {
                v31 = *(uint128_u *)a2;
                *(uint128_u *)a2 = *(uint128_u *)a1;
                *(uint128_u *)a1 = v31;
            }
        }
    }
    return;
}

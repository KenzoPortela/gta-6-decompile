#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0760.h"

void sub_143ef0760(void *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v6, v7, v13, v14, v15, v21, v23, v24, v30, v31, v32;
    uint64_t v5, v22;
    uint128_t v8, v9, v10, v11, v18, v19, v20, v25, v26, v27, v28, v35, v36, v37;
    v256_t v12, v29;
    void *v16, *v33;
    uint16_t v17, v34;

    v1 = a5;
    v2 = v1 + a3;
    if (v2 <= (uint32_t)a3) {
        return;
    }
    v3 = v1 & 0xfffffff8;
    if (v3 == v1) {
        v4 = 0;
        for (;;) {
            v5 = (uint32_t)a3;
            v6 = (uint32_t)a3 + 8;
            v7 = v4 + 8;
            __unknown("unlifted vcvtph2ps mem=read",   a1,   v5,   &v8,   &v9);
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)a4,   &v10,   &v11);
            v12 = v_fadd32x8(concat256_128(v10, v11), concat256_128(v8, v9));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v5,   trunc128_256(v12),   extract128_256(v12, 128));
            if (v7 < v1) {
                v4 = v7;
            } else {
                if (__builtin_expect(!!(v6 >= v2), 1)) {
                    return;
                }
                v4 = 0;
            }
            a3 = v6;
            a4 = (uint32_t)a4 + 8;
        }
    }
    if (v3 == 0) {
        v13 = 0;
        for (;;) {
            v14 = (uint32_t)a3 + 1;
            v15 = v13 + 1;
            v16 = a1 + ((uint64_t)(uint32_t)a3 << 1);
            v17 = *(uint16_u *)(a2 + ((uint64_t)(uint32_t)a4 << 1));
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v16,   &v18);
            __unknown("unlifted vcvtph2ps",   v17,   &v19);
            __unknown("unlifted vcvtps2ph",   insert128(v19, as_u32(as_f32((uint32_t)v19) + as_f32((uint32_t)v18)), 0, 32),   &v20);
            *(uint16_u *)v16 = v20;
            if (v15 != v1) {
                v13 = v15;
            } else {
                if (__builtin_expect(!!(v14 >= v2), 0)) {
                    return;
                }
                v13 = 0;
            }
            a3 = v14;
            a4 = (uint32_t)a4 + 1;
        }
    }
    v21 = 0;
    for (;;) {
        v22 = (uint32_t)a3;
        a3 = (uint32_t)a3 + 8;
        v23 = (uint32_t)a4 + 8;
        v24 = v21 + 8;
        __unknown("unlifted vcvtph2ps mem=read",   a1,   v22,   &v25,   &v26);
        __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)a4,   &v27,   &v28);
        v29 = v_fadd32x8(concat256_128(v27, v28), concat256_128(v25, v26));
        __unknown("unlifted vcvtps2ph mem=rw",   a1,   v22,   trunc128_256(v29),   extract128_256(v29, 128));
        if (__builtin_expect(!!(v24 < v3), 1)) {
            a4 = v23;
            v21 = v24;
            continue;
        }
        v30 = v3;
        do {
            v31 = (uint32_t)a3 + 1;
            v32 = v30 + 1;
            v33 = a1 + ((uint64_t)(uint32_t)a3 << 1);
            a4 = v23 + 1;
            v34 = *(uint16_u *)(a2 + ((uint64_t)v23 << 1));
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v33,   &v35);
            __unknown("unlifted vcvtph2ps",   v34,   &v36);
            __unknown("unlifted vcvtps2ph",   insert128(v36, as_u32(as_f32((uint32_t)v36) + as_f32((uint32_t)v35)), 0, 32),   &v37);
            *(uint16_u *)v33 = v37;
            a3 = v31;
            v30 = v32;
            v23 = a4;
        } while (v30 < v1);
        if (v31 >= v2) break;
        a3 = v31;
        v21 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef27b0.h"

void sub_143ef27b0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v30, v40, v42;
    int32_t v2, v4, v5, v6, v8, v18, v20, v39, v41, v43;
    uint128_t v3, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v44, v45,
        v46, v48, v49, v50, v51;
    void *v21;
    v256_t v35, v47;
    uint8_t local_d8[80];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = a5;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)a1,   &v3);
    if (v2 < 8) {
        v4 = v2;
        v5 = 0;
    } else {
        v6 = a4 << 3;
        v7 = v1 + 24;
        *(ptr_u *)v7 = a1;
        v8 = a4 << 1;
        v9 = (uint32_t)(a4 * 5);
        v10 = (uint32_t)(a4 << 2);
        v11 = (uint32_t)(a4 * 3);
        v12 = v1 + 16;
        *(uint64_u *)v12 = a4;
        v13 = v2 >> 3;
        v14 = v8 * 3;
        v15 = v6 - (uint32_t)a4;
        v16 = v1 + 8;
        *(uint64_u *)v16 = v13;
        v17 = v13 << 4;
        v18 = 0;
        v19 = 0;
        do {
            v20 = v18 + v6;
            v21 = a2 + ((uint64_t)v18 << 1);
            v22 = insert128(v3, *(uint16_u *)v21, 0, 16);
            v23 = insert128(v3, *(uint16_u *)(v21 + ((uint64_t)(uint32_t)a4 << 1)), 0, 16);
            v24 = insert128(v3, *(uint16_u *)(v21 + ((uint64_t)v8 << 1)), 0, 16);
            v25 = insert128(v3, *(uint16_u *)(v21 + (v11 << 1)), 0, 16);
            v26 = insert128(v3, *(uint16_u *)(v21 + (v10 << 1)), 0, 16);
            v27 = insert128(v3, *(uint16_u *)(v21 + (v9 << 1)), 0, 16);
            v28 = insert128(v3, *(uint16_u *)(v21 + (v14 << 1)), 0, 16);
            v29 = insert128(v3, *(uint16_u *)(v21 + (v15 << 1)), 0, 16);
            v30 = v19 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a3,   (uint32_t)v19 & 0xfffffff0,   &v31,   &v32);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(v22, v23, 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v24, v25, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(v26, v27, 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v28, v29, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v33,   &v34);
            v35 = v_fmul32x8(concat256_128(v31, v32), concat256_128(v33, v34));
            v36 = v_fadd32x4(v_shuffle32x4(trunc128_256(v35), extract128_256(v35, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v35), extract128_256(v35, 128), 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v3 = insert128(v38, as_u32(as_f32((uint32_t)v38) + as_f32((uint32_t)v3)), 0, 32);
            v18 = v20;
            v19 = v30;
        } while (v17 != v19);
        v4 = a5;
        v5 = *(uint64_u *)v16;
        a4 = *(uint64_u *)v12;
        a1 = *(ptr_u *)v7;
    }
    v39 = v4 & 7;
    if (__builtin_expect(!!(v39 != 0), 1)) {
        v40 = v1 + 32;
        *(v256_t *)v40 = v256(0, 0, 0, 0);
        v41 = (v5 * (uint32_t)a4) << 3;
        v42 = 0;
        do {
            v43 = v41 + (uint32_t)a4;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v41 << 1)),   &v44);
            *(uint32_u *)(v1 + (v42 << 2) + 32) = v44;
            v42 = v42 + 1;
            v41 = v43;
        } while (v39 != v42);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v5 << 4,   &v45,   &v46);
        v47 = v_fmul32x8(concat256_128(v45, v46), *(v256_u *)v40);
        v48 = v_fadd32x4(v_shuffle32x4(trunc128_256(v47), extract128_256(v47, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v47), extract128_256(v47, 128), 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v3 = insert128(v50, as_u32(as_f32((uint32_t)v50) + as_f32((uint32_t)v3)), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v3,   &v51);
    *(uint16_u *)a1 = v51;
    return;
}

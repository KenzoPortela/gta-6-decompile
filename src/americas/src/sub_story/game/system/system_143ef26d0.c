#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef26d0.h"

void sub_143ef26d0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5, v7, v8, v17, v19, v20;
    uint128_t v2, v9, v10, v11, v12, v14, v15, v16, v21, v22, v23, v25, v26, v27, v28;
    uint32_t v3, v18;
    float v6;
    v256_t v13, v24;
    uint8_t local_38[40];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)a1,   &v2);
    if (a4 > 7) {
        v3 = a4 >> 3;
        v4 = (uint64_t)v3 << 4;
        v5 = 0;
        v6 = as_f32((uint32_t)v2);
        do {
            v7 = v5 + 16;
            v8 = (uint32_t)v5 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v8,   &v9,   &v10);
            __unknown("unlifted vcvtph2ps mem=read",   v8,   a3,   &v11,   &v12);
            v13 = v_fmul32x8(concat256_128(v11, v12), concat256_128(v9, v10));
            v14 = v_fadd32x4(v_shuffle32x4(trunc128_256(v13), extract128_256(v13, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v13), extract128_256(v13, 128), 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v16) + v6;
            v2 = insert128(v16, as_u32(v6), 0, 32);
            v5 = v7;
        } while (v4 != v5);
        v17 = v3 << 4;
    } else {
        v17 = 0;
    }
    v18 = a4 & 7;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = a2 + v17;
        *(v256_t *)v1 = v256(0, 0, 0, 0);
        v20 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v19 + (v20 << 1)),   &v21);
            *(uint32_u *)(v1 + (v20 << 2)) = v21;
            v20 = v20 + 1;
        } while (v18 != v20);
        __unknown("unlifted vcvtph2ps mem=read",   v17,   a3,   &v22,   &v23);
        v24 = v_fmul32x8(concat256_128(v22, v23), *(v256_u *)v1);
        v25 = v_fadd32x4(v_shuffle32x4(trunc128_256(v24), extract128_256(v24, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v24), extract128_256(v24, 128), 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v2 = insert128(v27, as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v2)), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v2,   &v28);
    *(uint16_u *)a1 = v28;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413edde0.h"

void sub_1413edde0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v4 << 2;
            sub_1413ede60(a1 + (*(uint32_u *)(a2 + v5) << 1), a3, a4 + (*(uint32_u *)(v1 + v5) << 2), *(uint32_u *)(v2 + v5));
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}

void sub_1413ede60(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v11, v14, v15;
    uint128_t v4, v6, v7, v8, v9, v10, v16, v17, v18, v19, v20;
    void *v5, *v13;
    uint32_t v12;
    uint8_t local_38[40];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a4 > 7) {
        v2 = (uint64_t)(a4 >> 3) << 5;
        v3 = 0;
        v4 = 0x3f800000;
        do {
            v5 = a3 + v3;
            v3 = v3 + 32;
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v4, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)v5 << 1)), 0, 16), insert128(v4, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v5 + 4) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v4, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v5 + 8) << 1)), 0, 16), insert128(v4, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v5 + 12) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v4, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v5 + 16) << 1)), 0, 16), insert128(v4, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v5 + 20) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v4, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v5 + 24) << 1)), 0, 16), insert128(v4, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v5 + 28) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v6,   &v7);
            v8 = v_fmul32x4(v6, v7);
            v9 = v_fmul32x4(v_shuffle64x2(v8, v8, 1, 2), v8);
            v10 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
            v4 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v9) * as_f32((uint32_t)v4)), 0, 32);
        } while (v2 != v3);
        v11 = a4 & 0xfffffff8;
    } else {
        v11 = 0;
        v4 = 0x3f800000;
    }
    v12 = a4 & 7;
    if (v12 != 0) {
        v13 = a3 + (v11 << 2);
        *(v256_t *)v1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        v14 = 0;
        do {
            v15 = v14 << 2;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v13 + v15) << 1)),   &v16);
            *(uint32_u *)(v1 + v15) = v16;
            v14 = v14 + 1;
        } while (v12 != v14);
        v17 = v_fmul32x4(*(uint128_t *)(v1 + 16), *(uint128_u *)v1);
        v18 = v_fmul32x4(v_shuffle64x2(v17, v17, 1, 2), v17);
        v19 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
        v4 = insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v18) * as_f32((uint32_t)v4)), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v4,   &v20);
    *(uint16_u *)a1 = v20;
    return;
}

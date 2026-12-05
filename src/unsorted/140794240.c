#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140794240.h"
#include "unsorted/140253860.h"

void sub_140794240(struct s_140794240_0 *a1)
{
    uint32_t v1, v7, v11, v13, v14, v15, v20, v24, v25, v27, v29, v35, v39;
    uint128_t v2, v3, v6, v10, v23, v38;
    void *v4, *v8, *v12, *v19, *v21, *v26, *v34, *v36;
    uint64_t v5, v9, v16, v17, v18, v22, v28, v30, v31, v32, v33, v37;
    float v40, v41;
    uint8_t local_28[24];

    v1 = a1->f0x8c_32;
    if (v1 == 0) {
        v2 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v3 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v4 = (void *)a1->f0x90_64;
        v5 = 0;
        v2 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v3 = u128(0x8000000080000000, 0x8000000080000000);
        do {
            v6 = *(uint64_u *)(v4 + v5);
            v5 = v5 + 32;
            v2 = v_smin32x4(v2, v6);
            v3 = v_smax32x4(v3, v6);
        } while ((uint64_t)v1 << 5 != v5);
    }
    v7 = a1->f0x9c_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0xa0_64;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(v8 + v9);
            v9 = v9 + 32;
            v2 = v_smin32x4(v2, v10);
            v3 = v_smax32x4(v3, v10);
        } while ((uint64_t)v7 << 5 != v9);
    }
    v11 = a1->f0xc0_32;
    v12 = (void *)a1->f0xc8_64;
    v13 = v11 << 4;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    } else {
        v14 = 0;
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 400;
    v17 = (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf) * 24;
    if (v17 != v16) {
        v18 = v17 + 16;
        do {
            v19 = v12 + v18;
            v20 = *(uint32_u *)(v19 + 12);
            if (v20 != 0) {
                v21 = *(ptr_u *)(v19 + 16);
                v22 = 0;
                do {
                    v23 = *(uint64_u *)(v21 + v22);
                    v22 = v22 + 32;
                    v2 = v_smin32x4(v2, v23);
                    v3 = v_smax32x4(v3, v23);
                } while ((uint64_t)v20 << 5 != v22);
            }
            if (__builtin_expect(!!(v14 == v13), 0)) {
                v24 = v13;
                goto continue_b17;
            }
            v24 = v14 + 1;
            for (;;) {
                if (__builtin_expect(!!(v24 >= v13), 0)) {
                    if (v24 == v13) {
                        v24 = v13;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) break;
                v24 = v24 + 1;
            }
        continue_b17:
            v18 = (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf) * 24 + 16;
            v14 = v24;
        } while (v18 != v16 + 16);
    }
    v25 = a1->f0xd0_32;
    v26 = (void *)a1->f0xd8_64;
    v27 = v25 << 4;
    if (v27 != 0) {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)((uint32_t)v28 >> 4) * 400 + ((uint32_t)v28 & 0xf)))) break;
            v29 = (uint32_t)v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    } else {
        v28 = 0;
    }
    v30 = (uint64_t)(v25 & 0xfffffff) * 400;
    v31 = (uint64_t)((uint32_t)v28 >> 4) * 400;
    v32 = v31 + ((uint32_t)v28 & 0xf) * 24;
    if (v32 != v30) {
        v33 = v32 + 16;
        do {
            v34 = v26 + v33;
            v35 = *(uint32_u *)(v34 + 12);
            if (v35 != 0) {
                v36 = *(ptr_u *)(v34 + 16);
                v37 = 0;
                do {
                    v38 = *(uint64_u *)(v36 + v37);
                    v37 = v37 + 32;
                    v2 = v_smin32x4(v2, v38);
                    v3 = v_smax32x4(v3, v38);
                } while ((uint64_t)v35 << 5 != v37);
            }
            if (__builtin_expect(!!((uint32_t)v28 == v27), 0)) {
                v39 = v27;
                goto continue_b29;
            }
            v39 = (uint32_t)v28 + 1;
            for (;;) {
                if (__builtin_expect(!!(v39 >= v27), 0)) {
                    if (v39 == v27) {
                        v39 = v27;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf)))) break;
                v39 = v39 + 1;
            }
        continue_b29:
            v33 = (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf) * 24 + 16;
            v28 = v39;
        } while (v33 != v30 + 16);
        v31 = 0;
    }
    v40 = a1->f0x4c_f32;
    v41 = v40 * as_f32((uint32_t)v_sitof32x4(v2));
    a1->f0x8_f32 = v41;
    a1->f0xc_f32 = v40 * as_f32((uint32_t)v_sitof32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5)));
    a1->f0x10_64 = v_sub32x4(v_sub32x4(v3, v2), v_eq32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41)));
    a1->f0x18_f32 = v40;
    a1->f0x1c_f32 = v40;
    a1->f0x38_64 = v2;
    VCALL(a1, 6)(a1, local_28, v28, v31);
    a1->f0x30_64 = *(uint64_u *)&local_28[16];
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)local_28;
    return;
}

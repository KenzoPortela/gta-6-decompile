#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794240.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

void sub_140794240(struct s_140794240_0 *a1)
{
    uint32_t v1, v8, v13, v15, v16, v17, v23, v28, v29, v31, v33, v40, v45;
    uint128_t v2, v3, v7, v12, v27, v44;
    void *v4, *v9, *v14, *v22, *v24, *v30, *v39, *v41;
    uint64_t v5, v6, v10, v11, v18, v19, v20, v21, v25, v26, v32, v34, v35, v36, v37, v38, v42, v43;
    float v46, v47;
    uint8_t local_28[24];

    v1 = a1->f0x8c_32;
    if (v1 == 0) {
        v2 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v3 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v4 = (void *)a1->f0x90_64;
        v5 = (uint64_t)v1 << 5;
        v6 = 0;
        v2 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v3 = u128(0x8000000080000000, 0x8000000080000000);
        do {
            v7 = *(uint64_u *)(v4 + v6);
            v6 = v6 + 32;
            v2 = v_smin32x4(v2, v7);
            v3 = v_smax32x4(v3, v7);
        } while (v5 != v6);
    }
    v8 = a1->f0x9c_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0xa0_64;
        v10 = (uint64_t)v8 << 5;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(v9 + v11);
            v11 = v11 + 32;
            v2 = v_smin32x4(v2, v12);
            v3 = v_smax32x4(v3, v12);
        } while (v10 != v11);
    }
    v13 = a1->f0xc0_32;
    v14 = (void *)a1->f0xc8_64;
    v15 = v13 << 4;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    } else {
        v16 = 0;
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 400;
    v19 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
    if (v19 != v18) {
        v20 = v18 + 16;
        v21 = v19 + 16;
        do {
            v22 = v14 + v21;
            v23 = *(uint32_u *)(v22 + 12);
            if (v23 != 0) {
                v24 = *(ptr_u *)(v22 + 16);
                v25 = (uint64_t)v23 << 5;
                v26 = 0;
                do {
                    v27 = *(uint64_u *)(v24 + v26);
                    v26 = v26 + 32;
                    v2 = v_smin32x4(v2, v27);
                    v3 = v_smax32x4(v3, v27);
                } while (v25 != v26);
            }
            if (v16 == v15) {
                v28 = v15;
                goto continue_b17;
            }
            v28 = v16 + 1;
            for (;;) {
                if (__builtin_expect(!!(v28 >= v15), 0)) {
                    if (v28 == v15) {
                        v28 = v15;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                v28 = v28 + 1;
            }
        continue_b17:
            v21 = (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf) * 24 + 16;
            v16 = v28;
        } while (v21 != v20);
    }
    v29 = a1->f0xd0_32;
    v31 = v29 << 4;
    v30 = (void *)a1->f0xd8_64;
    if (v31 != 0) {
        v32 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)((uint32_t)v32 >> 4) * 400 + ((uint32_t)v32 & 0xf)))) break;
            v33 = (uint32_t)v32 + 1;
            if (v31 == v33) {
                v32 = v31;
                break;
            }
            v32 = v33;
        }
    } else {
        v32 = 0;
    }
    v34 = (uint64_t)(v29 & 0xfffffff) * 400;
    v35 = (uint64_t)((uint32_t)v32 >> 4) * 400;
    v36 = v35 + ((uint32_t)v32 & 0xf) * 24;
    if (v36 != v34) {
        v37 = v34 + 16;
        v38 = v36 + 16;
        do {
            v39 = v30 + v38;
            v40 = *(uint32_u *)(v39 + 12);
            if (v40 != 0) {
                v41 = *(ptr_u *)(v39 + 16);
                v42 = (uint64_t)v40 << 5;
                v43 = 0;
                do {
                    v44 = *(uint64_u *)(v41 + v43);
                    v43 = v43 + 32;
                    v2 = v_smin32x4(v2, v44);
                    v3 = v_smax32x4(v3, v44);
                } while (v42 != v43);
            }
            if (__builtin_expect(!!((uint32_t)v32 == v31), 0)) {
                v45 = v31;
                goto continue_b29;
            }
            v45 = (uint32_t)v32 + 1;
            for (;;) {
                if (__builtin_expect(!!(v45 >= v31), 0)) {
                    if (v45 == v31) {
                        v45 = v31;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v45 >> 4) * 400 + (v45 & 0xf)))) break;
                v45 = v45 + 1;
            }
        continue_b29:
            v38 = (uint64_t)(v45 >> 4) * 400 + (v45 & 0xf) * 24 + 16;
            v32 = v45;
        } while (v38 != v37);
        v35 = 0;
    }
    v46 = a1->f0x4c_f32;
    v47 = v46 * as_f32((uint32_t)v_sitof32x4(v2));
    a1->f0x8_f32 = v47;
    a1->f0xc_f32 = v46 * as_f32((uint32_t)v_sitof32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5)));
    a1->f0x10_64 = v_sub32x4(v_sub32x4(v3, v2), v_eq32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47)));
    a1->f0x18_f32 = v46;
    a1->f0x1c_f32 = v46;
    a1->f0x38_64 = v2;
    VCALL(a1, 6)(a1, local_28, v32, v35);
    a1->f0x30_64 = *(uint64_u *)&local_28[16];
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)local_28;
    return;
}

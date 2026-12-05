#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403491b0.h"
#include "unsorted/140001000.h"

int8_t sub_1403491b0(struct s_1403491b0_0 *a1, struct s_1403491b0_1 *a2)
{
    int32_t v1, v16;
    uint64_t v2, v3, v4, v9, v15, v20;
    float v5, v6, v7, v8;
    uint8_t v10, v13;
    uint32_t v11;
    void *v12, *v14, *v21;
    bool v17;
    uint128_t v18, v19;

    v1 = a2->f0x3200_32;
    if (__builtin_expect(!!(v1 <= 15), 0)) {
        v2 = a1->f0x680_64;
        v3 = a2->f0x3170_64;
        if (__builtin_expect(!!((v3 & v2) != 0), 1)) {
            return 0;
        }
        v4 = a2->f0x3178_64;
        if (((v4 != 0) & ((v4 & v2) == 0)) != 0 || ((!((v2 >> 18) & 1) | !((v3 >> 17) & 1)) == 0 && (int8_t)a1->f0x68c_8 < 0)) {
            return 0;
        }
        v5 = a1->f0x2bc_f32;
        v6 = f32_fma(a1->f0x2ac_f32 - v5, 0.5f, v5);
        v7 = a2->f0xe8_f32;
        if (v7 > 0.0f && (v8 = a2->f0xd8_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < v6), (uint128_t)as_u32(v6 - v8), (uint128_t)as_u32(v8 - v6))) > v7)) {
            return 0;
        }
        if (v1 >= 1) {
            v9 = 0;
            do {
                if (*(uint64_u *)((void *)a2 + (v9 << 3) + 0x3180) == (uint64_t)a1) {
                    return 0;
                }
                v9 = v9 + 1;
            } while ((uint64_t)v1 != v9);
        }
        a2->f0x3200_32 = v1 + 1;
        *(ptr_u *)((void *)a2 + ((int64_t)v1 << 3) + 0x3180) = a1;
        v10 = a1->f0x290_8;
        if (v10 == 0) {
            return 0;
        }
        v11 = *(uint32_u *)&g_14abbef40;
        v12 = (void *)a1 + 64;
        v13 = v1;
        v14 = v12;
        v15 = 1;
        for (;;) {
            v16 = a2->f0x3160_32;
            v17 = v16 >= (int32_t)a2->f0x3164_32;
            v13 = v17;
            if (v17) {
                return v13;
            }
            v18 = *(uint64_u *)v14;
            v19 = *(uint64_u *)(v12 + ((v15 == v10 ? 0 : v15) << 4));
            a2->f0x3160_32 = v16 + 1;
            v20 = (uint64_t)a2 + 352 + (int64_t)v16 * 48;
            *(uint128_t *)v20 = v_shuffle32x4(v_shuffle32x4(v19, (uint128_t)as_u32(v6), 0, 1, 4, 3), *(uint128_u *)v20, 0, 1, 2, 7);
            v21 = (void *)(v20 + 16);
            *(uint128_t *)v21 = v_shuffle32x4(v_shuffle32x4(v18, (uint128_t)as_u32(v6), 0, 1, 4, 3), *(uint128_u *)v21, 0, 1, 2, 7);
            *(uint64_u *)(v20 + 32) = v2;
            *(uint32_u *)(v20 + 28) = v11;
            if (__builtin_expect(!!(v15 != v10), 0)) {
                v14 = v14 + 16;
                v15 = v15 + 1;
            } else {
                break;
            }
        }
        return v13;
    }
    return 1;
}

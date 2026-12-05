#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14000bf60.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1451b46d0.h"

int32_t sub_14000bf60(void *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v5, v7, v10, v26;
    struct s_144eb5520_1 *v2;
    struct s_14000bf60_32 *v3;
    uint16_t v4, v9;
    bool v6;
    struct s_14000bf60_33 *v8;
    void *v11, *v12, *v13;
    struct s_14000bf60_34 *v14;
    uint8_t v15, v16, v17;
    uint128_t v18, v19;
    float v20, v21;
    int8_t v22;
    int32_t v23, v24, v25;
    uint8_t local_48[16];

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        v2 = NULL;
    } else if (v1 > 4799) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 3120);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = v3->f0x8_16;
            v5 = a2 >> 16;
            v6 = v3->f0x48_16 != 0;
            if (v5 >= v4 || ((v4 != 0) | v6) == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_144eb5520_1 *)((uint64_t)v5 * 52 + v3->f0x0_64);
            }
        }
    }
    v7 = a3 & 0xffff;
    if (v7 == 0xffff || v7 > 4799) {
        return 0;
    }
    v8 = *(ptr_u *)(a1 + ((uint64_t)v7 << 3) + 3120);
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x8_16;
    if (((v8->f0x48_16 != 0) | (v9 != 0)) != 1) {
        return 0;
    }
    v10 = a3 >> 16;
    if (v10 >= v9 || v2 == NULL) {
        return 0;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (void *)a6;
    v13 = v11 + (uint64_t)v10 * 52;
    sub_1451b5e10(a1, local_48, v2, v13, 0);
    if (v12 != NULL) {
        *(uint128_t *)v12 = *(uint128_t *)local_48;
    }
    v14 = (struct s_14000bf60_34 *)sub_144eb5520(a1, v2, v13);
    if (v14 == NULL) {
        return 0;
    }
    if ((v14->f0x14_8 & 0x20) != 0) {
        return 0;
    }
    v15 = a5;
    v16 = v14->f0x1a_8;
    v17 = v14->f0x1b_8;
    v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v2), v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_48[4], (uint128_t)*(uint32_u *)local_48 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_48[8], 0, 1, 4, 3)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (v17 == 0) {
        v20 = v14->f0x8_f32;
        v21 = f32_fma(-(float)(int32_t)(uint32_t)v16, 0.5f, 0.5f) * v20;
        v22 = v16;
    } else {
        if (v16 != 0) {
            v20 = v14->f0x8_f32;
            v21 = (v20 + v14->f0xc_f32) * 0.5f;
        } else {
            v20 = v14->f0x8_f32;
            v21 = v20 * f32_fma(-(float)(int32_t)(uint32_t)v17, 0.5f, 0.5f);
        }
        v22 = v17;
    }
    v23 = f32_to_i32_trunc(f32_round_floor(f32_fma(v20, 0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) - v21) / v20));
    if (v15 != 0) {
        v24 = (int32_t)v22 - 1;
        v25 = v23 < v24 ? v23 : v24;
        v26 = ~(v25 >> 31) & v25;
    } else {
        v26 = v23;
    }
    return v26;
}

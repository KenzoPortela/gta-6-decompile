#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d38e00.h"
#include "unsorted/14005c4d0.h"
#include "unsorted/140e1daf0.h"

void sub_140d38e00(struct s_140d38e00_0 *a1)
{
    struct s_140d38e00_32 *v1, *v20;
    int32_t v2, v26;
    uint64_t v3, v4, v6, v7, v15, v17, v24;
    void *v5, *v8;
    uint128_t v9, v10, v11, v14, v22, v23;
    float v12, v13, v21;
    uint32_t v16;
    struct s_140e1daf0_0 *v18;
    struct s_140d390a0_1 *v19;
    uint8_t v25;
    uint8_t local_101;
    uint8_t local_100[8];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_140d38e00_32 *)a1->f0x0_64;
    if ((int32_t)v1->f0xe4_32 < 2) {
        return;
    }
    *(ptr_u *)&local_f8[24] = (void *)a1 + 16;
    v2 = 0;
    do {
        v3 = v2;
        v4 = v3 << 3;
        v5 = (void *)v1 + v4;
        if ((*(uint32_u *)(v5 + 1648) & 0x1006f) != 0) goto continue_b8;
        v6 = v3 << 4;
        v7 = v6 + (uint64_t)v1;
        v8 = (void *)(v7 + 608);
        v9 = v_fsub32x4(*(uint128_t *)(v7 + 624), *(uint128_u *)v8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        if (v1->f0x24c_f32 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12))) goto continue_b8;
        *(uint128_t *)local_f8 = 0;
        local_101 = 0;
        v14 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v9);
        v15 = a1->f0x8_64 + 0x1ca060;
        *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
        v16 = v1->f0x28_32;
        v17 = *(uint64_u *)(v5 + 2168);
        *(uint64_u *)local_100 = v14;
        v18 = *(ptr_u *)&local_f8[24];
        local_b8 = *(uint128_t *)v8;
        v19 = (struct s_140d390a0_1 *)sub_140e1daf0(v18, &local_b8, local_100, local_f8, v17, 0, 0, v16, &local_101);
        if (v19 == NULL || local_101 == 0) goto continue_b8;
        v20 = (struct s_140d38e00_32 *)a1->f0x0_64;
        v21 = as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)) + *(float_u *)((void *)v20 + v6 + 616);
        *(uint64_u *)local_100 = 0;
        *(float_u *)&local_f8[8] = v21;
        sub_140d390a0(local_100, v19);
        v22 = *(uint128_t *)local_f8;
        *(uint8_t *)&local_100[4] = *(uint8_t *)((void *)v20 + v4 + 1652);
        v23 = *(uint128_t *)((void *)v20 + (v3 << 5) + 0x65e0);
        v24 = *(uint64_u *)local_100;
        local_d8 = v22;
        local_c8 = v23;
        v25 = (uint8_t)sub_140d39140(v20, (uint32_t)(v2 + 1), &local_d8, v19, &local_c8, v24);
        if (v25 == 0) break;
        v2 = v2 - (uint32_t)v25;
    continue_b8:
        v1 = (struct s_140d38e00_32 *)a1->f0x0_64;
        v26 = v2 + 1;
        v2 = v26;
    } while (v2 < (int32_t)(v1->f0xe4_32 - 1));
    return;
}

void sub_140d390a0(struct s_140d390a0_0 *a1, struct s_140d390a0_1 *a2)
{
    uint32_t v1, v2, v3;

    if (__builtin_expect(!!((a2->f0x1b_8 & 0x40) != 0), 0)) {
        a1->f0x1_8 = a1->f0x1_8 | 4;
    }
    if ((a2->f0x26_8 & 2) != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 8;
    }
    if (__builtin_expect(!!((int8_t)a2->f0x8_8 < 0), 0)) {
        v1 = a1->f0x0_32;
        a1->f0x0_32 = v1 | 0x200;
        v2 = a2->f0x18_32;
        if (__builtin_expect(!!((((v2 & 0xe0000) > 0x5ffff) & (a2->f0x8_8 >> 7)) != 1), 0)) {
            v3 = v2;
        } else {
            a1->f0x0_32 = v1 | 0x4200;
            v3 = a2->f0x18_32;
        }
    } else {
        v3 = a2->f0x18_32;
    }
    if (__builtin_expect(!!((v3 >> 9) & 1), 0)) {
        a1->f0x1_8 = a1->f0x1_8 | 1;
        v3 = a2->f0x18_32;
    }
    if ((v3 >> 25) & 1) {
        a1->f0x1_8 = a1->f0x1_8 | 0x20;
    }
    if ((a2->f0x28_32 & 0xa00000) == 0x200000) {
        a1->f0x2_8 = a1->f0x2_8 | 2;
    }
    return;
}

int8_t sub_140d39140(struct s_140d39140_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v12;
    uint64_t v2, v5, v7, v9, v10, v11, v13;
    int32_t v3;
    uint8_t v4;
    int64_t v6, v8;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1->f0xe4_32;
    v4 = (v3 < 64) & (v3 > a2);
    if (v4 == 1) {
        v5 = (int64_t)v3 + 1;
        v6 = a2;
        v7 = 0;
        v8 = (int64_t)v3 + 2;
        do {
            v9 = (uint64_t)a1 + (v5 << 4) + 608 + (v7 << 2);
            v8 = v8 - 1;
            *(uint128_t *)v9 = *(uint128_t *)(v9 - 16);
            v10 = (uint64_t)a1 + ((int64_t)v3 << 3) + 2176 + (v7 << 1);
            *(uint64_u *)v10 = *(uint64_u *)(v10 - 8);
            *(uint64_u *)(v10 - 520) = *(uint64_u *)(v10 - 528);
            v11 = (uint64_t)a1 + (v5 << 5) + 0x65e0 + (v7 << 3);
            *(v256_u *)v11 = *(v256_u *)(v11 - 32);
            v7 = v7 - 4;
        } while (v8 > v6);
        *(uint128_t *)((void *)a1 + 608 + (v6 << 4)) = *(uint128_t *)a3;
        v12 = (void *)a1 + (v6 << 3);
        *(ptr_u *)(v12 + 2168) = a4;
        *(uint64_u *)(v12 + 1648) = v2;
        v13 = (uint64_t)a1 + 0x65e0 + (v6 << 5);
        *(uint128_t *)v13 = *(uint128_t *)v1;
        *(uint64_u *)(v13 + 16) = 0xbf800000bf800000;
        a1->f0xe4_32 = a1->f0xe4_32 + 1;
    }
    return v4;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c17450.h"
#include "unsorted/140238170.h"
#include "unsorted/14048ec90.h"
#include "unsorted/145441460.h"

uint64_t sub_140c17450(struct s_140c17450_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    struct s_140c17450_32 *v5;
    void *v6, *v7, *v8, *v10, *v11, *v15, *v19, *v23, *v27, *v31, *v35, *v39;
    uint16_t v9, v14, v18, v22, v26, v30, v34, v38;
    uint64_t v12, v16, v20, v24, v28, v32, v36, v40;
    uint128_t v13, v17, v21, v25, v29, v33, v37, v41, v42, v43, v44;
    float v45, v46;
    uint8_t local_198[32];
    uint8_t local_178[128];
    uint8_t local_f8[128];

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v5 = (struct s_140c17450_32 *)a1->f0x78_64;
    v6 = (void *)v5->f0x60_64;
    v7 = (void *)v5->f0x40_64;
    sub_140c17780(local_198, v7, v6, a2);
    v8 = v6 + ((uint64_t)a2 << 5);
    v9 = *(uint16_u *)v8;
    v10 = (void *)a1->f0x140_64;
    v11 = v7 + (uint64_t)v9 * 12;
    v12 = *(uint64_u *)(v11 + 4);
    v13 = *(uint32_u *)v11;
    *(uint128_t *)local_f8 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
    *(uint128_t *)local_178 = *(uint128_t *)(v10 + ((uint32_t)v9 << 4));
    v14 = *(uint16_u *)(v8 + 2);
    v15 = v7 + (uint64_t)v14 * 12;
    v16 = *(uint64_u *)(v15 + 4);
    v17 = *(uint32_u *)v15;
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(insert128(v17, v16, 64, 64), (uint128_t)v16, 0, 2, 5, 7), v17, 0, 1, 2, 4);
    *(uint128_t *)&local_178[16] = *(uint128_t *)(v10 + ((uint32_t)v14 << 4));
    v18 = *(uint16_u *)(v8 + 4);
    v19 = v7 + (uint64_t)v18 * 12;
    v20 = *(uint64_u *)(v19 + 4);
    v21 = *(uint32_u *)v19;
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v_shuffle32x4(insert128(v21, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v21, 0, 1, 2, 4);
    *(uint128_t *)&local_178[32] = *(uint128_t *)(v10 + ((uint32_t)v18 << 4));
    v22 = *(uint16_u *)(v8 + 6);
    v23 = v7 + (uint64_t)v22 * 12;
    v24 = *(uint64_u *)(v23 + 4);
    v25 = *(uint32_u *)v23;
    *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(insert128(v25, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v25, 0, 1, 2, 4);
    *(uint128_t *)&local_178[48] = *(uint128_t *)(v10 + ((uint32_t)v22 << 4));
    v26 = *(uint16_u *)(v8 + 8);
    v27 = v7 + (uint64_t)v26 * 12;
    v28 = *(uint64_u *)(v27 + 4);
    v29 = *(uint32_u *)v27;
    *(uint128_t *)&local_f8[64] = v_shuffle32x4(v_shuffle32x4(insert128(v29, v28, 64, 64), (uint128_t)v28, 0, 2, 5, 7), v29, 0, 1, 2, 4);
    *(uint128_t *)&local_178[64] = *(uint128_t *)(v10 + ((uint32_t)v26 << 4));
    v30 = *(uint16_u *)(v8 + 10);
    v31 = v7 + (uint64_t)v30 * 12;
    v32 = *(uint64_u *)(v31 + 4);
    v33 = *(uint32_u *)v31;
    *(uint128_t *)&local_f8[80] = v_shuffle32x4(v_shuffle32x4(insert128(v33, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v33, 0, 1, 2, 4);
    *(uint128_t *)&local_178[80] = *(uint128_t *)(v10 + ((uint32_t)v30 << 4));
    v34 = *(uint16_u *)(v8 + 12);
    v35 = v7 + (uint64_t)v34 * 12;
    v36 = *(uint64_u *)(v35 + 4);
    v37 = *(uint32_u *)v35;
    *(uint128_t *)&local_f8[96] = v_shuffle32x4(v_shuffle32x4(insert128(v37, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v37, 0, 1, 2, 4);
    *(uint128_t *)&local_178[96] = *(uint128_t *)(v10 + ((uint32_t)v34 << 4));
    v38 = *(uint16_u *)(v8 + 14);
    v39 = v7 + (uint64_t)v38 * 12;
    v40 = *(uint64_u *)(v39 + 4);
    v41 = *(uint32_u *)v39;
    *(uint128_t *)&local_f8[112] = v_shuffle32x4(v_shuffle32x4(insert128(v41, v40, 64, 64), (uint128_t)v40, 0, 2, 5, 7), v41, 0, 1, 2, 4);
    *(uint128_t *)&local_178[112] = *(uint128_t *)(v10 + ((uint32_t)v38 << 4));
    v42 = v_fsub32x4(*(uint128_t *)&local_198[16], *(uint128_u *)local_198);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    return sub_145441460(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32), 8, local_f8, local_178, a3, a4, v1, v2, v3, v4);
}

uint64_t sub_140c17780(void *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1, *v2, *v5, *v10, *v14, *v18, *v22, *v27, *v31;
    uint64_t v3, v8, v12, v16, v20, v24, v25, v29, v33;
    uint128_t v4, v6, v7, v9, v11, v13, v15, v17, v19, v21, v23, v26, v28, v30, v32, v34;

    v1 = a3 + ((uint64_t)a4 << 5);
    v2 = a2 + (uint64_t)*(uint16_u *)v1 * 12;
    v3 = *(uint64_u *)(v2 + 4);
    v4 = *(uint32_u *)v2;
    v5 = a2 + (uint64_t)*(uint16_u *)(v1 + 2) * 12;
    v6 = *(uint32_u *)v5;
    v7 = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
    v8 = *(uint64_u *)(v5 + 4);
    v9 = v_shuffle32x4(v_shuffle32x4(insert128(v6, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v6, 0, 1, 2, 4);
    v10 = a2 + (uint64_t)*(uint16_u *)(v1 + 4) * 12;
    v11 = *(uint32_u *)v10;
    v12 = *(uint64_u *)(v10 + 4);
    v13 = v_shuffle32x4(v_shuffle32x4(insert128(v11, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v11, 0, 1, 2, 4);
    v14 = a2 + (uint64_t)*(uint16_u *)(v1 + 6) * 12;
    v15 = *(uint32_u *)v14;
    v16 = *(uint64_u *)(v14 + 4);
    v17 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v16, 64, 64), (uint128_t)v16, 0, 2, 5, 7), v15, 0, 1, 2, 4);
    v18 = a2 + (uint64_t)*(uint16_u *)(v1 + 8) * 12;
    v19 = *(uint32_u *)v18;
    v20 = *(uint64_u *)(v18 + 4);
    v21 = v_shuffle32x4(v_shuffle32x4(insert128(v19, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v19, 0, 1, 2, 4);
    v22 = a2 + (uint64_t)*(uint16_u *)(v1 + 10) * 12;
    v23 = *(uint32_u *)v22;
    v24 = *(uint64_u *)(v22 + 4);
    v25 = *(uint16_u *)(v1 + 14);
    v26 = v_shuffle32x4(v_shuffle32x4(insert128(v23, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v23, 0, 1, 2, 4);
    v27 = a2 + (uint64_t)*(uint16_u *)(v1 + 12) * 12;
    v28 = *(uint32_u *)v27;
    v29 = *(uint64_u *)(v27 + 4);
    v30 = v_shuffle32x4(v_shuffle32x4(insert128(v28, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v28, 0, 1, 2, 4);
    v31 = a2 + v25 * 12;
    v32 = *(uint32_u *)v31;
    v33 = *(uint64_u *)(v31 + 4);
    v34 = v_shuffle32x4(v_shuffle32x4(insert128(v32, v33, 64, 64), (uint128_t)v33, 0, 2, 5, 7), v32, 0, 1, 2, 4);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v34, v_fmin_x86_32x4(v30, v_fmin_x86_32x4(v26, v_fmin_x86_32x4(v21, v_fmin_x86_32x4(v17, v_fmin_x86_32x4(v13, v_fmin_x86_32x4(v9, v_fmin_x86_32x4(v7, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))))))));
    *(uint128_t *)(a1 + 16) = v_fmax_x86_32x4(v34, v_fmax_x86_32x4(v30, v_fmax_x86_32x4(v26, v_fmax_x86_32x4(v21, v_fmax_x86_32x4(v17, v_fmax_x86_32x4(v13, v_fmax_x86_32x4(v9, v_fmax_x86_32x4(v7, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))))))));
    return v25 * 3;
}

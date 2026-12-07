#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c17450.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_145441460.h"

uint64_t sub_140c17450(struct s_140c17450_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v13, v17, v21, v25, v29, v33, v37, v41;
    struct s_140c17450_32 *v6;
    void *v7, *v8, *v9, *v11, *v12, *v16, *v20, *v24, *v28, *v32, *v36, *v40;
    uint16_t v10, v15, v19, v23, v27, v31, v35, v39;
    uint128_t v14, v18, v22, v26, v30, v34, v38, v42, v43, v44, v45;
    float v46, v47;
    uint8_t local_198[32];
    uint8_t local_178[128];
    uint8_t local_f8[128];

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v5 = (uint64_t)a2 << 5;
    v6 = (struct s_140c17450_32 *)a1->f0x78_64;
    v7 = (void *)v6->f0x60_64;
    v8 = (void *)v6->f0x40_64;
    sub_140c17780(local_198, v8, v7, a2);
    v9 = v7 + v5;
    v10 = *(uint16_u *)v9;
    v11 = (void *)a1->f0x140_64;
    v12 = v8 + (uint64_t)v10 * 12;
    v13 = *(uint64_u *)(v12 + 4);
    v14 = *(uint32_u *)v12;
    *(uint128_t *)local_f8 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
    *(uint128_t *)local_178 = *(uint128_t *)(v11 + ((uint32_t)v10 << 4));
    v15 = *(uint16_u *)(v9 + 2);
    v16 = v8 + (uint64_t)v15 * 12;
    v17 = *(uint64_u *)(v16 + 4);
    v18 = *(uint32_u *)v16;
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(insert128(v18, v17, 64, 64), (uint128_t)v17, 0, 2, 5, 7), v18, 0, 1, 2, 4);
    *(uint128_t *)&local_178[16] = *(uint128_t *)(v11 + ((uint32_t)v15 << 4));
    v19 = *(uint16_u *)(v9 + 4);
    v20 = v8 + (uint64_t)v19 * 12;
    v21 = *(uint64_u *)(v20 + 4);
    v22 = *(uint32_u *)v20;
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v_shuffle32x4(insert128(v22, v21, 64, 64), (uint128_t)v21, 0, 2, 5, 7), v22, 0, 1, 2, 4);
    *(uint128_t *)&local_178[32] = *(uint128_t *)(v11 + ((uint32_t)v19 << 4));
    v23 = *(uint16_u *)(v9 + 6);
    v24 = v8 + (uint64_t)v23 * 12;
    v25 = *(uint64_u *)(v24 + 4);
    v26 = *(uint32_u *)v24;
    *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(insert128(v26, v25, 64, 64), (uint128_t)v25, 0, 2, 5, 7), v26, 0, 1, 2, 4);
    *(uint128_t *)&local_178[48] = *(uint128_t *)(v11 + ((uint32_t)v23 << 4));
    v27 = *(uint16_u *)(v9 + 8);
    v28 = v8 + (uint64_t)v27 * 12;
    v29 = *(uint64_u *)(v28 + 4);
    v30 = *(uint32_u *)v28;
    *(uint128_t *)&local_f8[64] = v_shuffle32x4(v_shuffle32x4(insert128(v30, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v30, 0, 1, 2, 4);
    *(uint128_t *)&local_178[64] = *(uint128_t *)(v11 + ((uint32_t)v27 << 4));
    v31 = *(uint16_u *)(v9 + 10);
    v32 = v8 + (uint64_t)v31 * 12;
    v33 = *(uint64_u *)(v32 + 4);
    v34 = *(uint32_u *)v32;
    *(uint128_t *)&local_f8[80] = v_shuffle32x4(v_shuffle32x4(insert128(v34, v33, 64, 64), (uint128_t)v33, 0, 2, 5, 7), v34, 0, 1, 2, 4);
    *(uint128_t *)&local_178[80] = *(uint128_t *)(v11 + ((uint32_t)v31 << 4));
    v35 = *(uint16_u *)(v9 + 12);
    v36 = v8 + (uint64_t)v35 * 12;
    v37 = *(uint64_u *)(v36 + 4);
    v38 = *(uint32_u *)v36;
    *(uint128_t *)&local_f8[96] = v_shuffle32x4(v_shuffle32x4(insert128(v38, v37, 64, 64), (uint128_t)v37, 0, 2, 5, 7), v38, 0, 1, 2, 4);
    *(uint128_t *)&local_178[96] = *(uint128_t *)(v11 + ((uint32_t)v35 << 4));
    v39 = *(uint16_u *)(v9 + 14);
    v40 = v8 + (uint64_t)v39 * 12;
    v41 = *(uint64_u *)(v40 + 4);
    v42 = *(uint32_u *)v40;
    *(uint128_t *)&local_f8[112] = v_shuffle32x4(v_shuffle32x4(insert128(v42, v41, 64, 64), (uint128_t)v41, 0, 2, 5, 7), v42, 0, 1, 2, 4);
    *(uint128_t *)&local_178[112] = *(uint128_t *)(v11 + ((uint32_t)v39 << 4));
    v43 = v_fsub32x4(*(uint128_t *)&local_198[16], *(uint128_u *)local_198);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v47 = as_f32(rsqrtss(as_u32(v46)));
    return sub_145441460(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46), 0, 32), 8, local_f8, local_178, a3, a4, v1, v2, v3, v4);
}

void sub_140c17780(void *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1, *v2, *v5, *v10, *v14, *v18, *v22, *v26, *v30;
    uint64_t v3, v8, v12, v16, v20, v24, v28, v32;
    uint128_t v4, v6, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33;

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
    v25 = v_shuffle32x4(v_shuffle32x4(insert128(v23, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v23, 0, 1, 2, 4);
    v26 = a2 + (uint64_t)*(uint16_u *)(v1 + 12) * 12;
    v27 = *(uint32_u *)v26;
    v28 = *(uint64_u *)(v26 + 4);
    v29 = v_shuffle32x4(v_shuffle32x4(insert128(v27, v28, 64, 64), (uint128_t)v28, 0, 2, 5, 7), v27, 0, 1, 2, 4);
    v30 = a2 + (uint64_t)*(uint16_u *)(v1 + 14) * 12;
    v31 = *(uint32_u *)v30;
    v32 = *(uint64_u *)(v30 + 4);
    v33 = v_shuffle32x4(v_shuffle32x4(insert128(v31, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v31, 0, 1, 2, 4);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v33, v_fmin_x86_32x4(v29, v_fmin_x86_32x4(v25, v_fmin_x86_32x4(v21, v_fmin_x86_32x4(v17, v_fmin_x86_32x4(v13, v_fmin_x86_32x4(v9, v_fmin_x86_32x4(v7, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))))))));
    *(uint128_t *)(a1 + 16) = v_fmax_x86_32x4(v33, v_fmax_x86_32x4(v29, v_fmax_x86_32x4(v25, v_fmax_x86_32x4(v21, v_fmax_x86_32x4(v17, v_fmax_x86_32x4(v13, v_fmax_x86_32x4(v9, v_fmax_x86_32x4(v7, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))))))));
    return;
}

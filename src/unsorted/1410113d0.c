#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410113d0.h"
#include "unsorted/1400b1370.h"
#include "unsorted/141011860.h"
#include "unsorted/144dc06e0.h"

float sub_1410113d0(struct s_1410113d0_0 *a1, struct s_144dc7690_0 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint128_t v2, v8, v12, v14, v24, v25, v26, v35, v36, v37, v45, v46, v49;
    float v3, v4, v5, v6, v7, v10, v15, v16, v18, v19, v20, v21, v22, v27, v28, v30, v31, v32, v33, v34,
        v38, v39, v40, v41, v42, v43, v44, v47, v48, v50, v51, v52, v53;
    void *v9, *v13, *v17, *v29;
    uint64_t v11, v23;
    uint32_t local_170;
    uint8_t local_16c[4];
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a5;
    sub_144dc8a90(a2, local_168, 1.0f);
    local_a8 = *(uint128_t *)a2;
    v2 = sub_141011860(a1, &local_a8);
    sub_144dc7690(a2, local_16c, &local_170);
    *(uint32_u *)a3 = a1->f0x98_32;
    *(uint32_u *)a4 = 0;
    if (v1 == 0) {
        local_b8 = *(uint128_t *)local_168;
        v3 = as_f32((uint32_t)sub_141011860(a1, &local_b8));
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v3);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v3);
        local_c8 = *(uint128_t *)&local_168[16];
        v4 = as_f32((uint32_t)sub_141011860(a1, &local_c8));
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v4);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v4);
        local_d8 = *(uint128_t *)&local_168[32];
        v5 = as_f32((uint32_t)sub_141011860(a1, &local_d8));
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v5);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v5);
        local_e8 = *(uint128_t *)&local_168[48];
        v6 = as_f32((uint32_t)sub_141011860(a1, &local_e8));
        v7 = v6;
    } else {
        v6 = as_f32((uint32_t)v2) + -0.25f;
        v7 = as_f32((uint32_t)v2) + 0.25f;
        v8 = *(uint128_t *)local_168;
        v9 = (void *)a6;
        v10 = as_f32(local_170) * 0.5f;
        v11 = (uint32_t)a1->f0xe0_8 << 3;
        local_f8 = v8;
        v12 = sub_141011860(a1, &local_f8);
        v13 = (void *)a1 + 16;
        v14 = v_fmul32x4(v_fsub32x4(v8, *(uint128_u *)v13), (uint128_t)a1->f0x60_64);
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15);
        v17 = v9 + v11;
        v18 = *(float_u *)(v17 + 16);
        v19 = v10 + v18;
        if (v19 >= v16) {
            v20 = as_f32((uint32_t)v12);
            v21 = as_f32((uint32_t)v12);
        } else {
            v22 = *(float_u *)(v17 + 20);
            if (!(v16 >= v10 + v22)) {
                v20 = (v16 - v19) * (as_f32((uint32_t)v2) - as_f32((uint32_t)v12)) / (v22 - v18) + as_f32((uint32_t)v12);
                v21 = v20;
            } else {
                v20 = v6;
                v21 = v7;
            }
        }
        v23 = v11 | 0x14;
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v20);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v21);
        v24 = *(uint128_t *)&local_168[16];
        local_108 = v24;
        v25 = sub_141011860(a1, &local_108);
        v26 = v_fmul32x4(v_fsub32x4(v24, *(uint128_u *)v13), (uint128_t)a1->f0x60_64);
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27);
        v29 = v9 + (v11 + 16);
        v30 = *(float_u *)v29;
        v31 = v10 + v30;
        if (v31 >= v28) {
            v32 = as_f32((uint32_t)v25);
            v33 = as_f32((uint32_t)v25);
        } else {
            v34 = *(float_u *)(v9 + v23);
            if (!(v28 >= v10 + v34)) {
                v32 = (v28 - v31) * (as_f32((uint32_t)v2) - as_f32((uint32_t)v25)) / (v34 - v30) + as_f32((uint32_t)v25);
                v33 = v32;
            } else {
                v32 = v6;
                v33 = v7;
            }
        }
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v32);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v33);
        v35 = *(uint128_t *)&local_168[32];
        local_118 = v35;
        v36 = sub_141011860(a1, &local_118);
        v37 = v_fmul32x4(v_fsub32x4(v35, *(uint128_u *)v13), (uint128_t)a1->f0x60_64);
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        v39 = f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38);
        v40 = *(float_u *)v29;
        v41 = v10 + v40;
        if (v41 >= v39) {
            v42 = as_f32((uint32_t)v36);
            v43 = as_f32((uint32_t)v36);
        } else {
            v44 = *(float_u *)(v9 + v23);
            if (!(v39 >= v10 + v44)) {
                v42 = (v39 - v41) * (as_f32((uint32_t)v2) - as_f32((uint32_t)v36)) / (v44 - v40) + as_f32((uint32_t)v36);
                v43 = v42;
            } else {
                v42 = v6;
                v43 = v7;
            }
        }
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v42);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v43);
        v45 = *(uint128_t *)&local_168[48];
        local_128 = v45;
        v46 = sub_141011860(a1, &local_128);
        v47 = *(float_u *)v29;
        v48 = v10 + v47;
        v49 = v_fmul32x4(v_fsub32x4(v45, *(uint128_u *)v13), (uint128_t)a1->f0x60_64);
        v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
        v51 = f32_max_x86(as_f32(as_u32(v50) ^ 0x80000000), v50);
        if (v48 >= v51) {
            v6 = as_f32((uint32_t)v46);
            v7 = as_f32((uint32_t)v46);
        } else {
            v52 = *(float_u *)(v9 + v23);
            if (!(v51 >= v10 + v52)) {
                v6 = (v51 - v48) * (as_f32((uint32_t)v2) - as_f32((uint32_t)v46)) / (v52 - v47) + as_f32((uint32_t)v46);
                v7 = v6;
            }
        }
    }
    *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v6);
    v53 = f32_max_x86(*(float_u *)a4, v7);
    *(float_u *)a4 = v53;
    return v53;
}

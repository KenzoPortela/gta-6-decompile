#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257ee80.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0c20.h"

void sub_14257ee80(void *a1, struct s_14257ee80_1 *a2)
{
    struct s_14257ee80_32 *v1, *v8, *v14, *v16;
    uint128_t v2, v4, v5, v10, v11, v12, v17, v18, v19, v21, v32, v35, v36, v37;
    bool v3, v22;
    double v6, v7, v13, v15, v20, v30, v33, v34, v38, v39, v40, v41;
    int64_t v9, v23, v24, v25, v27;
    void *v26, *v31;
    struct s_14257ee80_33 *v28;
    struct s_14257ee80_34 *v29;
    uint8_t local_118[152];
    uint8_t local_78[24];

    v1 = *(ptr_u *)a1;
    *(uint64_u *)&local_118[48] = v1->f0x28_64;
    *(uint128_t *)&local_118[32] = *(uint128_u *)&v1->f0x18_64;
    *(uint64_u *)&local_118[80] = v1->f0x28_64;
    v2 = *(uint128_u *)&v1->f0x18_64;
    *(ptr_u *)&local_118[96] = v1;
    *(ptr_u *)&local_118[128] = v1;
    *(ptr_u *)&local_118[104] = v1;
    *(ptr_u *)&local_118[136] = v1;
    *(ptr_u *)&local_118[112] = v1;
    *(ptr_u *)&local_118[144] = v1;
    *(uint128_t *)&local_118[64] = v2;
    v3 = v1 == a1;
    if (!(v3)) {
        v5 = *(uint128_t *)&local_118[32];
        v8 = v1;
        v9 = v5;
        v10 = *(uint128_t *)&local_118[64];
        v11 = *(uint128_t *)&local_118[128];
        v12 = *(uint128_t *)&local_118[96];
        v13 = *(double_u *)&local_118[48];
        v14 = v1;
        v15 = *(double_u *)&local_118[80];
        v16 = v1;
        do {
            v17 = *(uint128_u *)&v8->f0x18_64;
            v18 = v_fcmp_olt64x2(v17, v5);
            if (((uint8_t)v18 & 1) != 0) {
                v9 = v17;
            }
            v5 = v_fmin_x86_64x2(v17, v5);
            v4 = v_fmax_x86_64x2(v17, v10);
            v19 = v_shuffle64x2((uint128_t)(uint64_t)v8, (uint128_t)(uint64_t)v8, 0, 0);
            v11 = v_select64x2(v_fcmp_olt64x2(v10, v17), v19, v11);
            v20 = v8->f0x28_f64;
            v12 = v_select64x2(v18, v19, v12);
            v7 = f64_min_x86(v20, v13);
            v14 = v13 > v20 ? v8 : v14;
            v6 = f64_max_x86(v20, v15);
            v16 = v20 > v15 ? v8 : v16;
            v8 = (struct s_14257ee80_32 *)v8->f0x0_64;
            v10 = v4;
            v13 = v7;
            v15 = v6;
        } while (v8 != a1);
        *(uint64_u *)&local_118[32] = v9;
        *(uint64_u *)&local_118[40] = (uint64_t)(v5 >> 64);
        *(uint128_t *)&local_118[96] = v12;
        *(uint128_t *)&local_118[64] = v4;
        *(uint128_t *)&local_118[128] = v11;
        *(double_u *)&local_118[48] = v7;
        *(ptr_u *)&local_118[112] = v14;
        *(double_u *)&local_118[80] = v6;
        *(ptr_u *)&local_118[144] = v16;
    } else {
        v4 = *(uint128_t *)&local_118[64];
        v5 = *(uint128_t *)&local_118[32];
        v6 = *(double_u *)&local_118[80];
        v7 = *(double_u *)&local_118[48];
    }
    v21 = v_fsub64x2(v4, v5);
    v22 = as_f64((uint64_t)v_shuffle64x2(v21, v21, 1, 2)) > as_f64((uint64_t)v21);
    v23 = (uint64_t)local_118 + ((uint32_t)v22 << 3);
    v24 = !(v6 - v7 > *(double_u *)(v23 + 64) - *(double_u *)(v23 + 32)) ? (uint64_t)v22 : 2;
    v25 = (uint64_t)local_118 + (v24 << 3);
    if (*(double_u *)(v25 + 32) >= *(double_u *)(v25 + 64)) {
        v26 = (void *)a2 + 16;
        *(uint128_u *)a2 = 0;
    } else {
        v27 = (uint64_t)local_118 + ((uint32_t)v24 << 3);
        v28 = *(ptr_u *)(v27 + 96);
        v29 = *(ptr_u *)(v27 + 128);
        v30 = v28->f0x18_f64 - v29->f0x18_f64;
        *(double_u *)local_78 = v30;
        v31 = (void *)v29 + 32;
        v32 = v_fsub64x2(*(uint128_u *)((void *)v28 + 32), *(uint128_u *)v31);
        *(uint128_u *)&local_78[8] = v32;
        if (!v3) {
            v33 = 0.0;
            do {
                v34 = v1->f0x18_f64 - v29->f0x18_f64;
                v35 = v_fsub64x2(*(uint128_u *)((void *)v1 + 32), *(uint128_u *)v31);
                v36 = v_shuffle64x2(v35, v35, 1, 2);
                v37 = v_fmul64x2(v36, v32);
                v38 = f64_fma(v34, as_f64((uint64_t)v_shuffle64x2(v32, v32, 1, 2)), -(as_f64((uint64_t)v36) * v30));
                v39 = f64_fma(v30, as_f64((uint64_t)v35), -(v34 * as_f64((uint64_t)v32)));
                v40 = as_f64((uint64_t)v_fsub64x2(v_shuffle64x2(v37, v37, 0, 2), v_shuffle64x2(v37, v37, 1, 3)));
                v41 = f64_fma(v38, v38, f64_fma(v39, v39, v40 * v40));
                if (v41 > v33) {
                    a2->f0x0_f64 = v40;
                    a2->f0x8_f64 = v38;
                    a2->f0x10_f64 = v39;
                    v33 = v41;
                }
                v1 = (struct s_14257ee80_32 *)v1->f0x0_64;
            } while (v1 != a1);
            if (!(0.0 >= v33)) {
                return;
            }
        }
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        v26 = (void *)a2 + ((uint64_t)(uint32_t)sub_14257f250(local_78) << 3);
    }
    *(uint64_u *)v26 = 0x3ff0000000000000;
    return;
}

void sub_14257f190(struct s_14257f190_0 *a1)
{
    struct s_14257f190_32 *v1;
    struct s_14257f190_33 *v2;
    double v3;
    struct s_14257f190_34 *v4, *v5, *v6;
    uint128_t v7, v8, v9;
    struct s_14257f190_36 *v10;
    void *v11;

    v1 = (struct s_14257f190_32 *)a1->f0x0_64;
    v2 = (struct s_14257f190_33 *)v1->f0x50_64;
    if ((void *)v2 == &v1->f0x50_64) {
        return;
    }
    v3 = 0.0;
    do {
        v4 = (struct s_14257f190_34 *)v2->f0x10_64;
        if ((int32_t)v4->f0x38_32 < 1) goto continue_b5;
        v5 = v4;
        do {
            v6 = (struct s_14257f190_34 *)v5->f0x18_64;
            v7 = *(uint128_u *)(v5->f0x20_64 + 48);
            v8 = *(uint128_u *)(*(uint64_u *)(v5->f0x8_64 + 32) + 48);
            v9 = v_fadd64x2(v7, v8);
            v3 = f64_fma(as_f64((uint64_t)v7) - as_f64((uint64_t)v8), as_f64((uint64_t)v_shuffle64x2(v9, v9, 1, 2)), v3);
            v5 = v6;
        } while (v5 != v4);
    continue_b5:
        v2 = (struct s_14257f190_33 *)v2->f0x0_64;
    } while ((void *)v2 != &v1->f0x50_64);
    if (!(0.0 > v3)) {
        return;
    }
    v10 = (struct s_14257f190_36 *)v1->f0x0_64;
    while ((void *)v10 != v1) {
        v10->f0x38_64 = v10->f0x38_64 ^ 0x8000000000000000;
        v10 = (struct s_14257f190_36 *)v10->f0x0_64;
    }
    v11 = (void *)a1 + 64;
    *(uint128_u *)v11 = *(uint128_u *)v11 ^ u128(0x8000000000000000, 0x8000000000000000);
    a1->f0x50_64 = (uint128_t)a1->f0x50_64 ^ u128(0x8000000000000000, 0x8000000000000000);
    return;
}

uint64_t sub_14257f250(void *a1)
{
    uint128_t v1, v2;
    double v3, v5;
    bool v4;

    v1 = *(uint128_u *)a1;
    v2 = v_fmax_x86_64x2(v1 ^ u128(0x8000000000000000, 0x8000000000000000), v1);
    v3 = *(double_u *)(a1 + 16);
    v4 = as_f64((uint64_t)v2) > as_f64((uint64_t)v_shuffle64x2(v2, v2, 1, 2));
    v5 = *(double_u *)(a1 + ((uint64_t)v4 << 3));
    return !(f64_max_x86(as_f64(as_u64(v5) ^ 0x8000000000000000), v5) > f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v3) ^ u128(0x8000000000000000, 0x8000000000000000))), v3)) ? (uint32_t)v4 : 2;
}

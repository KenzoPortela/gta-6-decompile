#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407bb4b0.h"
#include "unsorted/140005030.h"
#include "unsorted/140084d70.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140632430.h"
#include "unsorted/1407b74a0.h"
#include "unsorted/1407b7730.h"
#include "unsorted/144e9c050.h"
#include "unsorted/144eae470.h"
#include "unsorted/145337d80.h"

void sub_1407bb4b0(struct s_1407b7730_0 *a1, struct s_1407b7730_1 *a2, struct s_1407b7730_2 *a3, struct s_1407b7730_3 *a4)
{
    if (a4 == NULL) {
        sub_1407bb4e0(a1, a2, a3); return;
    }
    sub_1407b7730(a1, a2, a3, a4, 0);
    return;
}

float sub_1407bb4e0(struct s_1407bb4e0_0 *a1, void *a2, void *a3)
{
    float v1, v6, v7, v8, v18, v21, v26, v29;
    int32_t v2;
    struct s_144eae720_0 *v3, *v5;
    uint64_t v4;
    void *v9;
    struct s_1407bb4e0_32 *v10;
    struct s_1407bb4e0_33 *v11;
    struct s_1407bb4e0_34 *v12;
    uint128_t v13, v14, v15, v16, v17, v19, v20, v22, v23, v24, v25;
    uint32_t v27, v30;
    struct s_1407bb4e0_36 *v28;
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(float_u *)&g_14929bc60;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v2 = (a1->f0x11e8_32 & 1) + (uint64_t)a1->f0x14_32 - 1;
    if (v2 < 1) {
        return v1;
    }
    v3 = (void *)a1 + 24;
    local_160 = (uint64_t)a2;
    local_164 = 0;
    v4 = 0;
    v5 = v3;
    v6 = 3.4028235e38f;
    v7 = 0.0f;
    v8 = 0.0f;
    do {
        v4 = v4 + 1;
        v9 = (void *)v3 + (uint64_t)((uint32_t)v4 % a1->f0x14_32) * 40;
        v10 = (struct s_1407bb4e0_32 *)sub_144eae720(v5);
        v11 = (struct s_1407bb4e0_33 *)sub_144eae720(v9);
        if (v10 == NULL || v11 == NULL) goto continue_b6;
        v12 = (struct s_1407bb4e0_34 *)v10->f0x0_64;
        v13 = v12->f0x48_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = *(uint32_u *)(v11->f0x0_64 + 72);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        sub_145337d80(v12, v10->f0x10_32, &local_108, local_158);
        sub_145337d80(v11->f0x0_64, v11->f0x10_32, &local_118, &local_f8);
        v17 = *(uint128_t *)a3;
        v18 = *(float_u *)&local_158[8];
        v19 = v_fmuladd32x4(v14, *(uint128_t *)local_158, local_108);
        v20 = v_fsub32x4(v_fmuladd32x4(v16, local_f8, local_118), v19);
        local_128 = v20;
        local_148 = v17;
        local_138 = v19;
        v21 = as_f32((uint32_t)sub_144e9cad0(&local_138, &local_128, &local_148));
        v22 = v_fmuladd32x4(v20, v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v19);
        v23 = v_fsub32x4(v22, v17);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (!(v1 * v1 > as_f32((uint32_t)v25)) || !(v6 > as_f32((uint32_t)v25))) goto continue_b6;
        if (((uint8_t)(v_fcmp_uge32x4(v22, v17) >> 64) & 1) != 0) {
            v26 = *(float_u *)(v10->f0x0_64 + 76);
            v7 = v18 * f32_fma(v21, as_f32((uint32_t)v16) - as_f32((uint32_t)v14), as_f32((uint32_t)v14));
            local_164 = as_u32(v18 * f32_fma(v21, *(float_u *)(v11->f0x0_64 + 76) - v26, v26));
            v6 = as_f32((uint32_t)v25);
            v8 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)) - v7;
        }
    continue_b6:
        v5 = (void *)v5 + 40;
    } while ((uint32_t)v2 != v4);
    v27 = local_164;
    v28 = (struct s_1407bb4e0_36 *)local_160;
    v28->f0x10_f32 = v7;
    v28->f0x14_32 = v27;
    v28->f0x18_f32 = v8;
    if (v6 != 3.4028235e38f) {
        v29 = f32_sqrt(v6);
        v28->f0x1c_f32 = v29;
        v30 = as_u32(v29);
    } else {
        v30 = v27;
    }
    return as_f32(v30);
}

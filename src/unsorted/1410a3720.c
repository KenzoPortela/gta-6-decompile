#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a3720.h"
#include "unsorted/140001000.h"

void sub_1410a3720(void *a1)
{
    sub_1410a3730(a1 + 48); return;
}

void sub_1410a3730(struct s_1410a3730_0 *a1)
{
    uint64_t rbx;
    float v1, v3, v4, v10, v14, v22, v23, v26, v27, v28;
    uint128_t v2, v17, v24, v25, v29, v30;
    uint16_t v5;
    uint32_t v6, v12, v15, v18;
    uint64_t v7;
    void *v8, *v13, *v19, *v20;
    uint8_t v9, v11, v16;
    int32_t v21;

    if ((uint8_t)sub_1410a39d0() == 0) {
        return;
    }
    v1 = *(float_u *)&g_149e40b5c;
    v2 = *(uint64_u *)&g_149e40b60;
    v3 = a1->f0x18_f32;
    v4 = a1->f0x10_f32;
    v5 = a1->f0x8_16;
    v6 = *(uint32_u *)&g_14abbef40;
    if (v5 != 0) {
        v7 = 0;
        v8 = (void *)a1->f0x0_64;
        v9 = 0;
        v10 = v4;
        v11 = 0;
        v12 = v5;
        for (;;) {
            v13 = v8 + (uint64_t)(uint32_t)v7 * 36;
            if (*(uint8_t *)(v13 + 33) != 0) {
                v14 = *(float_u *)(v13 + 28);
                if (!(0.01f > as_f32(as_u32(a1->f0x10_f32 - v14) & 0x7fffffff))) {
                    v15 = as_u32(v14);
                } else {
                    v15 = as_u32(v14);
                    v10 = v14;
                    v9 = 1;
                }
            } else {
                v15 = *(uint32_u *)(v13 + 28);
            }
            v16 = *(uint8_t *)(v13 + 32);
            if (v16 != 0) {
                v10 = as_f32(v15);
            }
            v17 = *(uint64_u *)(v13 + 20);
            v11 = v11 | *(uint8_t *)(v13 + 34);
            if (v6 - *(uint32_u *)(v13 + 8) >= *(uint32_u *)(v13 + 12)) {
                v18 = v12 - 1;
                a1->f0x8_16 = v18;
                v19 = v8 + (uint64_t)(v18 & 0xffff) * 36;
                v20 = v8 + (uint64_t)((uint32_t)v7 & 0xffff) * 36;
                *(uint32_u *)(v20 + 32) = *(uint32_u *)(v19 + 32);
                *(v256_u *)v20 = *(v256_u *)v19;
                v7 = (uint32_t)(v7 - 1);
                v12 = a1->f0x8_16;
                v8 = (void *)a1->f0x0_64;
            }
            rbx = (rbx & 0xffffffffffffff00) | (v16 | v9);
            v21 = (uint32_t)v7 + 1;
            v2 = v_fadd32x4(v_shuffle32x4(v17, v17, 1, 0, 6, 7), v2);
            if (v21 >= (uint16_t)v12) break;
            v7 = (uint32_t)v21;
            v9 = rbx;
        }
    } else {
        rbx = 0;
        v10 = v4;
        v11 = 0;
    }
    v22 = a1->f0x14_f32;
    v23 = (float)(int64_t)(uint64_t)v6;
    if (v22 != v1) {
        v24 = v_fdiv32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v22), 0, 4, 2, 3));
        v25 = fmodf(f32_fma(-(v23 * 0.001f), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), v3), 6.2831855f);
    } else {
        v25 = (uint128_t)as_u32(v3);
    }
    a1->f0x14_f32 = v1;
    a1->f0x18_32 = v25;
    if (((uint8_t)rbx & 1) != 0) {
        v26 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
        v27 = v10 * v26;
        a1->f0x18_f32 = as_f32((uint32_t)as_u128(acosf((v27 - as_f32((uint32_t)v2)) / f32_max_x86(v26, 0.1f)))) + v23 * -0.003141593f / v1;
        v28 = v27;
    } else {
        v29 = cosf(as_f32((uint32_t)v25) + v23 * 0.003141593f / v1);
        v30 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        v28 = f32_fma(as_f32((uint32_t)v29), as_f32((uint32_t)v30), as_f32((uint32_t)v2));
    }
    a1->f0x10_f32 = v28;
    if ((v11 & 1) != 0 && v28 > v4) {
        a1->f0x18_f32 = as_f32((uint32_t)as_u128(acosf((v28 - as_f32((uint32_t)v2)) / f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)), 0.1f)))) + v23 * -0.003141593f / v1;
    }
    return;
}

int8_t sub_1410a39d0(void)
{
    return *(uint8_t *)&g_149e40b69;
}

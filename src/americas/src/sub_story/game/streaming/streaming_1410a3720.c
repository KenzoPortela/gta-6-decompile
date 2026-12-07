#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a3720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1410a3720(void *a1)
{
    sub_1410a3730(a1 + 48); return;
}

void sub_1410a3730(struct s_1410a3730_0 *a1)
{
    uint64_t rbx;
    float v1, v3, v4, v10, v14, v22, v23, v27, v28, v29;
    uint128_t v2, v17, v25, v26, v30, v31;
    uint16_t v5;
    uint32_t v6, v12, v15, v18;
    uint64_t v7;
    void *v8, *v13, *v19, *v20;
    uint8_t v9, v11, v16;
    int32_t v21;
    bool v24;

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
    v24 = f32_unordered(v22, v1);
    if (f32_lessgreater(v22, v1) || v24) {
        v25 = v_fdiv32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v22), 0, 4, 2, 3));
        v26 = fmodf(f32_fma(-(v23 * 0.001f), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), v3), 6.2831855f);
    } else {
        v26 = (uint128_t)as_u32(v3);
    }
    a1->f0x14_f32 = v1;
    a1->f0x18_32 = v26;
    if (((uint8_t)rbx & 1) != 0) {
        v27 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
        v28 = v10 * v27;
        v29 = v28;
        a1->f0x18_f32 = as_f32((uint32_t)as_u128(acosf((v28 - as_f32((uint32_t)v2)) / f32_max_x86(v27, 0.1f)))) + v23 * -0.003141593f / v1;
    } else {
        v30 = cosf(as_f32((uint32_t)v26) + v23 * 0.003141593f / v1);
        v31 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        v29 = f32_fma(as_f32((uint32_t)v30), as_f32((uint32_t)v31), as_f32((uint32_t)v2));
    }
    a1->f0x10_f32 = v29;
    if ((v11 & 1) != 0 && v29 > v4) {
        a1->f0x18_f32 = as_f32((uint32_t)as_u128(acosf((v29 - as_f32((uint32_t)v2)) / f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)), 0.1f)))) + v23 * -0.003141593f / v1;
    }
    return;
}

int8_t sub_1410a39d0(void)
{
    return *(uint8_t *)&g_149e40b69;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c602c0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"

int8_t sub_143c602c0(struct s_143c602c0_0 *a1, int32_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v9, *v10, *v12;
    uint64_t v3, v7;
    uint32_t v4, v6, v15, v17;
    uint32_t v5, v16;
    float v8, v11, v13;
    uint128_t v14;

    v1 = (void *)a5;
    v2 = (void *)a1->f0x0_64;
    *(uint32_u *)a4 = a2;
    *(uint32_u *)v1 = a3;
    v3 = sub_1404d8f90(a1, 1);
    v4 = a2 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + (uint32_t)a2 - 1;
    v6 = v4 - (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    if (v6 < 0) {
        v7 = (uint32_t)(v6 + 60);
    } else {
        v7 = (uint32_t)v6;
    }
    if (__builtin_expect(!!((uint32_t)v7 == (uint32_t)v3), 1)) {
        v8 = as_f32((uint32_t)a3);
        return as_f32((uint32_t)a3) - v8 > *(float_u *)&g_1492d8494;
    }
    v9 = v2 + 8;
    v10 = v9 + (int64_t)a2 * 24;
    v11 = as_f32((uint32_t)a3);
    for (;;) {
        v12 = v9 + (uint64_t)(uint32_t)v7 * 24;
        v13 = *(float_u *)(v12 + 8);
        if (!(1e-6f > v13)) {
            v14 = v_fmul32x4((uint128_t)*(uint64_u *)v10, (uint128_t)*(uint64_u *)v12);
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                return 0;
            }
            if (!(v11 > v13)) goto L_b9;
        }
        *(float_u *)v1 = v13;
        *(uint32_u *)a4 = v7;
        v11 = v13;
    L_b9:
        if (*(uint32_u *)(v10 + 20) - *(uint32_u *)(v12 + 20) > *(uint32_u *)&g_1492d847c) {
            v8 = v11;
            break;
        }
        v15 = (uint32_t)v7 - 1;
        v16 = ((uint64_t)((int64_t)v15 * -2004318071) >> 32) + v7 - 1;
        v17 = v15 - (((int32_t)v16 >> 5) + (v16 >> 31)) * 60;
        if (v17 < 0) {
            v7 = 59;
        } else {
            v7 = (uint32_t)v17;
        }
        if ((uint32_t)v7 == (uint32_t)v3) {
            v8 = v11;
            break;
        }
    }
    return as_f32((uint32_t)a3) - v8 > *(float_u *)&g_1492d8494;
}

void sub_143c60410(struct s_143c60410_0 *a1)
{
    struct s_143c60410_32 *v1;
    uint32_t v2, v5, v8, v11, v13, v16, v18, v29, v31, v32;
    void *v3, *v17, *v21;
    int32_t v4, v6, v10, v12, v28, v30;
    uint64_t v7, v9, v14;
    float v15, v24, v25;
    uint8_t v19;
    int64_t v20;
    uint128_t v22, v23, v26, v27;

    if (__builtin_expect(!!(a1->f0x58_8 != 0), 1)) {
        return;
    }
    v1 = (struct s_143c60410_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = (void *)v1 + 8;
    v4 = v2 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + v2 - 1;
    v6 = v4 - (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    v7 = (uint32_t)(v6 > -1 ? v6 : v6 + 60);
    v8 = 0;
    for (;;) {
        v9 = (uint32_t)v7;
        if (*(float_u *)(v3 + v9 * 24 + 8) > 1e-6f) break;
        v10 = (uint32_t)v7 - 1;
        v11 = ((uint64_t)((int64_t)v10 * -2004318071) >> 32) + v7 - 1;
        v12 = v10 - (((int32_t)v11 >> 5) + (v11 >> 31)) * 60;
        v7 = (uint32_t)(v12 > -1 ? v12 : v12 + 60);
        if (__builtin_expect(!!(v8 == 59), 0)) {
            v8 = 60;
            v9 = v7;
            break;
        }
        v8 = v8 + 1;
    }
    v13 = v7 + 1;
    v14 = v13 < 60 ? v13 : (uint32_t)(v7 - 59);
    if (v8 >= 60) {
        a1->f0x58_8 = 1;
        return;
    }
    v15 = *(float_u *)&g_1492d8444;
    v16 = *(uint32_u *)&g_1492d8448;
    v17 = v3 + v9 * 24;
    v18 = *(uint32_u *)(v3 + v14 * 24 + 20);
    v19 = 0;
    for (;;) {
        if ((v19 & 1) != 0) break;
        v20 = (uint32_t)v7;
        if ((uint8_t)sub_143c60700(v1, (uint32_t)v7, v8) != 0) {
            v21 = v3 + v20 * 24;
            if (*(float_u *)(v21 + 8) > v15) goto L_b15;
        }
        if (__builtin_expect(!!(v18 - *(uint32_u *)(v3 + v20 * 24 + 20) < v16), 0)) {
            v19 = 0;
            goto L_b16;
        }
        v21 = v17;
    L_b15:
        v22 = *(uint64_u *)v21;
        v23 = v_fmul32x4(v22, v22);
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        v26 = (uint128_t)as_u32(-0.5f * v25 * f32_fma(v25, v24 * v25, -3.0f));
        v27 = v24 > 0.0f;
        a1->f0x5c_64 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v22);
        v19 = 1;
    L_b16:
        v28 = (uint32_t)v7 - 1;
        v29 = ((uint64_t)((int64_t)v28 * -2004318071) >> 32) + v7 - 1;
        v30 = v28 - (((int32_t)v29 >> 5) + (v29 >> 31)) * 60;
        if (__builtin_expect(!!(v30 < 0), 0)) {
            v31 = v30 + 60;
        } else {
            v31 = v30;
        }
        v32 = v8 + 1;
        if (v8 == 59) break;
        v7 = v31;
        v8 = v32;
    }
    a1->f0x58_8 = 1;
    return;
}

float sub_143c60630(struct s_143c60630_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v12, v14, v16;
    void *v2;
    uint32_t v4, v6, v11, v13;
    uint64_t v7, v8, v9;
    float v10, v15;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    v3 = *(uint32_u *)&g_14a943768 - a2;
    v4 = v1 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + v1 - 1;
    v6 = v4 - (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    if (v6 < 0) {
        v7 = (uint32_t)(v6 + 60);
    } else {
        v7 = (uint32_t)v6;
    }
    v8 = (uint32_t)v7;
    if (*(uint32_u *)(v2 + v8 * 24 + 20) < v3) {
        return 0.0f;
    }
    v9 = 0;
    v10 = 0.0f;
    for (;;) {
        v11 = (uint32_t)v7 - 1;
        v12 = ((uint64_t)((int64_t)v11 * -2004318071) >> 32) + v7 - 1;
        v13 = v11 - (((int32_t)v12 >> 5) + (v12 >> 31)) * 60;
        if (v13 < 0) {
            v7 = 59;
        } else {
            v7 = (uint32_t)v13;
        }
        v14 = v9 + 1;
        v15 = v10 + *(float_u *)(v2 + v8 * 24 + 12);
        v16 = as_u32(v15);
        v8 = (uint32_t)v7;
        if (*(uint32_u *)(v2 + v8 * 24 + 20) < v3) break;
        if (__builtin_expect(!!((uint32_t)v9 < 59), 0)) {
            v9 = v14;
            v10 = as_f32(v16);
        } else {
            break;
        }
    }
    return v15 / (float)(int32_t)v14;
}

int8_t sub_143c60700(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v8;
    uint32_t v2, v4, v15, v17;
    uint32_t v3, v6, v7, v10, v16, v18, v19;
    void *v9, *v11;
    float v12;
    uint128_t v13;
    uint8_t v14;

    v1 = a2;
    v2 = a2 - 1;
    v3 = ((uint64_t)((int64_t)v2 * -2004318071) >> 32) + v1 - 1;
    v4 = v2 - (((int32_t)v3 >> 5) + (v3 >> 31)) * 60;
    if (v4 < 0) {
        v5 = (uint32_t)(v4 + 60);
    } else {
        v5 = (uint32_t)v4;
    }
    v7 = *(uint32_u *)&g_1492d844c;
    v6 = *(uint32_u *)&g_14a943768;
    v8 = (uint64_t)a1 + v1 * 24 + 8;
    v9 = a1 + 8;
    v10 = a3 - 60;
    for (;;) {
        v11 = v9 + (uint64_t)(uint32_t)v5 * 24;
        v12 = *(float_u *)(v11 + 8);
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12))) {
            v13 = v_fmul32x4((uint128_t)*(uint64_u *)v8, (uint128_t)*(uint64_u *)v11);
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                return 0;
            }
            if (__builtin_expect(!!(v6 - *(uint32_u *)(v11 + 20) >= v7), 0)) {
                v14 = 1;
                break;
            }
        }
        v15 = (uint32_t)v5 - 1;
        v16 = ((uint64_t)((int64_t)v15 * -2004318071) >> 32) + v5 - 1;
        v17 = v15 - (((int32_t)v16 >> 5) + (v16 >> 31)) * 60;
        if (v17 < 0) {
            v18 = 59;
        } else {
            v18 = v17;
        }
        v19 = v10 + 1;
        if (v10 == -1) {
            return 0;
        }
        v5 = v18;
        v10 = v19;
    }
    return v14;
}

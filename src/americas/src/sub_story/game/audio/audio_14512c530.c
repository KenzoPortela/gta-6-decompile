#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14512c530.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

int32_t sub_14512c530(struct s_14512c530_0 *a1, struct s_14512c530_1 *a2, struct s_14512c530_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rsi;
    void *v1;
    float v2, v3, v4, v5, v6, v11, v13, v18, v19, v20, v21, v22, v26, v29, v31, v33, v34, v35, v36, v37,
        v40;
    bool v7, v8, v16, v24, v25, v27, v28, v30, v32, v41;
    uint8_t v9, v17, v23;
    uint32_t v10, v15;
    uint32_t v12;
    uint128_t v14, v38, v39;

    v1 = (void *)a5;
    v2 = a2->f0x0_f32;
    v3 = a3->f0x0_f32;
    if (__builtin_expect(!!(v2 != 0.0f), 1)) {
        v4 = a1->f0x0_f32;
        v5 = 1.0f / v2;
        v6 = (v3 - v4) * v5;
        if (!(v2 > 0.0f)) {
            if (v6 > 1.0f) {
                return 0;
            }
            v7 = !(v6 >= 0.0f);
            v8 = v6 >= 0.0f;
            v9 = v8;
            if (v8) {
                v10 = as_u32(v6);
            } else {
                v10 = 0xbf800000;
            }
            v11 = (v4 + v3) * as_f32(as_u32(v5) ^ 0x80000000);
            if (0.0f > v11) {
                return 0;
            }
            v12 = (uint32_t)-(int32_t)v7 | 2;
            if (1.0f >= v11) {
                v13 = as_f32(v10);
                v14 = (uint128_t)as_u32(v11);
                v15 = (rsi & 0xffffffffffffff00) | 1;
            } else {
                v13 = as_f32(v10);
                v14 = 0x40000000;
                v15 = 0;
            }
        } else {
            if (0.0f > v6) {
                return 0;
            }
            v16 = 1.0f >= v6;
            v15 = (rsi & 0xffffffffffffff00) | (uint8_t)v16;
            if (v16) {
                v14 = (uint128_t)as_u32(v6);
            } else {
                v14 = 0x40000000;
            }
            v13 = (v4 + v3) * as_f32(as_u32(v5) ^ 0x80000000);
            if (v13 > 1.0f) {
                return 0;
            }
            if (v13 >= 0.0f) {
                v9 = 1;
                v12 = 1;
            } else {
                v13 = -1.0f;
                v9 = 0;
                v12 = 0xffffffff;
            }
        }
        if (v13 > as_f32((uint32_t)v14)) {
            return 0;
        }
        v17 = v15;
    } else {
        if (as_f32((uint32_t)((uint128_t)a1->f0x0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v3) {
            return 0;
        }
        v14 = 0x40000000;
        v15 = 0;
        v17 = 0;
        v13 = -1.0f;
        v9 = 0;
        v12 = 0xffffffff;
    }
    v18 = a2->f0x4_f32;
    if (v18 != 0.0f) {
        v19 = a1->f0x4_f32;
        v20 = 1.0f / v18;
        v21 = a3->f0x4_f32;
        v22 = (v21 - v19) * v20;
        if (!(v18 > 0.0f)) {
            if (v22 > 1.0f) {
                return 0;
            }
            v23 = (v9 & !(v22 > v13)) | !(v22 >= 0.0f);
            v24 = v23 == 0;
            v25 = v23 != 0;
            if (!v25) {
                v13 = v22;
            }
            v9 = v25 ? (uint32_t)v9 : 1;
            v12 = v24 ? 4 : v12;
            v26 = (v19 + v21) * as_f32(as_u32(v20) ^ 0x80000000);
            if (0.0f > v26) {
                return 0;
            }
            v27 = !(as_f32((uint32_t)v14) > v26);
            if (__builtin_expect(!!(1.0f >= v26 && ((uint8_t)v15 & v27) == 0), 0)) {
                v14 = (uint128_t)as_u32(v26);
                v17 = 1;
            }
        } else {
            if (0.0f > v22) {
                return 0;
            }
            v28 = (((uint8_t)v15 & !(as_f32((uint32_t)v14) > v22)) | !(1.0f >= v22)) != 0;
            if (__builtin_expect(!!(!v28), 0)) {
                v14 = (uint128_t)as_u32(v22);
            }
            v17 = v28 ? (uint32_t)v17 : 1;
            v29 = (v19 + v21) * as_f32(as_u32(v20) ^ 0x80000000);
            if (v29 > 1.0f) {
                return 0;
            }
            v30 = !(v29 > v13);
            if (v29 >= 0.0f && (v9 & v30) == 0) {
                v13 = v29;
                v9 = 1;
                v12 = 3;
            }
        }
    } else if (as_f32(a1->f0x4_32 & 0x7fffffff) > a3->f0x4_f32) {
        return 0;
    }
    if (v13 > as_f32((uint32_t)v14)) {
        return 0;
    }
    v31 = a2->f0x8_f32;
    v32 = f32_unordered(v31, 0.0f);
    if (f32_lessgreater(v31, 0.0f) || v32) {
        v33 = a1->f0x8_f32;
        v34 = 1.0f / v31;
        v35 = a3->f0x8_f32;
        v36 = (v35 - v33) * v34;
        if (!(v31 > 0.0f)) {
            if (v36 > 1.0f) {
                return 0;
            }
            if (v36 >= 0.0f && (v36 > v13 || v9 == 0)) {
                v13 = v36;
                v12 = 6;
            }
            v37 = (v33 + v35) * as_f32(as_u32(v34) ^ 0x80000000);
            if (0.0f > v37) {
                return 0;
            }
            if (__builtin_expect(!!(1.0f >= v37), 0)) {
                if (v17 != 0) {
                    v38 = v14;
                } else {
                    v38 = (uint128_t)as_u32(v37);
                }
                v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v37 < as_f32((uint32_t)v14)), v38, (uint128_t)as_u32(v37));
            }
        } else {
            if (0.0f > v36) {
                return 0;
            }
            if ((v17 & 1) != 0) {
                v39 = v14;
            } else {
                v39 = (uint128_t)as_u32(v36);
            }
            v40 = (v33 + v35) * as_f32(as_u32(v34) ^ 0x80000000);
            if (v40 > 1.0f) {
                return 0;
            }
            v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v36 <= 1.0f), v14, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v36 < as_f32((uint32_t)v14)), v39, (uint128_t)as_u32(v36)));
            v41 = !(v40 > v13);
            if (v40 >= 0.0f && (v41 & v9) == 0) {
                v13 = v40;
                v12 = 5;
            }
        }
    } else if (as_f32(a1->f0x8_32 & 0x7fffffff) > a3->f0x8_f32) {
        return 0;
    }
    if (!(as_f32((uint32_t)v14) >= v13) || v12 < 0) {
        return 0;
    }
    if (a4 != NULL) {
        *(float_u *)a4 = v13;
    }
    if (v1 == NULL) {
        return 1;
    }
    *(uint32_u *)v1 = v14;
    return 1;
}

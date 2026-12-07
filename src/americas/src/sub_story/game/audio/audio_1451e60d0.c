#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e60d0.h"

uint64_t sub_1451e60d0(struct s_1451e60d0_0 *a1)
{
    uint8_t v1, v13, v16, v18, v20, v22, v24, v27, v29, v31;
    float v2, v6, v9, v10, v11, v12;
    int32_t v3, v5, v8, v14, v25;
    bool v4, v15, v19, v21, v23, v26, v28;
    uint64_t v7, v17, v30;

    v1 = a1->f0x1c_8;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x8_32;
    v4 = v1 != 0;
    if (v4) {
        v2 = (float)(int64_t)(uint64_t)as_u32(v2);
    }
    v5 = a1->f0x14_32;
    if (v4) {
        v6 = (float)(int64_t)(uint64_t)v3;
    } else {
        v6 = as_f32(v3);
    }
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if ((v5 != 0 || !(v6 > v2)) && (v5 != 1 || !(v6 >= v2)) && (v5 != 4 || !(v2 > v6)) && (v5 != 5 || !(v2 >= v6))) {
        if (v5 != 2) {
            v7 = ((uint64_t)v3 & 0xffffffffffffff00) | ((f32_lessgreater(v6, v2) | f32_unordered(v6, v2)) & (v5 == 3));
        } else if (f32_lessgreater(v6, v2)) {
            v7 = ((uint64_t)v3 & 0xffffffffffffff00) | ((f32_lessgreater(v6, v2) | f32_unordered(v6, v2)) & (v5 == 3));
        } else if (f32_unordered(v6, v2)) {
            v7 = ((uint64_t)v3 & 0xffffffffffffff00) | ((f32_lessgreater(v6, v2) | f32_unordered(v6, v2)) & (v5 == 3));
        }
    }
    if (v4) {
        v8 = 8;
    } else {
        v8 = a1->f0x18_32;
    }
    if (__builtin_expect(!!(((v8 == 8) | v1) != 0), 1)) {
        return v7;
    }
    v9 = a1->f0xc_f32;
    v10 = a1->f0x10_f32;
    v11 = a1->f0x4_f32;
    v12 = v10 * v9;
    v13 = (!f32_lessgreater(v11, 100000000.0f) & !f32_unordered(v11, 100000000.0f)) | ((uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v10)) & (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v12), 0)) | (0.0f > v12));
    if (!(0.0001f >= as_f32(as_u32(v9) & 0x7fffffff))) {
        if (0.0f > v9) {
            if ((v13 & 1) != 0) {
                v14 = v8 - 3;
                v15 = !f32_unordered(v6, v11);
                v16 = (v6 > v11) & (v5 == 0);
                v17 = (v7 & 0xffffffffffffff00) | v16;
                if (((v5 == 2) & (!f32_lessgreater(v6, v11) & v15)) != 0 || v5 == 3) {
                    v18 = 1;
                    if (v16 == 0 && (v5 != 2 || f32_lessgreater(v6, v11) || !v15)) {
                        v19 = v6 != v11;
                        v17 = v19;
                        v18 = (v5 == 3) & v19;
                    }
                } else {
                    v18 = 1;
                    if (v16 == 0 && (v5 != 1 || !(v6 >= v11)) && (v5 != 4 || !(v11 > v6))) {
                        v20 = v5 == 5;
                        v17 = (v7 & 0xffffffffffffff00) | v20;
                        v18 = (v11 >= v6) & v20;
                    }
                }
                v7 = (v17 & 0xffffffffffffff00) | (uint8_t)(v14 < 2);
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v18);
            }
            v22 = v8 == 1;
            v21 = v8 == 6;
        } else {
            if (!(v9 > 0.0f)) {
                return v7;
            }
            if ((v13 & 1) != 0) {
                v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(((v8 - 3) & 0xfffffffd) == 0);
                v23 = !f32_unordered(v6, v11);
                v24 = (v6 > v11) & (v5 == 0);
                if (((v5 == 2) & (!f32_lessgreater(v6, v11) & v23)) != 0 || v5 == 3) {
                    v18 = 1;
                    if (v24 != 0 || (v5 == 2 && !f32_lessgreater(v6, v11) && v23)) {
                        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v18);
                    }
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & ((v5 == 3) & (v6 != v11)));
                }
                v18 = 1;
                if (v24 != 0 || (v5 == 1 && v6 >= v11) || (v5 == 4 && v11 > v6)) {
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v18);
                }
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & ((v11 >= v6) & (v5 == 5)));
            }
            v21 = v8 == 7;
            v22 = v8 == 0;
        }
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & (v21 | v22));
    }
    if ((v13 & 1) != 0) {
        v25 = v8 & 0xfffffffe;
        v26 = f32_lessgreater(v6, v11);
        v27 = (v6 > v11) & (v5 == 0);
        v28 = v5 != 2;
        v29 = v26 | f32_unordered(v6, v11);
        v30 = (v7 & 0xffffffffffffff00) | v29;
        if (v27 == (v28 | v29) || v5 == 3) {
            v18 = 1;
            if (v27 != 0 || (v5 == 1 && v6 >= v11) || (v5 == 4 && v11 > v6) || (v5 == 5 && v11 >= v6) || (!v28 && !v26 && !f32_unordered(v6, v11))) {
                v7 = (v30 & 0xffffffffffffff00) | (uint8_t)(v25 == 2);
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v18);
            }
            v31 = v5 == 3;
        } else {
            v18 = 1;
            if ((v5 == 1 && v6 >= v11) || (v5 == 4 && v11 > v6)) {
                v7 = (v30 & 0xffffffffffffff00) | (uint8_t)(v25 == 2);
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v18);
            }
            v31 = v11 >= v6;
            v30 = (v7 & 0xffffffffffffff00) | (uint8_t)(v5 == 5);
        }
        v18 = v31 & (uint8_t)v30;
        v7 = (v30 & 0xffffffffffffff00) | (uint8_t)(v25 == 2);
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v18);
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & (v8 == 2));
}

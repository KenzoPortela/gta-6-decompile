#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408d8000.h"
#include "unsorted/140007d30.h"
#include "unsorted/140034db0.h"
#include "unsorted/140070240.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400f1480.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1451a33f0.h"

float sub_1408d8000(uint32_t a1, struct s_1408d8000_1 *a2, float a3)
{
    uint32_t v1;
    uint64_t v2, v3, v18;
    void *v4, *v16;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_1408d8000_32 *v12;
    uint128_t v13, v19, v20, v21, v22, v23, v24, v25, v26;
    int32_t v14, v15, v17;
    struct s_140070240_1 *v27;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (a3 != 0.0f) {
        if ((*(uint8_t *)(sub_144e59150(a1) + 43) & 8) == 0) {
            v1 = 0x3db43958;
        } else {
            v1 = 0;
        }
    } else {
        v2 = sub_144d9fa40(a1);
        if (v2 == 0) {
            return 0.0f;
        }
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v4 = (void *)(v2 + v3);
        v5 = *(uint8_t *)(v4 + 24);
        if (v5 == 30) {
            v6 = *(uint8_t *)(v4 + 25);
            if (v6 != 30) {
                v7 = v6;
            } else {
                v8 = *(uint8_t *)(v4 + 26);
                if (v8 != 30) {
                    v7 = v8;
                } else {
                    v9 = *(uint8_t *)(v4 + 27);
                    if (v9 != 30) {
                        v7 = v9;
                    } else {
                        v10 = *(uint8_t *)(v4 + 28);
                        if (v10 != 30) {
                            v7 = v10;
                        } else {
                            v11 = *(uint8_t *)(v4 + 29);
                            if (v11 == 30) {
                                return 0.0f;
                            }
                            v7 = v11;
                        }
                    }
                }
            }
        } else {
            v7 = v5;
        }
        if (a2 == NULL) {
            return 0.0f;
        }
        v12 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
        if (v12 == NULL) {
            return 0.0f;
        }
        local_5c = 0xffffffff;
        if ((uint8_t)sub_1400746e0(a2, 0x6686685c, &local_5c) == 0) {
            v13 = 0;
        } else {
            v14 = local_5c;
            v15 = a2->f0x1d0_32;
            if (v14 >= v15) {
                v16 = (void *)a2 + 416;
                v17 = v14 - v15;
            } else {
                v16 = (void *)(a2->f0x18_64 + 48);
                v17 = v14;
            }
            v18 = *(uint64_u *)v16 + ((int64_t)v17 << 6);
            v19 = *(uint128_t *)(v18 + 16);
            v20 = *(uint128_t *)v18;
            v21 = *(uint128_t *)(v18 + 32);
            v22 = *(uint32_u *)(v18 + 56);
            v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
            v24 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
            v25 = *(uint32_u *)(v18 + 52);
            v26 = *(uint32_u *)(v18 + 48);
            v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
        }
        v27 = (struct s_140070240_1 *)v12->f0x18_64;
        local_60 = 0;
        sub_1451a33f0(local_48);
        if ((uint8_t)sub_140070240(local_48, v27, 0xb6108b54, &local_60) != 0) {
            v1 = as_u32(as_f32(local_60) - as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)));
        } else {
            v1 = 0;
        }
        local_64 = 0;
        sub_1451a33f0(local_58);
        if ((uint8_t)sub_140070240(local_58, v27, 0xfa019324, &local_64) != 0) {
            v1 = as_u32(as_f32(v1) * as_f32(local_64));
        }
    }
    return as_f32(v1);
}

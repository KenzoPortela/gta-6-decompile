#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/peds/peds_144e70f70.h"

float sub_1452453e0(struct s_1452453e0_0 *a1, struct s_1452453e0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v10, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint32_t v3, v4;
    uint8_t v5, v7;
    uint64_t v6;
    void *v8;
    float v9, v11, v12, v13, v14, v16, v26, v27, v29, v30;
    bool v28;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = a2->f0x108_32;
    if ((uint8_t)sub_1452456b0(a1->f0x108_32, v3) != 0) {
        v4 = as_u32(f32_fma(a1->f0xf8_f32, -0.14999998f, 1.3f));
    } else {
        v5 = (uint8_t)sub_144e70f40(v3);
        v6 = sub_1452456e0(v5);
        v7 = a2->f0xf81_8;
        if (v7 == 1) {
            v8 = (void *)a1 + 228;
        } else if (a2->f0xf85_8 == 1) {
            v8 = (void *)a1 + 224;
        } else {
            v8 = (void *)a1 + ((uint64_t)(uint32_t)v6 << 2) + 152;
        }
        v9 = *(float_u *)v8;
        if (a1->f0xf86_8 != 1 || a1->f0xf85_8 == 0) {
            v10 = v_fmul32x4(v1, v1);
            v11 = f32_max_x86(1.1f, v9 * 0.667f);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12));
            if (__builtin_expect(!!(!(0.05f >= v14)), 0)) {
                if (a1->f0xf76_8 != 1 || a2->f0xf76_8 != 1) {
                    return f32_fma(1.0f - v9, a1->f0xf8_f32, v9);
                }
                v15 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1), v2);
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0f), 0)) {
                    v16 = v9 - v11;
                    v17 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = rsqrtps(v19);
                    v21 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = rsqrtps(v23);
                    v25 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v2, v1), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
                    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) + 0.7f;
                    v27 = v26 * -3.3333333f;
                    v28 = f32_lessgreater(v26, 0.0f);
                    if ((v28 || f32_unordered(v26, 0.0f)) && !(v27 > 1.0f)) {
                        v29 = f32_max_x86(0.0f, v27);
                    } else if (v28 || f32_unordered(v26, 0.0f)) {
                        v29 = as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27)));
                    } else {
                        v29 = 0.0f;
                    }
                    v30 = v14 + v14;
                    v9 = f32_fma(v29 + as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30))), v16, v11 + v11) * 0.5f;
                } else {
                    v9 = v11;
                }
            } else {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    v9 = v11;
                }
                if (a2->f0xf75_8 != 0) {
                    v9 = 1.1f;
                }
            }
        }
        v4 = as_u32(f32_fma(1.0f - v9, a1->f0xf8_f32, v9));
    }
    return as_f32(v4);
}

int8_t sub_1452456b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    bool v2;

    v1 = sub_144e70f70(a1);
    v2 = ((uint8_t)sub_144e70f70(a2) & (uint8_t)v1) != 0;
    return v2;
}

int32_t sub_1452456e0(uint64_t a1)
{
    uint32_t v1;

    if (!((int32_t)a1 > 31)) {
        v1 = a1 - 1;
        if (__builtin_expect(!!(v1 > 7), 1)) {
            if (__builtin_expect(!!((uint32_t)a1 == 16), 0)) {
                return 4;
            }
        } else {
            switch ((uint64_t)v1) {
            case 0:
                return 0;
            case 1:
                return 1;
            case 2: case 4: case 5: case 6:
                break;
            case 3:
                return 2;
            case 7:
                return 3;
            default:
                __unreachable();
            }
        }
    } else {
        if (__builtin_expect(!!((uint32_t)a1 == 255), 1)) {
            return 7;
        }
        if ((uint32_t)a1 == 64) {
            return 6;
        }
        if ((uint32_t)a1 == 32) {
            return 5;
        }
    }
    return 7;
}

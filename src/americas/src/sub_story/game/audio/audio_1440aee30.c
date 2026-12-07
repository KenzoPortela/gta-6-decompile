#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440aee30.h"

int32_t sub_1440aee30(int32_t a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint16_t v2, v3;
    void *v4;

    v1 = a1;
    for (;;) {
        v2 = *(uint16_u *)(a4 + (v1 << 1));
        if (v2 == -1) {
            v3 = 0xffff;
            break;
        }
        v4 = a3 + (int64_t)v2 * 80;
        if (*(uint16_u *)(v4 + 72) < a2 && *(uint16_u *)(v4 + 78) > a2) {
            v3 = v2;
            break;
        }
        v1 = v2;
    }
    return (int32_t)v3;
}

float sub_1440aee70(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    void *v1, *v4;
    uint16_t v2, v5;
    uint64_t v3, v6, v10, v20, v30, v39;
    uint32_t v7, v28;
    float v8, v15, v16, v17, v19, v26, v27, v29, v36, v37, v38, v45, v46;
    int32_t v9, v18;
    uint16_t v11, v21, v32, v41;
    uint128_t v12, v13, v14, v22, v23, v24, v25, v31, v33, v34, v35, v40, v42, v43, v44;

    if (__builtin_expect(!!((uint32_t)a1 == (uint32_t)a2), 1)) {
        return 0.0f;
    }
    v1 = a3 + (int64_t)(int32_t)a2 * 80;
    v2 = *(uint16_u *)(v1 + 72);
    v3 = (int32_t)a1 > -1 ? (int64_t)(int32_t)((uint32_t)a1 - v2) * 80 + (uint64_t)v1 : 0;
    if (*(uint16_u *)(v3 + 72) >= v2 || *(uint16_u *)(v3 + 78) <= v2) {
        v4 = a3 + (int64_t)(int32_t)a1 * 80;
        v5 = *(uint16_u *)(v4 + 72);
        v6 = (int32_t)a2 > -1 ? (int64_t)(int32_t)((uint32_t)a2 - v5) * 80 + (uint64_t)v4 : 0;
        if (*(uint16_u *)(v6 + 72) >= v5 || *(uint16_u *)(v6 + 78) <= v5) {
            v7 = (uint32_t)sub_1440aee30((uint32_t)a1, (uint32_t)a2, a3, a4);
            if (((v7 == (uint32_t)a1) | ((uint32_t)a1 == -1)) != 0) {
                v8 = 0.0f;
            } else {
                v9 = a1;
                v8 = 0.0f;
                do {
                    v10 = v9;
                    v11 = *(uint16_u *)(a4 + (v10 << 1));
                    v12 = *(uint128_t *)(a3 + v10 * 80 + 16);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    v16 = as_f32(rsqrtss(as_u32(v15)));
                    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15)) + v8;
                    v9 = v11;
                } while (v11 != -1 && v7 != (uint32_t)v11);
            }
            if (((v7 == (uint32_t)a2) | ((uint32_t)a2 == -1)) != 0) {
                v17 = 0.0f;
            } else {
                v18 = a2;
                v19 = 0.0f;
                do {
                    v20 = v18;
                    v21 = *(uint16_u *)(a4 + (v20 << 1));
                    v22 = *(uint128_t *)(a3 + v20 * 80 + 16);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = as_f32(rsqrtss((uint32_t)v25));
                    v27 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)), 0, 32) & insert128(v25, as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * as_f32((uint32_t)v25), 0.5f), v26, v26) * as_f32((uint32_t)v25)), 0, 32)));
                    v19 = v27 + v19;
                    v17 = v19;
                    v18 = v21;
                } while (v21 != -1 && v7 != (uint32_t)v21);
            }
            v28 = as_u32(v17 + v8);
        } else {
            if ((uint32_t)a1 == -1) {
                return 0.0f;
            }
            v29 = 0.0f;
            do {
                v30 = (int32_t)a1;
                v31 = *(uint128_t *)(a3 + v30 * 80 + 16);
                v32 = *(uint16_u *)(a4 + (v30 << 1));
                v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = as_f32(rsqrtss((uint32_t)v35));
                v37 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * as_f32((uint32_t)v35), 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32)));
                v29 = v37 + v29;
                v28 = as_u32(v29);
                if (v32 == -1) {
                    return as_f32(v28);
                }
                a1 = (uint32_t)v32;
            } while ((uint32_t)v32 != (uint32_t)a2);
        }
    } else {
        if ((uint32_t)a2 == -1) {
            return 0.0f;
        }
        v38 = 0.0f;
        do {
            v39 = (int32_t)a2;
            v40 = *(uint128_t *)(a3 + v39 * 80 + 16);
            v41 = *(uint16_u *)(a4 + (v39 << 1));
            v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = as_f32(rsqrtss((uint32_t)v44));
            v46 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v44)), 0, 32) & insert128(v44, as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * as_f32((uint32_t)v44), 0.5f), v45, v45) * as_f32((uint32_t)v44)), 0, 32)));
            v38 = v46 + v38;
            v28 = as_u32(v38);
            if (v41 == -1) {
                return as_f32(v28);
            }
            a2 = (uint32_t)v41;
        } while ((uint32_t)v41 != (uint32_t)a1);
    }
    return as_f32(v28);
}

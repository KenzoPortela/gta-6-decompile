#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c7850.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"

void sub_1455c7850(struct s_1455c7850_0 *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v15, v17, v20, v22, v24, v28, v36, v38;
    float v2, v3, v4, v5, v7, v8, v10, v13, v14, v18, v19, v23, v25, v27, v30, v31, v33, v34, v35, v39,
        v41, v42;
    uint8_t v6;
    int32_t v9, v12, v26;
    uint128_t v11;
    void *v16, *v21, *v29, *v32, *v37, *v40;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    v2 = *(float_u *)a3;
    v3 = *(float_u *)a4;
    v4 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 + 0xffffffff) << 4));
    v5 = v2 - v3;
    v6 = (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v5), 0) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v5));
    v7 = v5 - v4;
    if (__builtin_expect(!!(!(0.0f > v5) || !(0.0f > v7)), 0)) {
        if (__builtin_expect(!!((v6 & 1) != 0), 0)) {
            if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) && !(1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
                v8 = v3 / v4;
                v9 = f32_to_i32_trunc(v8);
                v10 = f32_fma(v4, f32_round_trunc(v8), v5);
                if (!(0.0f > v10)) {
                    if (!(v10 > v4)) {
                        v11 = (uint128_t)as_u32(v10);
                        v12 = v9;
                    } else {
                        v11 = (uint128_t)as_u32(v10 - v4);
                        v12 = v9 - 1;
                    }
                } else {
                    v11 = (uint128_t)as_u32(v10 + v4);
                    v12 = v9 + 1;
                }
                v13 = a1->f0x0_f32;
                if (v13 >= as_f32((uint32_t)v11)) {
                    v14 = a1->f0x4_f32;
                    goto L_b50;
                }
                if (a2 == 1) {
                    v14 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
                    goto L_b50;
                }
                v15 = a2 > 2 ? v1 : 2;
                v16 = (void *)a1 + 16;
                v17 = 1;
                for (;;) {
                    v18 = *(float_u *)v16;
                    if (v18 >= as_f32((uint32_t)v11)) goto L_b49;
                    v17 = v17 + 1;
                    if (v15 == v17) {
                        v14 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
                        goto L_b50;
                    }
                    v16 = v16 + 16;
                }
            }
        }
        v13 = a1->f0x0_f32;
        if (v13 >= v5) {
            v19 = a1->f0x4_f32;
            goto L_b9;
        }
        if (a2 == 1) {
            v19 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
            goto L_b9;
        }
        v20 = a2 > 2 ? v1 : 2;
        v21 = (void *)a1 + 16;
        v22 = 1;
        for (;;) {
            v23 = *(float_u *)v21;
            if (v23 >= v5) goto L_b8;
            v22 = v22 + 1;
            if (v20 == v22) {
                v19 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
                goto L_b9;
            }
            v21 = v21 + 16;
        }
    }
    if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(0xb58637bd, (uint128_t)as_u32(v5)) & (uint32_t)v_fcmp_ugt32x4(0xb58637bd, (uint128_t)as_u32(v7))) & v6 & 1) == 0) {
        v13 = a1->f0x0_f32;
        if (__builtin_expect(!!(v13 >= v5), 1)) {
            v19 = a1->f0x4_f32;
            goto L_b9;
        }
        if (a2 == 1) {
            v19 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
            goto L_b9;
        }
        v24 = a2 > 2 ? v1 : 2;
        v21 = (void *)a1 + 16;
        v22 = 1;
        for (;;) {
            v23 = *(float_u *)v21;
            if (v23 >= v5) goto L_b8;
            v22 = v22 + 1;
            if (v24 == v22) {
                v19 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
                goto L_b9;
            }
            v21 = v21 + 16;
        }
    }
    v25 = v3 / v4;
    v26 = f32_to_i32_trunc(v25);
    v27 = f32_fma(v4, f32_round_trunc(v25), v5);
    if (!(0.0f > v27)) {
        if (!(v27 > v4)) {
            v11 = (uint128_t)as_u32(v27);
            v12 = v26;
        } else {
            v11 = (uint128_t)as_u32(v27 - v4);
            v12 = v26 - 1;
        }
    } else {
        v11 = (uint128_t)as_u32(v27 + v4);
        v12 = v26 + 1;
    }
    v13 = a1->f0x0_f32;
    if (v13 >= as_f32((uint32_t)v11)) {
        v14 = a1->f0x4_f32;
        goto L_b50;
    }
    if (a2 == 1) {
        v14 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
        goto L_b50;
    }
    v28 = a2 > 2 ? v1 : 2;
    v16 = (void *)a1 + 16;
    v17 = 1;
    for (;;) {
        v18 = *(float_u *)v16;
        if (v18 >= as_f32((uint32_t)v11)) break;
        v17 = v17 + 1;
        if (v28 == v17) {
            v14 = *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 4);
            goto L_b50;
        }
        v16 = v16 + 16;
    }
L_b49:
    v29 = (void *)a1 + ((uint64_t)((uint32_t)v17 - 1) << 4);
    v30 = *(float_u *)v29;
    v31 = *(float_u *)(v29 + 4);
    v14 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 == v18), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v11, as_u32((as_f32((uint32_t)v11) - v30) / (v18 - v30)), 0, 32))), *(float_u *)(v16 + 4) - v31, v31);
L_b50:
    v19 = f32_fma(-v4, (float)v12, v14);
    goto L_b9;
L_b8:
    v32 = (void *)a1 + ((uint64_t)((uint32_t)v22 - 1) << 4);
    v33 = *(float_u *)v32;
    v34 = *(float_u *)(v32 + 4);
    v19 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 == v23), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((v5 - v33) / (v23 - v33)))), *(float_u *)(v21 + 4) - v34, v34);
L_b9:
    if (__builtin_expect(!!(v13 >= v2), 0)) {
        v35 = a1->f0x4_f32;
    } else if (a2 == 1) {
        v35 = *(float_u *)((void *)a1 + ((uint64_t)((uint32_t)a2 - 1) << 4) + 4);
    } else {
        v36 = a2 > 2 ? v1 : 2;
        v37 = (void *)a1 + 16;
        v38 = 1;
        do {
            v39 = *(float_u *)v37;
            if (v39 >= v2) {
                v40 = (void *)a1 + ((uint64_t)((uint32_t)v38 - 1) << 4);
                v41 = *(float_u *)v40;
                v42 = *(float_u *)(v40 + 4);
                v35 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 == v39), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((v2 - v41) / (v39 - v41)))), *(float_u *)(v37 + 4) - v42, v42);
                goto L_b14;
            }
            v38 = v38 + 1;
            v37 = v37 + 16;
        } while (v36 != v38);
        v35 = *(float_u *)((void *)a1 + ((uint64_t)((uint32_t)a2 - 1) << 4) + 4);
    }
L_b14:
    *(float_u *)a3 = v35;
    *(float_u *)a4 = v35 - v19;
    return;
}

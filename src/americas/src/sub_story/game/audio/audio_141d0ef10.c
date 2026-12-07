#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0ef10.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"

void sub_141d0ef10(struct class_1465bf0d0 *a1, struct s_141d0ef10_1 *a2, float a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint8_t a11)
{
    uint8_t v1, v2, v19, v20, v21, v22, v28;
    uint32_t v3, v4, v5, v6, v11, v18, v27;
    struct s_141d0ef10_34 *v7;
    void *v8, *v17;
    uint64_t v9, v14, v16;
    struct s_141d0ef10_32 *v10;
    uint16_t v12;
    struct s_141d0ef10_33 *v13, *v15;
    float v23, v24, v25, v26, v30, v36, v38, v39, v40, v41, v42, v43;
    uint128_t v29, v31, v32, v33, v34, v35, v37;

    v1 = a5;
    v2 = a11;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a9;
    v7 = (struct s_141d0ef10_34 *)a10;
    v8 = (void *)a1->f0x48_64;
    v9 = sub_1407fbdd0(a1->f0x20_32, a1->f0x28_64, *(uint32_u *)(v8 + 408));
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    if ((uint8_t)v9 == 0) {
        return;
    }
    v10 = (struct s_141d0ef10_32 *)v7->f0x128_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = v10->f0x10_32;
    }
    v12 = a2->f0x100_16;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        return;
    }
    v13 = (struct s_141d0ef10_33 *)a2->f0xf8_64;
    v14 = v12;
    v15 = v13;
    do {
        v16 = v14 >> 1;
        v17 = (void *)v15 + ((v16 + (v14 & 0xfffffffffffffffe)) << 3);
        v18 = *(uint32_u *)v17;
        v14 = v18 >= v11 ? v16 : ~v16 + v14;
        v15 = (struct s_141d0ef10_33 *)(v18 < v11 ? (uint64_t)v17 + 24 : (uint64_t)v15);
    } while ((int64_t)v14 > 0);
    if ((uint64_t)v15 == (uint64_t)v13 + (uint64_t)v12 * 24 || v15->f0x0_32 != v11) {
        return;
    }
    if (__builtin_expect(!!(v2 == 0 || (v10->f0x78_8 & 0x30) != 0 || v15->f0x17_8 == 0), 1)) {
        v19 = v15->f0x16_8 ^ 1;
    } else {
        v19 = v15->f0x16_8;
    }
    v20 = a1->f0x358_8 | 0x10;
    v21 = v20;
    a1->f0x358_8 = v20;
    if (v1 == 0) {
        a1->f0x324_f32 = a3;
        v22 = v20 & 0xbf;
        v21 = v22;
        a1->f0x328_32 = a1->f0x1d0_32;
        a1->f0x348_32 = a4;
        a1->f0x358_8 = v22;
        if ((((a1->f0x2f0_64 == 0) | v19) & 1) == 0) {
            v23 = a1->f0x31c_f32;
            v24 = v23 + 3.1415927f;
            v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + 6.2831855f), (uint128_t)as_u32(v24), (uint128_t)as_u32(v23 + 9.424778f)), (uint128_t)as_u32(v23 + -3.1415927f)));
            v26 = a1->f0x314_f32 - v25;
            a1->f0x328_f32 = v25;
            a1->f0x324_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26 + 3.1415927f), (uint128_t)as_u32(v26), (uint128_t)as_u32(v26 + 6.2831855f)), (uint128_t)as_u32(v26 + -6.2831855f));
        }
        v27 = a4;
    } else {
        v27 = a1->f0x348_32;
    }
    if (v27 + v15->f0x10_32 <= a4) {
        if ((((v21 & 0x20) == 0) & v1) == 0) {
            sub_1453e9e70((void *)a1 + 408, a1->f0x314_32);
            v21 = a1->f0x358_8;
            v8 = (void *)a1->f0x48_64;
        }
        v28 = v21 & 0x10;
        a1->f0x358_8 = v21 & 0xdf;
        v29 = v15->f0x4_32;
        a1->f0x358_8 = (v21 & 0xde) | ((a1->f0x350_32 + *(uint32_u *)(v8 + ((uint64_t)(v28 >> 4) << 2) + 428) < a4) & v21);
        v30 = v15->f0x8_f32;
        a1->f0x344_32 = a4;
        if (v15->f0x14_8 == 1) {
            v29 = v15->f0x4_32;
            if (!(1e-6f > a1->f0x324_f32)) {
                if (!(3.1415918f > v30)) {
                    v31 = v6;
                    v32 = v4;
                    v29 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < as_f32((uint32_t)v32)), 0, 32), v32, insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v29))), 0, 32));
                }
            } else if (3.1415918f > v30) {
                v29 = (uint128_t)as_u32(v30);
            } else {
                v33 = v3;
                v34 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
                v35 = v5;
                v29 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < as_f32((uint32_t)v35)), 0, 32), v35, insert128(v33, as_u32(f32_min_x86(as_f32((uint32_t)v33), as_f32((uint32_t)v34))), 0, 32));
            }
        }
        if (v15->f0x15_8 == 1) {
            if ((uint8_t)(v28 == 0) != v1) {
                v36 = a1->f0x310_f32;
                if (__builtin_expect(!!(12.56637f > v36), 0)) {
                    v37 = (uint128_t)as_u32(v36);
                    goto L_b37;
                }
            }
            v38 = as_f32((uint32_t)v29) + a1->f0x328_f32;
            v37 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v38 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38 + 3.1415927f), insert128(v29, as_u32(v38), 0, 32), insert128(v29, as_u32(v38 + 6.2831855f), 0, 32)), insert128(v29, as_u32(v38 + -6.2831855f), 0, 32));
            a1->f0x310_32 = v37;
        L_b37:
            v39 = as_f32((uint32_t)v37) - a1->f0x1d0_f32;
            v29 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v39 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39 + 3.1415927f), insert128(v37, as_u32(v39), 0, 32), insert128(v37, as_u32(v39 + 6.2831855f), 0, 32)), insert128(v37, as_u32(v39 + -6.2831855f), 0, 32));
        }
        v40 = as_f32((uint32_t)v29) - a1->f0x324_f32;
        v41 = *(float_u *)(v8 + 532);
        v42 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v40 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40 + 3.1415927f), insert128(v29, as_u32(v40), 0, 32), insert128(v29, as_u32(v40 + 6.2831855f), 0, 32)), insert128(v29, as_u32(v40 + -6.2831855f), 0, 32)));
        v43 = f32_fma(f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42), 0.84882635f, -0.33333334f);
        a1->f0x334_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v43 < 0.0f) & as_u32(f32_min_x86(1.0f, v43))), v15->f0xc_f32 - v41, v41);
    } else {
        a1->f0x358_8 = v21 | 0x20;
    }
    return;
}

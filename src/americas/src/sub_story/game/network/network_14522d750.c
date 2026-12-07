#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14522d750(struct s_14522d750_0 *a1, void *a2, struct s_14522d750_2 *a3, struct s_14522d750_3 *a4)
{
    uint16_t v1, v12;
    uint32_t v2, v8, v9, v17, v24, v33;
    void *v3, *v4, *v5, *v6, *v11, *v13, *v16, *v20, *v21, *v22, *v27;
    uint64_t v7, v14, v15, v19, v23, v25;
    float v10, v18, v26, v28, v29, v30, v32;
    uint128_t v31;

    v1 = a1->f0x8_16;
    sub_14522d970(a3->f0x0_64, a3->f0x8_32);
    v2 = a4->f0x0_32;
    if (v2 != 0) {
        memset(a4->f0x8_64, 0, (uint64_t)v2 << 2);
    }
    if (v1 == 0) {
        return;
    }
    v3 = *(ptr_u *)a2;
    v4 = (void *)a1->f0x0_64;
    v5 = (void *)a3->f0x0_64;
    v6 = (void *)a4->f0x8_64;
    v7 = 0;
    v8 = 0xffffffff;
    v9 = 0;
    do {
        v10 = *(float_u *)(v3 + (v7 << 2));
        if (v10 == 0.0f) goto continue_b4;
        v11 = v4 + (v7 << 4);
        v12 = *(uint16_u *)(v11 + 8);
        if (v12 == 0) goto continue_b4;
        v13 = *(ptr_u *)v11;
        v14 = (uint64_t)((uint32_t)v12 << 2) * 3;
        v15 = 0;
        for (;;) {
            v16 = v13 + v15;
            v17 = *(uint32_u *)v16;
            v18 = v10 * *(float_u *)(v16 + 4);
            v19 = (uint64_t)v17 << 2;
            v20 = v5 + v19;
            v8 = v17 < v8 ? v17 : v8;
            v9 = v17 > v9 ? v17 : v9;
            *(float_u *)v20 = v18 + *(float_u *)v20;
            v15 = v15 + 12;
            v21 = v6 + v19;
            *(float_u *)v21 = f32_fma(v18, *(float_u *)(v16 + 8), *(float_u *)v21);
            if (v14 == v15) break;
        }
    continue_b4:
        v7 = v7 + 1;
    } while (v7 != v1);
    if (__builtin_expect(!!(v8 > v9), 0)) {
        return;
    }
    v22 = (void *)a3->f0x0_64;
    v23 = v8;
    v24 = v23;
    do {
        v25 = (uint64_t)v24 << 2;
        v26 = *(float_u *)(v22 + v25);
        v27 = v6 + v25;
        v28 = *(float_u *)v27;
        if (1.1920929e-7f > v26) {
            v29 = 0.001f;
        } else {
            v30 = v28 / v26;
            v31 = (uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = f32_max_x86(as_f32((uint32_t)v31), v30);
            v29 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 < 0.001f), 0, 32), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), insert128(0x41000000, as_u32(f32_min_x86(8.0f, v32)), 0, 32)));
        }
        *(float_u *)v27 = v29 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v28 == 0.0f) & 0x3f800000));
        v33 = v24 + 1;
        v24 = v33;
    } while (v24 <= v9);
    sub_14522da90((v23 << 2) + a3->f0x0_64, v9 - v8 + 1); return;
}

void sub_14522d970(void *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v3, v4, v5, v7;
    v256_t v2, v6, v8, v9, v10, v12;
    uint128_t v11;

    v1 = a2;
    if ((uint8_t)sub_144df8950(0) != 0) {
        sub_14522da80(a1, v1); return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = concat256_128(ymm4h, xmm4);
        v3 = v1 + 0x3fffffffffffffff;
        v4 = v3 & 0x3fffffffffffffff;
        v5 = v4 - ((uint32_t)v3 & 7) + 8;
        v6 = or256(v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v10 = xor256(v_shuffle64x4(v9, v9, 0, 2, 1, 3), v_eq32x8(v2, v2));
            v11 = ((uint128_t)v_truncsats32to16x4(extract128_256(v10, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v10));
            v12 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v11, v11, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v7,   a1,   0,   trunc128_256(v12),   0,   extract128_256(v12, 128));
            v7 = v7 + 8;
        } while (v5 != v7);
    }
    return;
}

void sub_14522da80(void *a1, uint64_t a2)
{
    memset(a1, 0, a2 << 2); return;
}

void sub_14522da90(uint64_t a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v3, v6, v29, v30, v31, v36, v48;
    v256_t v2, v4, v5, v9, v10, v11, v12, v15, v18, v19, v20, v21, v22, v23, v24, v32, v33, v34, v35,
        v37, v38, v39, v41, v44, v46, v47, v49, v50, v51, v53, v56;
    uint128_t v7, v8, v13, v14, v16, v17, v25, v26, v27, v40, v42, v43, v45, v52, v54, v55;
    float v28;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    v2 = concat256_128(ymm5h, xmm5);
    v3 = (v1 + 7) & 0xfffffffffffffff8;
    v4 = zext256_64(v1 - 1);
    v5 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
        v11 = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
        v12 = xor256(v11, v_eq32x8(v2, v2));
        v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
        v14 = v_shuffle32x4(v13, v13, 0, 2, 1, 3);
        v15 = v_shl32x8(v_zext16to32x8(v14), 31);
        __unknown("unlifted vmaskmovps mem=read",   a1,   v6,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
        v18 = concat256_128(v16, v17);
        v19 = v_fcmp_uge32x8(v256(0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f), v18);
        v20 = and256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v19);
        v21 = v_shl32x8(v_zext16to32x8(v14 & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)))), 31);
        __unknown("unlifted vmaskmovps mem=rw",   a1,   v6,   0.0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
        v22 = concat256_128(v8, v7);
        v6 = v6 + 8;
        v23 = v_select32x8(v20, v22, v_fadd32x8(v18, v22));
        v7 = trunc128_256(v23);
        v8 = extract128_256(v23, 128);
    } while (v3 != v6);
    v24 = v_select32x8(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v22, v23);
    v25 = v_fadd32x4(v_shuffle32x4(extract128_256(v24, 128), trunc128_256(v24), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v24, 128), trunc128_256(v24), 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v27) > 0.0f)) {
        return;
    }
    v28 = as_f32((uint32_t)v27) + -1.0f;
    v29 = v1 + 0x3fffffffffffffff;
    v30 = v29 & 0x3fffffffffffffff;
    v31 = v30 - ((uint32_t)v29 & 7) + 8;
    v32 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28))) {
        v33 = or256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v34 = zext256_32(as_u32(1.0f / as_f32((uint32_t)v27)));
        v35 = v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0);
        v36 = 0;
        do {
            v37 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
            v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
            v39 = not256(v_shuffle64x4(v38, v38, 0, 2, 1, 3));
            v40 = ((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39));
            v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   a1,   v36,   trunc128_256(v41),   extract128_256(v41, 128),   &v42,   &v43);
            v44 = v_fmul32x8(concat256_128(v42, v43), v35);
            __unknown("unlifted vmaskmovps mem=rw",   a1,   v36,   trunc128_256(v41),   trunc128_256(v44),   extract128_256(v41, 128),   extract128_256(v44, 128));
            v36 = v36 + 8;
        } while (v31 != v36);
        v27 = trunc128_256(v35);
        v45 = extract128_256(v35, 128);
    } else {
        v45 = 0;
    }
    v46 = or256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v47 = concat256_128(v45, v27);
    v48 = 0;
    do {
        v49 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
        v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
        v51 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v_eq32x8(v47, v47));
        v52 = ((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51));
        v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   a1,   v48,   trunc128_256(v53),   extract128_256(v53, 128),   &v54,   &v55);
        v56 = v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), concat256_128(v54, v55));
        __unknown("unlifted vmaskmovps mem=rw",   a1,   v48,   trunc128_256(v53),   trunc128_256(v56),   extract128_256(v53, 128),   extract128_256(v56, 128));
        v48 = v48 + 8;
    } while (v31 != v48);
    return;
}

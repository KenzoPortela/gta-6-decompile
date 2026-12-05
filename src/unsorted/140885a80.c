#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140885a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ec0.h"
#include "unsorted/140075480.h"
#include "unsorted/14011f640.h"
#include "unsorted/140132340.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1427600d0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140885a80(void)
{
    sub_140885a90();
    return 1;
}

void sub_140885a90(void)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    uint128_t xmm13;
    struct s_140885a90_33 *v1;
    uint16_t v2, v4;
    uint32_t v3, v46, v48;
    uint128_t v5, v11, v12, v17, v19, v20, v37, v38, v41;
    uint64_t v6, v10, v39, v45, v47, v49;
    v256_t v7, v8, v9, v13, v14, v15, v16, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36;
    float v40, v42, v43, v44;

    v1 = *(ptr_u *)&g_148d44df0;
    v2 = *(uint16_u *)&g_148d44e00;
    v3 = v1->f0x8_32;
    v4 = v1->f0xc_16;
    if (v2 == 0) {
        v5 = 0;
    } else {
        v6 = *(uint64_u *)&g_148d44df8;
        v7 = concat256_128(ymm6h, xmm6);
        v8 = zext256_64((uint64_t)v2 - 1);
        v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v15 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
            v16 = xor256(v15, v_eq32x8(v7, v7));
            v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v6,   v10,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
            v10 = v10 + 8;
            v21 = concat256_128(v19, v20);
            v22 = and256(v21, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v23 = and256(v_lshr16x16(v21, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v24 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v23, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v23))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v22, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v22))));
            v25 = v_shuffle32x8(v24, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v26 = v_shuffle32x8(v24, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v27 = or256(v_subsatu8x32(v25, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v25));
            v28 = v_add16x16(and256(v27, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v27, 8));
            v29 = v_add32x8(and256(v28, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v28, 16));
            v30 = or256(v_subsatu8x32(v26, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v26));
            v31 = v_add16x16(and256(v30, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v30, 8));
            v32 = v_add32x8(and256(v31, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v31, 16));
            v33 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v29, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v29, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v32, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v32, 32))));
            v34 = concat256_128(v12, v11);
            v35 = v_add32x8(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v34);
            v11 = trunc128_256(v35);
            v12 = extract128_256(v35, 128);
        } while (((uint32_t)((uint64_t)v2 + 7) & 0xfffffff8) != v10);
        v36 = v_select32x8(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v34, v35);
        v37 = v_add32x4(v_shuffle32x4(extract128_256(v36, 128), trunc128_256(v36), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v36, 128), trunc128_256(v36), 1, 3, 5, 7));
        v38 = v_add32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = (int64_t)(int32_t)v_add32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)) * 4048;
        if ((int64_t)v39 < 0) {
            v40 = (float)(int64_t)(v39 >> 1);
            v41 = insert128(xmm13, as_u32(v40 + v40), 0, 32);
        } else {
            v41 = insert128(xmm13, as_u32((float)(int64_t)v39), 0, 32);
        }
        v5 = insert128(v41, as_u32(as_f32((uint32_t)v41) * 5.0f), 0, 32);
    }
    v42 = as_f32((uint32_t)v5) / (float)(int64_t)(uint64_t)(v3 * ((uint32_t)v4 & 0xfff)) + -4.0f;
    v43 = *(float_u *)&g_1468ac600;
    v44 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v42), -0.5f, 1.0f)), 0, 32))) - v43, 0.01f, v43);
    *(float_u *)&g_1468ac600 = v44;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v46 = *(uint32_u *)v45;
    if (__builtin_expect(!!(((uint8_t)v46 & 6) != 0), 0)) {
        v47 = 256;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v48 = *(uint32_u *)v45;
        } else {
            v48 = v46;
        }
        v47 = (uint64_t)((v48 & 0x20) >> 5 << 7) + 128;
    }
    *(float_u *)&g_146b55c64 = v44 * *(float_u *)(g_14a15e080 + v47);
    sub_140885da0();
    v49 = sub_140885d90();
    *(uint8_t *)&g_1476472c8 = (uint8_t)v49 == 0 ? (uint32_t)*(uint8_t *)&g_14aaec154 : 1;
    return;
}

int8_t sub_140885d90(void)
{
    return (*(uint8_t *)&g_14a02cf1c & 0x20) >> 5;
}

void sub_140885da0(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14ab5cce4;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(g_14ab5cd00 + v2);
            local_38 = *(uint128_t *)(g_14ab5ccf0 + v2);
            sub_1427600d0(&local_38, v3);
            v2 = v2 + 32;
        } while ((uint64_t)v1 << 5 != v2);
    }
    *(uint32_u *)&g_14ab5cce4 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140132340.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_1427600d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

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
    uint32_t v3, v47, v49;
    uint128_t v5, v12, v13, v18, v20, v21, v38, v39, v42;
    uint64_t v6, v8, v11, v40, v46, v48, v50;
    v256_t v7, v9, v10, v14, v15, v16, v17, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37;
    float v41, v43, v44, v45;

    v1 = *(ptr_u *)&g_148d44df0;
    v2 = *(uint16_u *)&g_148d44e00;
    v3 = v1->f0x8_32;
    v4 = v1->f0xc_16;
    if (v2 == 0) {
        v5 = 0;
    } else {
        v6 = *(uint64_u *)&g_148d44df8;
        v7 = concat256_128(ymm6h, xmm6);
        v8 = (uint32_t)((uint64_t)v2 + 7) & 0xfffffff8;
        v9 = zext256_64((uint64_t)v2 - 1);
        v10 = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v14 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v16 = v_shuffle64x4(v15, v15, 0, 2, 1, 3);
            v17 = xor256(v16, v_eq32x8(v7, v7));
            v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v6,   v11,   trunc128_256(v19),   extract128_256(v19, 128),   &v20,   &v21);
            v11 = v11 + 8;
            v22 = concat256_128(v20, v21);
            v23 = and256(v22, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v24 = and256(v_lshr16x16(v22, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v25 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v24, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v24))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v23, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v23))));
            v26 = v_shuffle32x8(v25, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v27 = v_shuffle32x8(v25, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v28 = or256(v_subsatu8x32(v26, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v26));
            v29 = v_add16x16(and256(v28, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v28, 8));
            v30 = v_add32x8(and256(v29, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v29, 16));
            v31 = or256(v_subsatu8x32(v27, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v27));
            v32 = v_add16x16(and256(v31, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v31, 8));
            v33 = v_add32x8(and256(v32, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v32, 16));
            v34 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v30, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v30, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v33, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v33, 32))));
            v35 = concat256_128(v13, v12);
            v36 = v_add32x8(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v35);
            v12 = trunc128_256(v36);
            v13 = extract128_256(v36, 128);
        } while (v8 != v11);
        v37 = v_select32x8(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v35, v36);
        v38 = v_add32x4(v_shuffle32x4(extract128_256(v37, 128), trunc128_256(v37), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v37, 128), trunc128_256(v37), 1, 3, 5, 7));
        v39 = v_add32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = (int64_t)(int32_t)v_add32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)) * 4048;
        if ((int64_t)v40 < 0) {
            v41 = (float)(int64_t)(v40 >> 1);
            v42 = insert128(xmm13, as_u32(v41 + v41), 0, 32);
        } else {
            v42 = insert128(xmm13, as_u32((float)(int64_t)v40), 0, 32);
        }
        v5 = insert128(v42, as_u32(as_f32((uint32_t)v42) * 5.0f), 0, 32);
    }
    v43 = as_f32((uint32_t)v5) / (float)(int64_t)(uint64_t)(v3 * ((uint32_t)v4 & 0xfff)) + -4.0f;
    v44 = *(float_u *)&g_1468ac600;
    v45 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v43), -0.5f, 1.0f)), 0, 32))) - v44, 0.01f, v44);
    *(float_u *)&g_1468ac600 = v45;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v47 = *(uint32_u *)v46;
    if (__builtin_expect(!!(((uint8_t)v47 & 6) != 0), 0)) {
        v48 = 256;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v49 = *(uint32_u *)v46;
        } else {
            v49 = v47;
        }
        v48 = (uint64_t)((v49 & 0x20) >> 5 << 7) + 128;
    }
    *(float_u *)&g_146b55c64 = v45 * *(float_u *)(g_14a15e080 + v48);
    sub_140885da0();
    v50 = sub_140885d90();
    *(uint8_t *)&g_1476472c8 = (uint8_t)v50 == 0 ? (uint32_t)*(uint8_t *)&g_14aaec154 : 1;
    return;
}

int8_t sub_140885d90(void)
{
    return (*(uint8_t *)&g_14a02cf1c & 0x20) >> 5;
}

void sub_140885da0(void)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14ab5cce4;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 5;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(g_14ab5cd00 + v3);
            local_38 = *(uint128_t *)(g_14ab5ccf0 + v3);
            sub_1427600d0(&local_38, v4);
            v3 = v3 + 32;
        } while (v2 != v3);
    }
    *(uint32_u *)&g_14ab5cce4 = 0;
    return;
}

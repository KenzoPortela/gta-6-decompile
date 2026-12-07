#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4d30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_1413f4d30(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;
    uint8_t local_28[32];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (void *)a5;
        v2 = a1 >= a3 ? a3 : a1;
        v3 = a2 >= a3 ? a3 : a2;
        if (v2 == v3) {
            v4 = v2;
        } else {
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            v4 = v2 + f32_to_i32_trunc((float)(int32_t)(v3 - v2 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
        }
        *(v256_u *)local_28 = *(v256_u *)v1;
        sub_1413f4dc0(v4, a3, a4, local_28);
    }
    return;
}

void sub_1413f4dc0(uint32_t a1, uint32_t a2, uint64_t a3, struct s_1413f4dc0_3 *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v4, v5, v8, v36;
    uint64_t v2, v3, v6, v7, v9, v11, v18, v31, v32, v33, v34, v35, v37, v38, v39, v40;
    v256_t v10, v12, v13, v21, v22, v23, v24, v25, v26, v28, v29;
    uint128_t v14, v15, v16, v17, v19, v20, v27;
    float v30;
    uint8_t local_118[160];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    local_48 = xmm9;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    if (a1 == 0) {
        v1 = 0;
        for (;;) {
            v2 = a4->f0x0_64;
            v3 = a4->f0x8_64;
            if (v2 == 0) {
                ((fn_t)v3)(a3, v1, 0);
            } else {
                ((fn_t)v3)(v2, a3, v1, 0);
            }
            v4 = v1 + 1;
            if (a2 == v4) {
                return;
            }
            v1 = v4;
        }
    }
    if (__builtin_expect(!!(a1 == a2), 0)) {
        v5 = 0;
        do {
            v6 = a4->f0x0_64;
            v7 = a4->f0x8_64;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                ((fn_t)v7)(a3, v5, 1);
            } else {
                ((fn_t)v7)(v6, a3, v5, 1);
            }
            v8 = v5 + 1;
            v5 = v8;
        } while (a1 != v5);
    } else {
        if (__builtin_expect(!!(a2 > 31), 1)) {
            return;
        }
        v9 = a2;
        v10 = concat256_128(ymm5h, xmm5);
        v11 = (a2 + 7) & 0x38;
        v12 = zext256_64(v9 - 1);
        v13 = xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = u128(0x1, 0x0);
        v15 = u128(0x3, 0x2);
        v16 = u128(0x5, 0x4);
        v17 = u128(0x7, 0x6);
        v18 = 0;
        v19 = u128(0x300000002, 0x100000000);
        v20 = u128(0x700000006, 0x500000004);
        do {
            v21 = concat256_128(v15, v14);
            v22 = concat256_128(v17, v16);
            v23 = v_add64x4(v21, v256(0x8, 0x8, 0x8, 0x8));
            v24 = v_add64x4(v22, v256(0x8, 0x8, 0x8, 0x8));
            v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v_eq32x8(v10, v10));
            v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v18,   local_118,   v19,   trunc128_256(v28),   v20,   extract128_256(v28, 128));
            v18 = v18 + 8;
            v29 = v_add32x8(concat256_128(v20, v19), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v14 = trunc128_256(v23);
            v15 = extract128_256(v23, 128);
            v16 = trunc128_256(v24);
            v17 = extract128_256(v24, 128);
            v19 = trunc128_256(v29);
            v20 = extract128_256(v29, 128);
        } while (v11 != v18);
        v30 = (float)(int32_t)a2 * 3.0517578e-5f;
        v31 = a1;
        v32 = *(uint64_u *)&g_146df5b88;
        v33 = 0;
        do {
            v34 = (uint64_t)local_118 + (v33 << 2) + 32;
            v32 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
            v35 = (uint64_t)local_118 + ((uint64_t)f32_to_i32_trunc(v30 * (float)(int32_t)((uint32_t)v32 & 0x7fff)) << 2) + 32;
            *(uint32_u *)v35 = *(uint32_u *)v34;
            v36 = *(uint32_u *)v35;
            *(uint32_u *)v34 = v36;
            v33 = v33 + 1;
        } while (v31 != v33);
        *(uint64_u *)&g_146df5b88 = v32;
        v37 = 0;
        do {
            v38 = *(uint32_u *)(local_118 + (v37 << 2) + 32);
            v39 = a4->f0x0_64;
            v40 = a4->f0x8_64;
            if (v39 == 0) {
                ((fn_t)v40)(a3, v38, (uint32_t)((v32 & 0xffffffffffffff00) | (uint8_t)(v37 < v31)),   &v32);
            } else {
                ((fn_t)v40)(v39, a3, v38, v37 < v31,   &v32);
            }
            v37 = v37 + 1;
        } while (v9 != v37);
    }
    return;
}

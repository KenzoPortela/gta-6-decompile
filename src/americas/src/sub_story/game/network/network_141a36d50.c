#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a36d50.h"
#include "americas/src/sub_story/game/network/network_141a36c70.h"

void sub_141a36d50(struct s_141a36d50_0 *a1)
{
    uint128_t xmm4;
    uint32_t v1, v21;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v30;
    uint64_t v3, v4, v23, v24, v29, v33, v34, v36, v38, v39;
    uint128_t v22, v27;
    v256_t v25, v26, v28, v31, v32, v35, v37, v40, v41;

    a1->f0x24_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x34_32 = 0;
    a1->f0x44_32 = 0;
    v1 = a1->f0x50_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x58_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
            if (v3 == v4) break;
        }
    }
    a1->f0x54_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x74_32 = 0;
    a1->f0x84_32 = 0;
    a1->f0x94_32 = 0;
    a1->f0xa4_32 = 0;
    v21 = a1->f0xbc_32;
    if (v21 == 0) {
        a1->f0xbc_32 = 0;
        return;
    }
    v22 = v_eq32x4(xmm4, xmm4);
    v23 = (uint64_t)v21 * 48 - 48;
    v24 = (v23 / 48 + 8) & 0xfffffffffffffff8;
    v25 = zext256_64(mulhi_u64(v23, 0xaaaaaaaaaaaaaaab));
    v26 = v_lshr64x4(v_shuffle64x4(v25, v25, 0, 0, 0, 0), 5);
    v27 = trunc128_256(v26) | u128(0x8000000000000000, 0x8000000000000000);
    v28 = or256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v29 = 0;
    v30 = (void *)(a1->f0xc0_64 + 352);
    do {
        v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
        v32 = or256(v31, v256(0x3, 0x2, 0x1, 0x0));
        v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
        v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v22);
        if (((uint8_t)v34 & 1) != 0) {
            *(uint32_u *)(v30 - 336) = 0x1ffff;
        }
        if (((uint8_t)(v34 >> 16) & 1) != 0) {
            *(uint32_u *)(v30 - 288) = 0x1ffff;
        }
        v35 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
        v36 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v22);
        if (((uint8_t)v36 & 1) != 0) {
            *(uint32_u *)(v30 - 240) = 0x1ffff;
        }
        if (((uint8_t)(v36 >> 16) & 1) != 0) {
            *(uint32_u *)(v30 - 192) = 0x1ffff;
        }
        v37 = or256(v31, v256(0x7, 0x6, 0x5, 0x4));
        v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
        v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v22);
        if (((uint8_t)(v39 >> 32) & 1) != 0) {
            *(uint32_u *)(v30 - 144) = 0x1ffff;
        }
        if (((uint8_t)(v39 >> 48) & 1) != 0) {
            *(uint32_u *)(v30 - 96) = 0x1ffff;
        }
        v40 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v41 = concat256_128(v_truncsats32to16x8(v40), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v22) >> 32) & 1) != 0) {
            *(uint32_u *)(v30 - 48) = 0x1ffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v22) >> 48) & 1) != 0) {
            *(uint32_u *)v30 = 0x1ffff;
        }
        v29 = v29 + 8;
        v30 = v30 + 384;
    } while (v24 != v29);
    a1->f0xbc_32 = 0;
    return;
}
